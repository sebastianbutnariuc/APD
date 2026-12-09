# Before every session

```command
git fetch upstream
git checkout personal
git rebase upstream/master
git push --force-with-lease origin personal
```

// lockscreen_manager_unlock @ 0xc818484  (thumb)

void lockscreen_manager_unlock(int param_1)

{
  if (*(int *)(param_1 + 100) != 0) {
    FUN_0c851708();
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}



// IndoorRunning @ 0xc08986c  (thumb)

undefined4 IndoorRunning(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0xffffffee;
  }
  else {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
    uVar1 = 0;
  }
  return uVar1;
}



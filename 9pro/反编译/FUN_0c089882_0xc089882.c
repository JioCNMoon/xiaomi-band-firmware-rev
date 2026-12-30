// FUN_0c089882 @ 0xc089882  (thumb)

undefined4 FUN_0c089882(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0xffffffee;
  }
  else {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
    uVar1 = 0;
  }
  return uVar1;
}



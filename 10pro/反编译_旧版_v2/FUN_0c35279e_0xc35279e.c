// FUN_0c35279e @ 0xc35279e  (FUN_0c3a2658)

void FUN_0c35279e(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(iRam201070f0 + 0x140) + 0x18);
  if (param_3 != 0) {
    param_3 = 1;
  }
  (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(*(int *)(iRam201070f0 + 0x140) + 8),param_3);
  return;
}



// FUN_0c902e20 @ 0xc902e20  (thumb)

void FUN_0c902e20(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_0c902898(param_2);
  if (iVar1 != 0) {
    if (param_1 != 0) {
      *(int *)(param_1 + 0x18) = iVar1;
      *(undefined1 *)(param_1 + 0x20) = param_3;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 0x10) = 0xff;
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    return;
  }
  iVar1 = FUN_0c9029f4(param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(int *)(param_1 + 0x14) = iVar1;
    *(undefined1 *)(param_1 + 0x10) = 0xff;
    *(undefined1 *)(param_1 + 0x20) = param_3;
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccd79f8,0x2cc843f0,0x2ce05900,param_2);
  return;
}



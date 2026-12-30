// FUN_0c2f9d38 @ 0xc2f9d38  (thumb)

void FUN_0c2f9d38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (((*(ushort *)(param_1 + 0xe) & 0xf) == 8) &&
       ((iVar1 = 8, *(int *)(param_1 + 4) != 0 || (iVar1 = *(int *)(param_1 + 8), iVar1 != 0)))) {
      FUN_0c064b8a(0x2c6f0447,0x38,0,iVar1,param_4);
    }
    FUN_0c2f9d38();
    FUN_0c2f9d38(*(undefined4 *)(param_1 + 8));
    if (((*(ushort *)(param_1 + 0xe) & 0xf) == 8) && (*(int *)(param_1 + 0x10) != 0)) {
      FUN_0c0707a4();
    }
    FUN_0c0707a4(param_1);
  }
  return;
}



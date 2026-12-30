// FUN_0c990d64 @ 0xc990d64  (thumb)

int FUN_0c990d64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  ushort uVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 0x3c) != 0x10) {
    iVar2 = FUN_0c99ea4c(*(undefined4 *)(param_1 + 4));
    if (iVar2 != 0) {
      FUN_0c99ea68(iVar2,param_2,param_3,param_4,param_5,param_6);
      uVar1 = *(ushort *)(param_1 + 0x3c);
      *(ushort *)(param_1 + 0x3c) = uVar1 + 1;
      *(int *)(param_1 + (uint)uVar1 * 8 + 0x44) = iVar2;
    }
    return iVar2;
  }
  return 0;
}



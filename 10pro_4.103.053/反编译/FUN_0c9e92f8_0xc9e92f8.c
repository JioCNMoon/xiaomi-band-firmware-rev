// FUN_0c9e92f8 @ 0xc9e92f8  (thumb)

undefined4 FUN_0c9e92f8(int param_1,undefined1 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(ushort *)(param_1 + 0x3e) + 1;
  if (*(ushort *)(param_1 + 0x48) <= uVar3) {
    uVar3 = 0;
  }
  if (*(ushort *)(param_1 + 0x3c) == uVar3) {
    return 0xfffffff4;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x40) + (uint)*(ushort *)(param_1 + 0x3e)) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x44) + (uint)*(ushort *)(param_1 + 0x3e) * 4) = param_3;
  *(short *)(param_1 + 0x3e) = (short)uVar3;
  FUN_0ca28594(param_1 + 0x50,2,1);
  if (*(char *)(param_1 + 9) == '\0') {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x2c);
  iVar4 = *piVar1;
  if (-1 < *(int *)(param_1 + 0x30) << 0x1d) {
    if (-1 < iVar4) {
      if (iVar4 == 0x7fffffff) {
        return 0;
      }
      ExclusiveAccess(piVar1);
      iVar2 = *piVar1;
      if (iVar2 == iVar4) {
        *piVar1 = iVar4 + 1;
        param_1 = 0;
      }
      if (iVar2 == iVar4 && param_1 == 0) {
        return 0;
      }
    }
    FUN_0ca67ffc();
    return 0;
  }
  FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
  return 0xfffffff4;
}



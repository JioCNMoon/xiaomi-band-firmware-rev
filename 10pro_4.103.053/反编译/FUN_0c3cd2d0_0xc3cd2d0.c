// FUN_0c3cd2d0 @ 0xc3cd2d0  (thumb)

undefined4 FUN_0c3cd2d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = FUN_0ca4eea8(param_1,0x2cbf3590,8,param_4,param_4);
  if (iVar2 == 0) {
    bVar1 = *(byte *)(param_1 + 8);
    pbVar4 = (byte *)(param_1 + 8);
  }
  else {
    iVar2 = FUN_0ca4eea8(param_1,0x2cbf3588,7);
    if (iVar2 != 0) {
      return 0;
    }
    bVar1 = *(byte *)(param_1 + 7);
    pbVar4 = (byte *)(param_1 + 7);
  }
  uVar3 = (uint)bVar1;
  if (uVar3 != 0) {
    while ((uVar3 != 0x20 && (4 < uVar3 - 9))) {
      pbVar4 = pbVar4 + 1;
      uVar3 = (uint)*pbVar4;
      if (uVar3 == 0) {
        return 1;
      }
    }
  }
  return 0;
}



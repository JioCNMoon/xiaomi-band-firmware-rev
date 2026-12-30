// FUN_0c764b7c @ 0xc764b7c  (thumb)

uint FUN_0c764b7c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_0c75e1d8();
  if (iVar1 != 0) {
    iVar2 = FUN_0c75f3c4(iVar1,param_2);
    if (iVar2 != 0) {
      uVar3 = FUN_0c75f358();
      return uVar3;
    }
    while (iVar2 = FUN_0c75f3e4(iVar1,iVar2,2), iVar2 != 0) {
      uVar3 = (uint)*(ushort *)(iVar2 + 4);
      if (uVar3 == param_2) {
        iVar1 = (uint)*(ushort *)(iVar2 + 2) << 0x1c;
        if (-1 < iVar1) {
          return (uint)*(ushort *)(iVar2 + 7);
        }
        iVar1 = FUN_0c130b48(iVar2 + 7,0x2cda0468,0xc,iVar1,param_4);
        if (iVar1 != 0) {
          return 0;
        }
        if (*(char *)(iVar2 + 0x15) != cRam2cda0476) {
          return 0;
        }
        if (*(char *)(iVar2 + 0x16) != cRam2cda0477) {
          return 0;
        }
        return (uint)*(ushort *)(iVar2 + 0x13);
      }
      if (param_2 <= uVar3 && uVar3 != param_2) {
        return 0;
      }
    }
  }
  return 0;
}



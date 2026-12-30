// FUN_0c0402c0 @ 0xc0402c0  (thumb)

uint FUN_0c0402c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((param_1 != 0) && (iVar2 = FUN_0c03ab74(), iVar2 != 0)) {
    uVar1 = *(ushort *)(iVar2 + 0x1e);
    uVar5 = uVar1 & 0x800;
    if ((uVar1 & 0x800) == 0) {
      uVar4 = uVar1 & 3;
      if (uVar4 != 1) {
        FUN_0c064b8a(0x2c5d9c22,0x4d,uVar5,uVar4,param_4);
      }
      iVar3 = FUN_0c03a5e8();
      if (iVar3 != 0) {
        return uVar5;
      }
      if (iVar2 == iRam200b11d0) {
        FUN_0c064bbc(0xffffffff);
      }
      FUN_0c040210(param_1,0xffffffff);
      uVar5 = at_charge_reg_dump(param_1);
      return uVar5;
    }
  }
  return 3;
}



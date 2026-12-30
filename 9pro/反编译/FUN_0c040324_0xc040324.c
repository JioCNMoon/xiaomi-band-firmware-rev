// FUN_0c040324 @ 0xc040324  (thumb)

undefined4 FUN_0c040324(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_2 != param_1) && (iVar2 = FUN_0c03ab74(), iVar2 != 0)) {
    uVar1 = *(ushort *)(iVar2 + 0x1e);
    *(ushort *)(iVar2 + 0x1e) = uVar1 & 0xfffb;
    iVar2 = iRam200b11d0;
    if ((uVar1 & 3) == 1) {
      FUN_0c0402c0(param_1);
    }
    else {
      if (param_1 == 0) {
        param_1 = *(int *)(iRam200b11d0 + 0xc);
      }
      iVar3 = FUN_0c03ab74(param_1);
      if (iVar3 != 0) {
        uVar4 = *(ushort *)(iVar3 + 0x1e) & 3;
        if (uVar4 == 1) {
          FUN_0c064b8a(0x2c5d9c3b,0x62,0);
        }
        if (((*(ushort *)(iVar2 + 0x1e) & 3) == 2) || (uVar4 != 2)) {
          if (param_1 == *(int *)(iVar2 + 0xc)) {
            FUN_0c03fb54(0);
          }
          iVar2 = FUN_0c03a5e8();
          if (iVar2 == 0) {
            at_charge_reg_dump(param_1);
          }
        }
      }
    }
  }
  return 0;
}



// FUN_0c16b5b0 @ 0xc16b5b0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c15f8fe) */

undefined4 FUN_0c16b5b0(ushort param_1,uint param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  ushort uVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 in_lr;
  
  uVar6 = 0;
  iVar7 = 0;
  func_0x0c4c8818();
  bVar2 = false;
  puVar5 = (ushort *)0x200fe448;
  do {
    if ((0x40000 << iVar7 & param_2) != 0) {
      uVar1 = *puVar5;
      if (param_3 == 0) {
        uVar4 = uVar1 & ~param_1;
        *puVar5 = uVar4;
        if (uVar1 == 0) goto LAB_0c16b5e8;
      }
      else {
        *puVar5 = param_1 | uVar1;
        uVar4 = uVar1;
      }
      if (uVar4 == 0) {
        bVar2 = true;
        uVar6 = uVar6 | 0x40000 << iVar7;
      }
    }
LAB_0c16b5e8:
    puVar5 = puVar5 + 1;
    if (iVar7 != 0) {
      uVar3 = func_0x0c4c8bb0();
      if ((bVar2) && (uVar3 = func_0x0c4c8e70(uVar6,param_3), uVar6 != 0)) {
        uVar6 = 0;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          uVar6 = getCurrentExceptionNumber();
          uVar6 = uVar6 & 0x1f;
        }
        if ((uVar6 == 0) && (4 < bRam200b2460)) {
          FUN_0c135d0c(1000);
        }
        else {
          uVar3 = FUN_0c67e7f8(0x4000,0,1000,0,param_4,in_lr);
          func_0x0c4c8398(uVar3);
        }
        return 0;
      }
      return uVar3;
    }
    iVar7 = 1;
  } while( true );
}



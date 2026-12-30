// FUN_0c072830 @ 0xc072830  (thumb)

uint FUN_0c072830(uint param_1)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  uint uVar6;
  char *pcVar7;
  byte bVar8;
  uint uVar9;
  
  if (param_1 < uRam200b3758) {
    uVar2 = FUN_0c03c074(0x200b7ddc);
    if ((int)uVar2 < 0) {
      FUN_0c06b0e8(4,0x2c5e65a7,0x2c5e6f10);
    }
    else {
      FUN_0c06e82c(1);
      uVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar9 = getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      uVar6 = uRam200b8458;
      pcVar3 = (char *)FUN_0c06ec18(param_1 * (uRam200b8458 / uRam200b8428),extraout_r1,uRam200b8458
                                    ,0x80);
      pcVar7 = pcVar3 + uVar6;
      for (; pcVar7 != pcVar3; pcVar3 = pcVar3 + 1) {
        if (*pcVar3 != -1) goto LAB_0c0728ba;
      }
      if (uVar2 == 0) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar9 & 0xff);
        }
        FUN_0c03caf8(0x200b7ddc);
      }
      else {
LAB_0c0728ba:
        AxqHCWfpCyWnbP3X(0,2);
        func_0x0c4347a0();
        uVar4 = FUN_0c06ec18(param_1 * (uRam200b8458 / uRam200b8428));
        iVar5 = func_0x0c434b30(0,uVar4);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar9 & 0xff);
        }
        while (iVar5 == 1) {
          FUN_0c06e82c(0x32);
          bVar8 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar4 = getBasePriority();
            bVar8 = (byte)uVar4;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          iVar5 = func_0x0c4348a8(0,1);
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar8);
          }
        }
        func_0x0c4347a0();
        if (iVar5 == 0) {
          FUN_0c06e82c(1);
          FUN_0c03caf8(0x200b7ddc);
          uVar2 = uRam200b8458;
        }
        else {
          FUN_0c06b0e8(3,0x2c5e65cd,0x2c5e6f10,param_1,uRam200b8458,iVar5);
          FUN_0c03caf8(0x200b7ddc);
          uVar2 = 0xffffffff;
        }
      }
    }
  }
  else {
    FUN_0c06b0e8(4,0x2c5e6589,0x2c5e6f10,param_1);
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}



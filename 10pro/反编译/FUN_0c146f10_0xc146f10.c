// FUN_0c146f10 @ 0xc146f10  (thumb)

int FUN_0c146f10(int param_1,int param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int extraout_r1;
  undefined4 extraout_r1_00;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  uint *unaff_r5;
  byte bVar8;
  int unaff_r6;
  uint uVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_1 == 0) || (unaff_r5 = param_3, param_3 == (uint *)0x0)) {
    FUN_0c124180(0x2cb2c1fc,99,0);
  }
  else {
    puVar5 = param_3;
    unaff_r4 = param_1;
    if (param_2 != 0) {
      while( true ) {
        iVar2 = iRam200b24d4;
        bVar8 = (byte)unaff_r6;
        uVar7 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar7 = getCurrentExceptionNumber();
          uVar7 = uVar7 & 0x1f;
        }
        if (uVar7 != 0) break;
        uVar7 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar7 = getBasePriority();
        }
        bVar8 = (byte)uVar7;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar3 = FUN_0c146bfc(param_1,param_2,puVar5,0x80);
        if (iVar3 == 0) goto LAB_0c147070;
        if (999999999 < param_3[2]) goto LAB_0c147082;
        uVar9 = *param_3;
        uVar6 = param_3[1];
        uVar4 = (param_3[2] + 99999) / 100000;
        iVar3 = iVar2 + 0x48;
        FUN_0c14a0d0(iVar3,uVar9 * 0x271,uVar9 * 10000 + uVar4,
                     ((uVar6 + (((((uVar6 + (uVar6 << 2 | uVar9 >> 0x1e) +
                                            (uint)CARRY4(uVar9 * 4,uVar9)) * 8 | uVar9 * 5 >> 0x1d)
                                 - uVar6) - (uint)(uVar9 * 0x28 < uVar9)) * 0x10 |
                               uVar9 * 0x27 >> 0x1c) + (uint)CARRY4(uVar9 * 0x270,uVar9)) * 0x10 |
                     uVar9 * 0x271 >> 0x1c) + (uint)CARRY4(uVar9 * 10000,uVar4),&UNK_0c2070a5,iVar2)
        ;
        unaff_r6 = FUN_0c146944(param_1);
        J03n(iVar3);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar7 & 0xff);
        }
        param_2 = extraout_r1;
        puVar5 = (uint *)(unaff_r6 + 4);
        if ((uint *)(unaff_r6 + 4) != (uint *)0x0) {
          return unaff_r6;
        }
      }
      goto LAB_0c147066;
    }
  }
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  iVar2 = iRam200b24d4;
  if (bVar1) {
    uVar7 = getCurrentExceptionNumber();
    uVar7 = uVar7 & 0x1f;
  }
  while (bVar8 = (byte)unaff_r6, iRam200b24d4 = iVar2, uVar7 == 0) {
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
    }
    bVar8 = (byte)uVar7;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar3 = FUN_0c146bfc(unaff_r4);
    if (iVar3 == 0) goto LAB_0c147070;
    if (999999999 < unaff_r5[2]) {
LAB_0c147082:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar8);
      }
      return -0x16;
    }
    FUN_0c1420c4(unaff_r5,&uStack_30);
    FUN_0c14a0d0(iVar2 + 0x48,extraout_r1_00,uStack_30,uStack_2c,&UNK_0c2070a5,iVar2);
    iVar3 = FUN_0c146944(unaff_r4);
    J03n(iVar2 + 0x48);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar7 & 0xff);
    }
    if (iVar3 != -4) {
      return iVar3;
    }
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    unaff_r6 = -4;
    iVar2 = iRam200b24d4;
  }
LAB_0c147066:
  FUN_0c124180(0x2cb2c1fc,100,0);
LAB_0c147070:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar8);
  }
  return 0;
}



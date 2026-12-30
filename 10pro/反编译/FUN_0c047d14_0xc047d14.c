// FUN_0c047d14 @ 0xc047d14  (thumb)

uint FUN_0c047d14(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  iVar3 = param_1;
  if ((param_2 & 0xff0000) == 0) {
    if (*(int *)(param_1 + 0x10) << 0x11 < 0) {
LAB_0c047e6e:
      iVar2 = FUN_0c0462fc(param_1,*(ushort *)(param_1 + 0x30) | param_2,0x77,&uStack_24);
      uVar1 = uStack_24;
      if (iVar2 == 1) goto joined_r0x0c047d92;
      if (-1 < (int)((uint)bRam2cce5c3b << 0x1f)) goto LAB_0c047d4a;
      if ((param_2 & 0xff0000) == 0) goto LAB_0c047e5c;
    }
    else {
      if (-1 < (int)((uint)bRam2cce5c3b << 0x1f)) goto LAB_0c047d4a;
LAB_0c047e5c:
      iVar3 = *(int *)(param_1 + 4);
    }
    for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
      if (*(int *)(iVar3 + 0x10) << 0x11 < 0) {
LAB_0c047d78:
        iVar2 = FUN_0c0462fc(iVar3,*(undefined2 *)(iVar3 + 0x30),0x77,&uStack_24);
        uVar1 = uStack_24;
        if (iVar2 == 1) goto joined_r0x0c047d92;
      }
LAB_0c047e6a:
    }
  }
  else {
    if (*(int *)(param_1 + 0x14) << 0x11 < 0) goto LAB_0c047e6e;
    if ((int)((uint)bRam2cce5c3b << 0x1f) < 0) {
      if (-1 < *(int *)(param_1 + 0x10) << 0x11) goto LAB_0c047e6a;
      goto LAB_0c047d78;
    }
  }
LAB_0c047d4a:
  uVar1 = FUN_0c048ca8(0x77);
joined_r0x0c047d92:
  if ((uVar1 & 0xff) != 0) {
    uStack_28 = 0;
    iVar3 = FUN_0c0464a4(param_1,*(ushort *)(param_1 + 0x30) | param_2,0x76,&uStack_28);
    if (iVar3 == 1) {
      uStack_24 = uStack_28;
    }
    else {
      uStack_24 = FUN_0c048ca8(0x76);
    }
    uVar7 = param_3 >> 0x18;
    uStack_28 = CONCAT22(CONCAT11(uStack_28._3_1_,uStack_24._2_1_),(undefined2)uStack_24);
    uVar4 = func_0x0c04ce64(uStack_28,uVar1 & 0xff);
    uVar10 = (param_3 << 8) >> 0x18;
    uVar12 = (param_3 << 0x10) >> 0x18;
    param_3 = param_3 & 0xff;
    uVar1 = uVar7;
    uVar11 = uVar10;
    uVar13 = uVar12;
    uVar6 = param_3;
    if ((uVar7 < 0xfd) && (uVar8 = uVar4 >> 0x18, 2 < uVar8)) {
      uVar9 = uVar4 & 0xff;
      uVar5 = uVar4 >> 8 & 0xff;
      uVar4 = uVar4 >> 0x10 & 0xff;
      uVar1 = uVar8;
      uVar11 = uVar4;
      uVar13 = uVar5;
      uVar6 = uVar9;
      if (2 < uVar7) {
        iVar3 = 0xff - uVar7;
        if (uVar8 == 0xff) {
          uVar11 = (uVar10 * uVar7 + iVar3 * uVar4) * 0x10000 >> 0x18;
          uVar13 = (uVar12 * uVar7 + iVar3 * uVar5) * 0x10000 >> 0x18;
          uVar6 = (param_3 * uVar7 + uVar9 * iVar3) * 0x10000 >> 0x18;
        }
        else {
          uVar1 = ~((int)(iVar3 * (0xff - uVar8)) >> 8) & 0xff;
          uVar7 = (uVar7 * 0xff) / uVar1;
          uVar8 = uVar7 & 0xff;
          uVar11 = uVar10;
          uVar13 = uVar12;
          uVar6 = param_3;
          if ((uVar8 < 0xfd) && (uVar11 = uVar4, uVar13 = uVar5, uVar6 = uVar9, 2 < uVar8)) {
            uVar6 = ~uVar7 & 0xff;
            uVar11 = (uVar8 * uVar10 + uVar6 * uVar4) * 0x10000 >> 0x18;
            uVar13 = (uVar8 * uVar12 + uVar6 * uVar5) * 0x10000 >> 0x18;
            uVar6 = (uVar8 * param_3 + uVar9 * uVar6) * 0x10000 >> 0x18;
          }
        }
      }
    }
    return uVar6 | uVar13 << 8 | uVar11 << 0x10 | uVar1 << 0x18;
  }
  return param_3;
}



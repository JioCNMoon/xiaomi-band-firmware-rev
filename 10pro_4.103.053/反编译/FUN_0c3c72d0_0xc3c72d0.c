// FUN_0c3c72d0 @ 0xc3c72d0  (thumb)

undefined4 FUN_0c3c72d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined4 *in_stack_00000000;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  puVar6 = *(undefined4 **)*in_stack_00000000;
  uVar10 = 0x2cc12d20;
  uVar12 = 0x2cc12f14;
  piVar11 = &iStack_38;
  FUN_0c3c750c(1,0x2cc11cb8,0x2cc12f14,0x22c,0x2cc12d20,0x2cc12f14);
  piVar8 = (int *)puVar6[1];
  if ((piVar8 == (int *)0x0) || (*piVar8 == 0)) {
    FUN_0c3c7530(3,0x2cc12f34,0x2cc12f14,0x230);
    iVar1 = FUN_0c3a0bd0(param_1,puVar6[3],0x2cc1298c,0xca);
    if (iVar1 == 0) {
      FUN_0c3c7530(3,0x2cc12f80,0x2cc12f6c,0x223);
    }
    FUN_0c3a0c34(param_1,puVar6[2]);
    FUN_0c3a0c34(param_1,puVar6[3]);
    if (param_1 == (int *)0x0) {
      FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
    }
    else {
      if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar10 = (**(code **)(*param_1 + 8))(param_1,puVar6[4]);
        return uVar10;
      }
      FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
    }
    return 0;
  }
  uVar9 = FUN_0c3a09f4(param_1);
  uVar2 = (undefined4)uVar9;
  iVar1 = 0;
  puVar7 = (undefined4 *)*puVar6;
  uStack_34 = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  if (puVar7 == (undefined4 *)0x0) {
    FUN_0c3c750c(1,0x2cc12fb0,0x2cc12f14,0x243,uVar10,uVar12);
    iVar1 = *(int *)piVar8[2];
    if (iVar1 == 0) {
      FUN_0c3c750c(1,0x2cc12ffc,0x2cbc6670,0x239,uVar10,uVar12);
      iVar1 = 0x2cc12f08;
    }
LAB_0c3cb2dc:
    FUN_0c9c2d70(&uStack_34,iVar1);
LAB_0c3cb2e2:
    iVar1 = iStack_2c;
    if (-1 < (int)(uStack_34 << 0x1f)) {
      iVar1 = (int)&uStack_34 + 1;
    }
    FUN_0c3c750c(1,0x2cc13118,0x2cc12f14,0x26e,iVar1);
    uVar10 = FUN_0c3a09a0(param_1);
    uVar10 = FUN_0c3c8cec(uVar10,&uStack_34,puVar6[2],puVar6[3],puVar6[4],param_1);
    goto joined_r0x0c3cb316;
  }
  uVar9 = FUN_0c3a0100(uVar2,(int)((ulonglong)uVar9 >> 0x20),*puVar7,puVar7[1]);
  uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 == 1) {
    FUN_0c3a01a0(uVar2,uVar10,*(undefined4 *)*puVar6,((undefined4 *)*puVar6)[1],piVar11);
    if ((-1 < iStack_38) && (iStack_38 < *piVar8)) {
      iVar1 = *(int *)(piVar8[2] + iStack_38 * 4);
      if (iVar1 == 0) {
        FUN_0c3c750c(1,0x2cc12ffc,0x2cbc6670,0x239,piVar11,uVar12);
        iVar1 = 0x2cc12f08;
      }
      goto LAB_0c3cb2dc;
    }
    uVar10 = 0x24c;
    uVar12 = 0x2cc13060;
LAB_0c3cb236:
    FUN_0c3c7530(3,uVar12,0x2cc12f14,uVar10);
  }
  else {
    if ((int)uVar9 != 3) {
      uVar10 = 0x269;
      uVar12 = 0x2cc130dc;
      goto LAB_0c3cb236;
    }
    iVar3 = FUN_0c3a01d0(uVar2,uVar10,*(undefined4 *)*puVar6,((undefined4 *)*puVar6)[1]);
    iVar4 = func_0x0c597140(iVar3,0x2ccef414);
    if (iVar4 == 0) {
      iVar4 = *(int *)piVar8[2];
      if (*(int *)piVar8[2] == 0) {
        FUN_0c3c750c(1,0x2cc12ffc,0x2cbc6670,0x239);
        iVar4 = 0x2cc12f08;
      }
LAB_0c3cb36e:
      FUN_0c9c2d70(&uStack_34,iVar4);
      FUN_0c3a0260(uVar2,iVar3);
      goto LAB_0c3cb2e2;
    }
    if (0 < *piVar8) {
      do {
        iVar5 = func_0x0c597140(iVar3,*(undefined4 *)(piVar8[2] + iVar1 * 4));
        iVar1 = iVar1 + 1;
        iVar4 = iVar3;
        if (iVar5 == 0) goto LAB_0c3cb36e;
      } while (iVar1 < *piVar8);
    }
    FUN_0c3c7530(3,0x2cc1309c,0x2cc12f14,0x260);
    FUN_0c3a0260(uVar2,iVar3);
  }
  iVar1 = FUN_0c3a0bd0(param_1,puVar6[3],0x2cc1298c,0xca);
  if (iVar1 == 0) {
    FUN_0c3c7530(3,0x2cc12f80,0x2cc12f6c,0x223);
  }
  FUN_0c3a0c34(param_1,puVar6[2]);
  FUN_0c3a0c34(param_1,puVar6[3]);
  uVar10 = FUN_0c3a0c34(param_1,puVar6[4]);
joined_r0x0c3cb316:
  if ((int)(uStack_34 << 0x1f) < 0) {
    uVar10 = FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    return uVar10;
  }
  return uVar10;
}



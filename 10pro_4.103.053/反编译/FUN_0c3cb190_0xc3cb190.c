// FUN_0c3cb190 @ 0xc3cb190  (thumb)

undefined4 FUN_0c3cb190(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined4 *in_stack_00000000;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  uVar9 = 0x2cc12d20;
  uVar11 = 0x2cc12f14;
  piVar10 = &iStack_38;
  FUN_0c3c750c(1,0x2cc11cb8,0x2cc12f14,0x22c,0x2cc12d20,0x2cc12f14);
  piVar7 = (int *)in_stack_00000000[1];
  if ((piVar7 == (int *)0x0) || (*piVar7 == 0)) {
    FUN_0c3c7530(3,0x2cc12f34,0x2cc12f14,0x230);
    iVar1 = FUN_0c3a0bd0(param_1,in_stack_00000000[3],0x2cc1298c,0xca);
    if (iVar1 == 0) {
      FUN_0c3c7530(3,0x2cc12f80,0x2cc12f6c,0x223);
    }
    FUN_0c3a0c34(param_1,in_stack_00000000[2]);
    FUN_0c3a0c34(param_1,in_stack_00000000[3]);
    if (param_1 == (int *)0x0) {
      FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
    }
    else {
      if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar9 = (**(code **)(*param_1 + 8))(param_1,in_stack_00000000[4]);
        return uVar9;
      }
      FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
    }
    return 0;
  }
  uVar8 = FUN_0c3a09f4(param_1);
  uVar2 = (undefined4)uVar8;
  iVar1 = 0;
  puVar6 = (undefined4 *)*in_stack_00000000;
  uStack_34 = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  if (puVar6 == (undefined4 *)0x0) {
    FUN_0c3c750c(1,0x2cc12fb0,0x2cc12f14,0x243,uVar9,uVar11);
    iVar1 = *(int *)piVar7[2];
    if (iVar1 == 0) {
      FUN_0c3c750c(1,0x2cc12ffc,0x2cbc6670,0x239,uVar9,uVar11);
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
    uVar9 = FUN_0c3a09a0(param_1);
    uVar9 = FUN_0c3c8cec(uVar9,&uStack_34,in_stack_00000000[2],in_stack_00000000[3],
                         in_stack_00000000[4],param_1);
    goto joined_r0x0c3cb316;
  }
  uVar8 = FUN_0c3a0100(uVar2,(int)((ulonglong)uVar8 >> 0x20),*puVar6,puVar6[1]);
  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 == 1) {
    FUN_0c3a01a0(uVar2,uVar9,*(undefined4 *)*in_stack_00000000,((undefined4 *)*in_stack_00000000)[1]
                 ,piVar10);
    if ((-1 < iStack_38) && (iStack_38 < *piVar7)) {
      iVar1 = *(int *)(piVar7[2] + iStack_38 * 4);
      if (iVar1 == 0) {
        FUN_0c3c750c(1,0x2cc12ffc,0x2cbc6670,0x239,piVar10,uVar11);
        iVar1 = 0x2cc12f08;
      }
      goto LAB_0c3cb2dc;
    }
    uVar9 = 0x24c;
    uVar11 = 0x2cc13060;
LAB_0c3cb236:
    FUN_0c3c7530(3,uVar11,0x2cc12f14,uVar9);
  }
  else {
    if ((int)uVar8 != 3) {
      uVar9 = 0x269;
      uVar11 = 0x2cc130dc;
      goto LAB_0c3cb236;
    }
    iVar3 = FUN_0c3a01d0(uVar2,uVar9,*(undefined4 *)*in_stack_00000000,
                         ((undefined4 *)*in_stack_00000000)[1]);
    iVar4 = func_0x0c597140(iVar3,0x2ccef414);
    if (iVar4 == 0) {
      iVar4 = *(int *)piVar7[2];
      if (*(int *)piVar7[2] == 0) {
        FUN_0c3c750c(1,0x2cc12ffc,0x2cbc6670,0x239);
        iVar4 = 0x2cc12f08;
      }
LAB_0c3cb36e:
      FUN_0c9c2d70(&uStack_34,iVar4);
      FUN_0c3a0260(uVar2,iVar3);
      goto LAB_0c3cb2e2;
    }
    if (0 < *piVar7) {
      do {
        iVar5 = func_0x0c597140(iVar3,*(undefined4 *)(piVar7[2] + iVar1 * 4));
        iVar1 = iVar1 + 1;
        iVar4 = iVar3;
        if (iVar5 == 0) goto LAB_0c3cb36e;
      } while (iVar1 < *piVar7);
    }
    FUN_0c3c7530(3,0x2cc1309c,0x2cc12f14,0x260);
    FUN_0c3a0260(uVar2,iVar3);
  }
  iVar1 = FUN_0c3a0bd0(param_1,in_stack_00000000[3],0x2cc1298c,0xca);
  if (iVar1 == 0) {
    FUN_0c3c7530(3,0x2cc12f80,0x2cc12f6c,0x223);
  }
  FUN_0c3a0c34(param_1,in_stack_00000000[2]);
  FUN_0c3a0c34(param_1,in_stack_00000000[3]);
  uVar9 = FUN_0c3a0c34(param_1,in_stack_00000000[4]);
joined_r0x0c3cb316:
  if ((int)(uStack_34 << 0x1f) < 0) {
    uVar9 = FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    return uVar9;
  }
  return uVar9;
}



// FUN_0c1e0000 @ 0xc1e0000  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c280030) */

undefined4 FUN_0c1e0000(int param_1)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uStack_30;
  undefined4 uStack_2c;
  int aiStack_28 [2];
  undefined *puStack_20;
  
  FUN_0c27f214();
  FUN_0ca61a5c(5,&uStack_30);
  iVar5 = param_1 + -0x1d8;
  uVar4 = (uStack_30 * 1000 + aiStack_28[0] / 1000000) - *(int *)(param_1 + 0x14c);
  if (uVar4 < 0x3e9) {
    iVar6 = *(int *)(param_1 + 0x2c);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbcdc80,0x2cbcb8a4,0x2cbcd8d8,0x2cd7896c,uVar4,param_1 + -0x19c);
    iVar6 = *(int *)(param_1 + 0x2c);
  }
  if (iVar6 < 0) {
    uVar3 = FUN_0c27b2fc(iVar6);
    FUN_0ca4ef40(3,0,0x2cbcdcb4,0x2cbcb8a4,0x2cbcd8d8,0x2cd7896c,iVar6,uVar3);
  }
  iVar7 = 0;
  *(undefined1 *)(param_1 + 0x148) = 0;
  iVar6 = iVar5;
  if (0 < *(int *)(param_1 + 0x3d0)) {
    do {
      FUN_0caaf5fc(*(undefined4 *)(iVar6 + 0x328));
      *(undefined4 *)(iVar6 + 0x328) = 0;
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0xc;
    } while (iVar7 < *(int *)(param_1 + 0x3d0));
  }
  *(undefined4 *)(param_1 + 0x3d0) = 0;
  *(undefined4 *)(param_1 + 0x3d4) = 0;
  if (*(char *)(param_1 + 1000) == '\0') {
    uVar4 = *(uint *)(param_1 + 0x2c);
    if (-1 < (int)uVar4) {
      FUN_0c1df520(iVar5);
    }
                    /* WARNING: Could not recover jumptable at 0x0c1e009e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(param_1 + 0x3d8))
                      (*(undefined4 *)(param_1 + -0x1b0),uVar4 | (int)uVar4 >> 0x1f);
    return uVar3;
  }
  *(undefined1 *)(param_1 + 1000) = 0;
  *(undefined1 *)(param_1 + -0x15c) = 3;
  if (*(int *)(param_1 + -0x1d0) != 0) {
    FUN_0c280a18();
  }
  FUN_0c1dfc70(*(undefined4 *)(param_1 + -0x1b0));
  FUN_0ca61a5c(5,aiStack_28);
  uVar4 = (aiStack_28[0] * 1000 + (int)puStack_20 / 1000000) - *(int *)(param_1 + -0x150);
  if (uVar4 != 0) {
    uVar8 = *(uint *)(param_1 + -0x158);
    iVar6 = *(int *)(param_1 + -0x154);
    uStack_2c = FUN_0ca9dd58(uVar8 * 1000,
                             (iVar6 + ((((iVar6 << 5 | uVar8 >> 0x1b) - iVar6) -
                                       (uint)(uVar8 * 0x20 < uVar8)) * 4 | uVar8 * 0x1f >> 0x1e) +
                                      (uint)CARRY4(uVar8 * 0x7c,uVar8)) * 8 | uVar8 * 0x7d >> 0x1d,
                             uVar4 * 0x400,uVar4 >> 0x16);
    *(undefined4 *)(param_1 + -0x14c) = uStack_2c;
    uStack_30 = uVar4;
    FUN_0ca4ef40(6,0,0x2cbcdba8,0x2cbcb8a4,0x2cbcd8d8,0x2cd7891c,uVar8,iVar6);
  }
  piVar2 = (int *)ps_record_2(1,0x148);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar5;
    iVar5 = FUN_0c1d9534();
    if (piVar2 != (int *)0x0) {
      piVar2[0x37] = *(int *)(param_1 + -0x1b0);
      piVar2[9] = iVar5;
      piVar2[10] = (int)&UNK_0c1e044d;
      piVar2[0xc] = 0;
      piVar2[0xd] = 0;
      *(undefined1 *)(piVar2 + 8) = 2;
      *(undefined1 *)(piVar2 + 1) = 6;
      piVar2[0xb] = 0;
      piVar2[0x36] = 0;
      piVar2[0x3b] = 0;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
      puStack_20 = &UNK_0c27f1c5;
      FUN_0c27e320(iVar5,piVar2 + 0x44,1,0xc27f61d);
      return 0;
    }
    return 0xffffffea;
  }
  FUN_0ca3dfe4(0x2cbcdbe0,0x452,0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x83,0xc1dfe68);
  (*pcVar1)();
}



// FUN_0c48f298 @ 0xc48f298  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c48f298(int param_1,uint *param_2)

{
  undefined3 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uStack_f4;
  uint uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_b8 = func_0x0c596100(*(undefined4 *)(param_1 + 0xc0),0x20000,0x1c);
  uStack_e0 = CONCAT22(CONCAT11(uStack_e0._3_1_,(char)((uint)uStack_b8 >> 0x10)),(short)uStack_b8);
  uVar1 = FUN_0c4ad338(uStack_e0);
  uStack_b8 = func_0x0c596100(*(undefined4 *)(param_1 + 0xc0),0x20000,0x1d);
  uStack_dc = CONCAT13((char)uStack_b8,uVar1);
  FUN_0c4accec(&uStack_d0,uStack_dc);
  uStack_b8 = 0x2cda9d40;
  aiStack_b0[0xe] = 0x2cda9d54;
  uStack_b4 = 0;
  FUN_0c9b2158(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[1] = 0x2cda430c;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    iStack_e4 = iStack_c8;
    uStack_e8 = uStack_cc;
  }
  else {
    uStack_e8 = uStack_d0 >> 1 & 0x7f;
    iStack_e4 = (int)&uStack_d0 + 1;
  }
  FUN_0c9b2588(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c48f36a;
  iVar6 = *(int *)(aiStack_b0[0] + -0xc);
  iVar8 = iStack_e4 + uStack_e8;
  if ((*(uint *)((int)aiStack_b0 + iVar6 + 4U) & 0xb0) != 0x20) {
    iVar8 = iStack_e4;
  }
  piVar10 = *(int **)((int)aiStack_b0 + iVar6 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar6) == 0xffffffff) {
    FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar6);
    piVar3 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
    uStack_f4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    FUN_0c9b60ec(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar6) = uStack_f4;
  }
  else {
    uStack_f4 = *(uint *)((int)auStack_64 + iVar6) & 0xff;
  }
  if (piVar10 != (int *)0x0) {
    iVar11 = *(int *)((int)aiStack_b0 + iVar6 + 0xcU);
    iVar7 = iVar8 - iStack_e4;
    if ((int)uStack_e8 < iVar11) {
      if ((iVar7 < 1) || (iVar2 = (**(code **)(*piVar10 + 0x30))(piVar10,iStack_e4), iVar2 == iVar7)
         ) {
        uVar9 = iVar11 - uStack_e8;
        if ((int)uVar9 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar9 * '\x02');
          uVar4 = (int)&uStack_c4 + 1;
        }
        else {
          uVar5 = uVar9 + 0x10 & 0xfffffff0;
          uVar4 = FUN_0c9c1e5c(uVar5);
          uStack_c4 = uVar5 | 1;
          uStack_c0 = uVar9;
          uStack_bc = uVar4;
        }
        iVar7 = func_0x0c596e18(uVar4,uStack_f4);
        *(undefined1 *)(iVar7 + uVar9) = 0;
        uVar5 = uStack_c4 << 0x1f;
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uStack_bc;
        }
        if ((int)uVar5 >= 0) {
          uVar4 = (int)&uStack_c4 + 1;
        }
        uVar4 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar4);
        if (uVar9 == uVar4) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c48f4a4;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    else if ((iVar7 < 1) ||
            (iVar11 = (**(code **)(*piVar10 + 0x30))(piVar10,iStack_e4), iVar11 == iVar7)) {
LAB_0c48f4a4:
      iVar8 = (iStack_e4 + uStack_e8) - iVar8;
      if ((iVar8 < 1) || (iVar7 = (**(code **)(*piVar10 + 0x30))(), iVar8 == iVar7)) {
        *(undefined4 *)((int)aiStack_b0 + iVar6 + 0xcU) = 0;
        goto LAB_0c48f36a;
      }
    }
  }
  FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c48f36a:
  FUN_0c9b27e8(acStack_d8);
  FUN_0c3b0f18(&uStack_c4,aiStack_b0 + 1);
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  aiStack_b0[1] = 0x2cda430c;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(aiStack_b0 + 0xe);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  *param_2 = uStack_c4;
  param_2[1] = uStack_c0;
  param_2[2] = uStack_bc;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
    return;
  }
  return;
}



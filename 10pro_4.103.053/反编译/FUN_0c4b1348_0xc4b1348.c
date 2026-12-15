// FUN_0c4b1348 @ 0xc4b1348  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c4b1348(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uStack_ec;
  uint uStack_e0;
  int iStack_dc;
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
  
  FUN_0c4acd6c(&uStack_d0,*(undefined1 *)(param_1 + 0xc9));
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
    iStack_dc = iStack_c8;
    uStack_e0 = uStack_cc;
  }
  else {
    uStack_e0 = uStack_d0 >> 1 & 0x7f;
    iStack_dc = (int)&uStack_d0 + 1;
  }
  FUN_0c9b2588(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c4b13dc;
  iVar5 = *(int *)(aiStack_b0[0] + -0xc);
  iVar7 = iStack_dc + uStack_e0;
  if ((*(uint *)((int)aiStack_b0 + iVar5 + 4U) & 0xb0) != 0x20) {
    iVar7 = iStack_dc;
  }
  piVar9 = *(int **)((int)aiStack_b0 + iVar5 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
    FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar5);
    piVar2 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
    uStack_ec = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c9b60ec(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar5) = uStack_ec;
  }
  else {
    uStack_ec = *(uint *)((int)auStack_64 + iVar5) & 0xff;
  }
  if (piVar9 != (int *)0x0) {
    iVar10 = *(int *)((int)aiStack_b0 + iVar5 + 0xcU);
    iVar6 = iVar7 - iStack_dc;
    if ((int)uStack_e0 < iVar10) {
      if ((iVar6 < 1) || (iVar1 = (**(code **)(*piVar9 + 0x30))(piVar9,iStack_dc), iVar1 == iVar6))
      {
        uVar8 = iVar10 - uStack_e0;
        if ((int)uVar8 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar8 * '\x02');
          uVar3 = (int)&uStack_c4 + 1;
        }
        else {
          uVar4 = uVar8 + 0x10 & 0xfffffff0;
          uVar3 = FUN_0c9c1e5c(uVar4);
          uStack_c4 = uVar4 | 1;
          uStack_c0 = uVar8;
          uStack_bc = uVar3;
        }
        iVar6 = func_0x0c596e18(uVar3,uStack_ec);
        *(undefined1 *)(iVar6 + uVar8) = 0;
        uVar4 = uStack_c4 << 0x1f;
        uVar3 = uVar4;
        if ((int)uVar4 < 0) {
          uVar3 = uStack_bc;
        }
        if ((int)uVar4 >= 0) {
          uVar3 = (int)&uStack_c4 + 1;
        }
        uVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar3);
        if (uVar8 == uVar3) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c4b1516;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    else if ((iVar6 < 1) ||
            (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iStack_dc), iVar10 == iVar6)) {
LAB_0c4b1516:
      iVar7 = (iStack_dc + uStack_e0) - iVar7;
      if ((iVar7 < 1) || (iVar6 = (**(code **)(*piVar9 + 0x30))(), iVar7 == iVar6)) {
        *(undefined4 *)((int)aiStack_b0 + iVar5 + 0xcU) = 0;
        goto LAB_0c4b13dc;
      }
    }
  }
  FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c4b13dc:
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



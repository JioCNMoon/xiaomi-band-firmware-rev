// FUN_0c3e80dc @ 0xc3e80dc  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3e80dc(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uStack_fc;
  uint uStack_f0;
  int iStack_ec;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [4];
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
  
  if ((*(int *)(param_1 + 0x1c) == 0) ||
     (iVar1 = func_0x0c596c10(param_2,0x58,&uStack_e4), iVar1 != 1)) {
    FUN_0c9c2d70(param_3,0x2ccef414);
    return;
  }
  iVar1 = func_0x0c596c10(param_2,0x59,auStack_e0);
  if (iVar1 != 1) {
    auStack_e0[0] = 0xff;
  }
  uStack_dc = func_0x0c597568(uStack_e4,auStack_e0[0]);
  FUN_0c4accec(&uStack_d0);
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
    iStack_ec = iStack_c8;
    uStack_f0 = uStack_cc;
  }
  else {
    uStack_f0 = uStack_d0 >> 1 & 0x7f;
    iStack_ec = (int)&uStack_d0 + 1;
  }
  FUN_0c9b2588(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c3e81b2;
  iVar6 = *(int *)(aiStack_b0[0] + -0xc);
  iVar1 = iStack_ec + uStack_f0;
  if ((*(uint *)((int)aiStack_b0 + iVar6 + 4U) & 0xb0) != 0x20) {
    iVar1 = iStack_ec;
  }
  piVar9 = *(int **)((int)aiStack_b0 + iVar6 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar6) == 0xffffffff) {
    FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar6);
    piVar4 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
    uStack_fc = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
    FUN_0c9b60ec(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar6) = uStack_fc;
  }
  else {
    uStack_fc = *(uint *)((int)auStack_64 + iVar6) & 0xff;
  }
  if (piVar9 != (int *)0x0) {
    iVar10 = *(int *)((int)aiStack_b0 + iVar6 + 0xcU);
    iVar7 = iVar1 - iStack_ec;
    if ((int)uStack_f0 < iVar10) {
      if ((iVar7 < 1) || (iVar2 = (**(code **)(*piVar9 + 0x30))(piVar9,iStack_ec), iVar2 == iVar7))
      {
        uVar8 = iVar10 - uStack_f0;
        if ((int)uVar8 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar8 * '\x02');
          uVar3 = (int)&uStack_c4 + 1;
        }
        else {
          uVar5 = uVar8 + 0x10 & 0xfffffff0;
          uVar3 = FUN_0c9c1e5c(uVar5);
          uStack_c4 = uVar5 | 1;
          uStack_c0 = uVar8;
          uStack_bc = uVar3;
        }
        iVar7 = func_0x0c596e18(uVar3,uStack_fc);
        *(undefined1 *)(iVar7 + uVar8) = 0;
        uVar5 = uStack_c4 << 0x1f;
        uVar3 = uVar5;
        if ((int)uVar5 < 0) {
          uVar3 = uStack_bc;
        }
        if ((int)uVar5 >= 0) {
          uVar3 = (int)&uStack_c4 + 1;
        }
        uVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar3);
        if (uVar8 == uVar3) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c3e8294;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    else if ((iVar7 < 1) ||
            (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iStack_ec), iVar10 == iVar7)) {
LAB_0c3e8294:
      iVar1 = (iStack_ec + uStack_f0) - iVar1;
      if ((iVar1 < 1) || (iVar7 = (**(code **)(*piVar9 + 0x30))(), iVar1 == iVar7)) {
        *(undefined4 *)((int)aiStack_b0 + iVar6 + 0xcU) = 0;
        goto LAB_0c3e81b2;
      }
    }
  }
  FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c3e81b2:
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
  if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
    FUN_0c9c1eac(param_3[2],*param_3 & 0xfffffffe);
  }
  *param_3 = uStack_c4;
  param_3[1] = uStack_c0;
  param_3[2] = uStack_bc;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
  }
  return;
}



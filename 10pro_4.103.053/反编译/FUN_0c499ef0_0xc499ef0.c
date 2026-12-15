// FUN_0c499ef0 @ 0xc499ef0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c499ef0(undefined4 param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  uint uStack_e0;
  byte *pbStack_d4;
  char acStack_cc [8];
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  aiStack_b0[0xe] = 0x2cda9d54;
  uStack_b8 = 0x2cda9d40;
  uStack_b4 = 0;
  FUN_0c9b2158(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_b0 + 1);
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[1] = 0x2cda430c;
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbStack_d4 = *(byte **)(param_2 + 8);
    uVar9 = *(uint *)(param_2 + 4);
  }
  else {
    pbStack_d4 = param_2 + 1;
    uVar9 = (uint)(*param_2 >> 1);
  }
  FUN_0c9b2588(acStack_cc,aiStack_b0);
  if (acStack_cc[0] == '\0') goto LAB_0c499ff2;
  iVar3 = *(int *)(aiStack_b0[0] + -0xc);
  pbVar6 = pbStack_d4 + uVar9;
  if ((*(uint *)((int)aiStack_b0 + iVar3 + 4U) & 0xb0) != 0x20) {
    pbVar6 = pbStack_d4;
  }
  piVar7 = *(int **)((int)aiStack_b0 + iVar3 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar3) == 0xffffffff) {
    FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar3);
    piVar2 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
    uStack_e0 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c9b60ec(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar3) = uStack_e0;
  }
  else {
    uStack_e0 = *(uint *)((int)auStack_64 + iVar3) & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar8 = *(int *)((int)aiStack_b0 + iVar3 + 0xcU);
    iVar4 = (int)pbVar6 - (int)pbStack_d4;
    if ((int)uVar9 < iVar8) {
      if (0 < iVar4) {
        iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7);
        if (iVar1 != iVar4) goto LAB_0c499fdc;
      }
      iVar8 = iVar8 - uVar9;
      if (iVar8 < 0xb) {
        uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)iVar8 * '\x02');
        iVar4 = (int)&uStack_c4 + 1;
      }
      else {
        uVar5 = iVar8 + 0x10U & 0xfffffff0;
        iVar4 = FUN_0c9c1e5c(uVar5);
        uStack_c4 = uVar5 | 1;
        iStack_c0 = iVar8;
        iStack_bc = iVar4;
      }
      uVar11 = func_0x0c596e18(iVar4,uStack_e0,iVar8);
      *(undefined1 *)((int)uVar11 + iVar8) = 0;
      bVar10 = (int)(uStack_c4 << 0x1f) < 0;
      iVar4 = (int)((ulonglong)uVar11 >> 0x20);
      if (bVar10) {
        iVar4 = iStack_bc;
      }
      if (!bVar10) {
        iVar4 = (int)&uStack_c4 + 1;
      }
      iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar4,iVar8);
      if (iVar4 != iVar8) {
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_bc,uStack_c4 & 0xfffffffe);
        }
        goto LAB_0c499fdc;
      }
      if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
        FUN_0c493ce0(&uStack_c4);
      }
    }
    else if (0 < iVar4) {
      iVar8 = (**(code **)(*piVar7 + 0x30))();
      if (iVar8 != iVar4) goto LAB_0c499fdc;
    }
    iVar4 = (int)(pbStack_d4 + uVar9) - (int)pbVar6;
    if ((iVar4 < 1) || (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,pbVar6,iVar4), iVar4 == iVar8))
    {
      *(undefined4 *)((int)aiStack_b0 + iVar3 + 0xcU) = 0;
      goto LAB_0c499ff2;
    }
  }
LAB_0c499fdc:
  FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c499ff2:
  FUN_0c9b27e8(acStack_cc);
  FUN_0c3b0f18(param_1,aiStack_b0 + 1);
  aiStack_b0[0] = 0x2cda9de0;
  aiStack_b0[1] = 0x2cda430c;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0xe] = 0x2cda9df4;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(aiStack_b0 + 0xe);
  return param_1;
}



// FUN_0c49a14c @ 0xc49a14c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c49a14c(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  uint uStack_dc;
  uint auStack_d0 [2];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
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
  aiStack_b0[0xe] = 0x2cda9df4;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[1] = 0x2cda430c;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  FUN_0c9b2a98(aiStack_b0,*(undefined4 *)(param_1 + 0x100));
  FUN_0c9b2588(auStack_d0,aiStack_b0);
  if ((char)auStack_d0[0] == '\0') goto LAB_0c49a1c8;
  iVar7 = *(int *)(aiStack_b0[0] + -0xc);
  piVar10 = *(int **)((int)aiStack_b0 + iVar7 + 0x18U);
  uVar4 = 0x2cc1cdcc;
  if ((*(uint *)((int)aiStack_b0 + iVar7 + 4U) & 0xb0) == 0x20) {
    iVar9 = 3;
    iVar1 = 0;
    uVar4 = 0x2cc1cdcf;
  }
  else {
    iVar9 = 0;
    iVar1 = 3;
  }
  if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
    FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar7);
    piVar2 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
    uStack_dc = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c9b60ec(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar7) = uStack_dc;
  }
  else {
    uStack_dc = *(uint *)((int)auStack_64 + iVar7) & 0xff;
  }
  if (piVar10 == (int *)0x0) {
LAB_0c49a356:
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar8 = *(int *)((int)aiStack_b0 + iVar7 + 0xcU);
    if (3 < iVar8) {
      if ((iVar9 == 0) || (iVar9 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc1cdcc,3), iVar9 == 3)
         ) {
        uVar6 = iVar8 - 3;
        if ((int)uVar6 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar6 * '\x02');
          uVar3 = (int)&uStack_c4 + 1;
        }
        else {
          uVar5 = iVar8 + 0xdU & 0xfffffff0;
          uVar3 = FUN_0c9c1e5c(uVar5);
          uStack_c4 = uVar5 | 1;
          uStack_c0 = uVar6;
          uStack_bc = uVar3;
        }
        iVar9 = func_0x0c596e18(uVar3,uStack_dc);
        *(undefined1 *)(iVar9 + uVar6) = 0;
        uVar5 = uStack_c4 << 0x1f;
        uVar3 = uVar5;
        if ((int)uVar5 < 0) {
          uVar3 = uStack_bc;
        }
        if ((int)uVar5 >= 0) {
          uVar3 = (int)&uStack_c4 + 1;
        }
        uVar3 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3);
        if (uVar6 == uVar3) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c493ce0(&uStack_c4);
          }
          goto LAB_0c49a3e8;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c493ce0(&uStack_c4);
        }
      }
      goto LAB_0c49a356;
    }
    if ((iVar9 != 0) && (iVar9 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc1cdcc,3), iVar9 != 3))
    goto LAB_0c49a356;
LAB_0c49a3e8:
    if (iVar1 == 0) {
      *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xcU) = 0;
    }
    else {
      iVar9 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar4,3);
      if (iVar9 != 3) goto LAB_0c49a356;
      *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xcU) = 0;
    }
  }
LAB_0c49a1c8:
  FUN_0c9b27e8(auStack_d0);
  FUN_0c9b2a98(aiStack_b0,*(undefined4 *)(param_1 + 0x104));
  FUN_0c9b2588(auStack_d0,aiStack_b0);
  if ((char)auStack_d0[0] == '\0') goto LAB_0c49a274;
  iVar7 = *(int *)(aiStack_b0[0] + -0xc);
  bVar11 = (*(uint *)((int)aiStack_b0 + iVar7 + 4U) & 0xb0) != 0x20;
  piVar10 = *(int **)((int)aiStack_b0 + iVar7 + 0x18U);
  uVar4 = 0x2cc1ce2a;
  if (bVar11) {
    uVar4 = 0x2cc1ce28;
  }
  if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
    FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar7);
    piVar2 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
    uStack_dc = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c9b60ec(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar7) = uStack_dc;
  }
  else {
    uStack_dc = *(uint *)((int)auStack_64 + iVar7) & 0xff;
  }
  if (piVar10 != (int *)0x0) {
    iVar9 = *(int *)((int)aiStack_b0 + iVar7 + 0xcU);
    if (iVar9 < 3) {
      if ((bVar11) || (iVar9 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc1ce28,2), iVar9 == 2)) {
LAB_0c49a3ae:
        if (!bVar11) {
          *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xcU) = 0;
          goto LAB_0c49a274;
        }
        iVar9 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar4,2);
        if (iVar9 == 2) {
          *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xcU) = 0;
          goto LAB_0c49a274;
        }
      }
    }
    else if ((bVar11) || (iVar1 = (**(code **)(*piVar10 + 0x30))(piVar10,0x2cc1ce28,2), iVar1 == 2))
    {
      uVar6 = iVar9 - 2;
      if ((int)uVar6 < 0xb) {
        uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar6 * '\x02');
        uVar3 = (int)&uStack_c4 + 1;
      }
      else {
        uVar5 = iVar9 + 0xeU & 0xfffffff0;
        uVar3 = FUN_0c9c1e5c(uVar5);
        uStack_c4 = uVar5 | 1;
        uStack_c0 = uVar6;
        uStack_bc = uVar3;
      }
      iVar9 = func_0x0c596e18(uVar3,uStack_dc);
      *(undefined1 *)(iVar9 + uVar6) = 0;
      uVar5 = uStack_c4 << 0x1f;
      uVar3 = uVar5;
      if ((int)uVar5 < 0) {
        uVar3 = uStack_bc;
      }
      if ((int)uVar5 >= 0) {
        uVar3 = (int)&uStack_c4 + 1;
      }
      uVar3 = (**(code **)(*piVar10 + 0x30))(piVar10,uVar3);
      if (uVar6 == uVar3) {
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c493ce0(&uStack_c4);
        }
        goto LAB_0c49a3ae;
      }
      if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
        FUN_0c493ce0(&uStack_c4);
      }
    }
  }
  FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c49a274:
  FUN_0c9b27e8(auStack_d0);
  FUN_0c3b0f18(auStack_d0,aiStack_b0 + 1);
  FUN_0c499ef0(&uStack_c4,auStack_d0);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  *param_2 = uStack_c4;
  param_2[1] = uStack_c0;
  param_2[2] = uStack_bc;
  if ((int)(auStack_d0[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_c8,auStack_d0[0] & 0xfffffffe);
  }
  aiStack_b0[0xe] = 0x2cda9df4;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0] = 0x2cda9de0;
  aiStack_b0[1] = 0x2cda430c;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(aiStack_b0 + 0xe);
  return;
}



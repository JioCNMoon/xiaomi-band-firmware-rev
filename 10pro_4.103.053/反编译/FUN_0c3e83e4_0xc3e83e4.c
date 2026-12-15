// FUN_0c3e83e4 @ 0xc3e83e4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3e83e4(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  uint uStack_180;
  uint uStack_174;
  undefined4 *puStack_170;
  char acStack_168 [8];
  undefined4 uStack_160;
  uint uStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int aiStack_140 [19];
  uint auStack_f4 [13];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_148 = 0x2cda9d40;
  aiStack_140[0xe] = 0x2cda9d54;
  uStack_144 = 0;
  FUN_0c9b2158(aiStack_140 + 0xe,aiStack_140 + 1);
  uStack_c0 = 0;
  uStack_bc = 0xffffffff;
  uStack_148 = 0x2cda9dcc;
  aiStack_140[0xe] = 0x2cda9df4;
  aiStack_140[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_140 + 1);
  iVar6 = *(int *)(param_1 + 0x1c);
  aiStack_140[10] = 0;
  aiStack_140[0xb] = 0;
  aiStack_140[0xd] = 0x18;
  aiStack_140[9] = 0;
  aiStack_140[0xc] = 0;
  aiStack_140[1] = 0x2cda430c;
  if (iVar6 == 0) {
    FUN_0c9c2d70(param_3,0x2ccef414);
    goto LAB_0c3e85fe;
  }
  iVar1 = FUN_0c3e23c8(param_1 + 4);
  uVar2 = FUN_0c43ede8(iVar6,*(undefined2 *)(iVar1 + 0x10),0);
  FUN_0c9b2a98(aiStack_140,uVar2);
  FUN_0c9b2588(&uStack_154,aiStack_140);
  if ((char)uStack_154 == '\0') goto LAB_0c3e8496;
  iVar6 = *(int *)(aiStack_140[0] + -0xc);
  bVar13 = (*(uint *)((int)aiStack_140 + iVar6 + 4U) & 0xb0) != 0x20;
  uVar2 = 0x2cc1ce2a;
  if (bVar13) {
    uVar2 = 0x2cc1ce28;
  }
  piVar9 = *(int **)((int)aiStack_140 + iVar6 + 0x18U);
  if (*(uint *)((int)auStack_f4 + iVar6) == 0xffffffff) {
    FUN_0c9b212c(&uStack_b8,(int)aiStack_140 + iVar6);
    piVar5 = (int *)FUN_0c9b67e0(&uStack_b8,0x20120084);
    uStack_180 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c9b60ec(&uStack_b8);
    *(uint *)((int)auStack_f4 + iVar6) = uStack_180;
  }
  else {
    uStack_180 = *(uint *)((int)auStack_f4 + iVar6) & 0xff;
  }
  if (piVar9 == (int *)0x0) {
LAB_0c3e869c:
    FUN_0c9b213c((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc),
                 *(uint *)((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar1 = *(int *)((int)aiStack_140 + iVar6 + 0xcU);
    if (2 < iVar1) {
      if ((bVar13) || (iVar7 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc1ce28,2), iVar7 == 2)) {
        iVar7 = iVar1 + -2;
        if (iVar7 < 0xb) {
          uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)iVar7 * '\x02');
          iVar1 = (int)&uStack_b8 + 1;
        }
        else {
          uVar12 = iVar1 + 0xeU & 0xfffffff0;
          iVar1 = FUN_0c9c1e5c(uVar12);
          uStack_b8 = uVar12 | 1;
          iStack_b4 = iVar7;
          aiStack_b0[0] = iVar1;
        }
        iVar1 = func_0x0c596e18(iVar1,uStack_180);
        *(undefined1 *)(iVar1 + iVar7) = 0;
        iVar8 = uStack_b8 << 0x1f;
        iVar1 = iVar8;
        if (iVar8 < 0) {
          iVar1 = aiStack_b0[0];
        }
        if (iVar8 >= 0) {
          iVar1 = (int)&uStack_b8 + 1;
        }
        iVar1 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar1);
        if (iVar7 == iVar1) {
          if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(aiStack_b0[0],uStack_b8 & 0xfffffffe);
          }
          goto LAB_0c3e8744;
        }
        if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(aiStack_b0[0],uStack_b8 & 0xfffffffe);
        }
      }
      goto LAB_0c3e869c;
    }
    if ((!bVar13) && (iVar1 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc1ce28,2), iVar1 != 2))
    goto LAB_0c3e869c;
LAB_0c3e8744:
    if (bVar13) {
      iVar1 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar2,2);
      if (iVar1 != 2) goto LAB_0c3e869c;
      *(undefined4 *)((int)aiStack_140 + iVar6 + 0xcU) = 0;
    }
    else {
      *(undefined4 *)((int)aiStack_140 + iVar6 + 0xcU) = 0;
    }
  }
LAB_0c3e8496:
  puStack_170 = &uStack_b8;
  FUN_0c9b27e8(&uStack_154);
  FUN_0c3b0f18(&uStack_160,aiStack_140 + 1);
  uStack_b8 = 0x2cda9d40;
  iStack_b4 = 0;
  aiStack_b0[0xe] = 0x2cda9d54;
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
  if ((uStack_160 & 1) == 0) {
    uStack_174 = uStack_160 >> 1 & 0x7f;
    iVar6 = (int)&uStack_160 + 1;
  }
  else {
    uStack_174 = uStack_15c;
    iVar6 = iStack_158;
  }
  FUN_0c9b2588(acStack_168,aiStack_b0);
  if (acStack_168[0] != '\0') {
    iVar7 = *(int *)(aiStack_b0[0] + -0xc);
    iVar1 = uStack_174 + iVar6;
    if ((*(uint *)((int)aiStack_b0 + iVar7 + 4U) & 0xb0) != 0x20) {
      iVar1 = iVar6;
    }
    piVar9 = *(int **)((int)aiStack_b0 + iVar7 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
      FUN_0c9b212c(&uStack_154,(int)aiStack_b0 + iVar7);
      piVar5 = (int *)FUN_0c9b67e0(&uStack_154,0x20120084);
      uStack_180 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
      FUN_0c9b60ec(&uStack_154);
      *(uint *)((int)auStack_64 + iVar7) = uStack_180;
    }
    else {
      uStack_180 = *(uint *)((int)auStack_64 + iVar7) & 0xff;
    }
    if (piVar9 != (int *)0x0) {
      iVar10 = *(int *)((int)aiStack_b0 + iVar7 + 0xcU);
      iVar8 = iVar1 - iVar6;
      if ((int)uStack_174 < iVar10) {
        if ((iVar8 < 1) || (iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar6), iVar3 == iVar8)) {
          uVar12 = iVar10 - uStack_174;
          if ((int)uVar12 < 0xb) {
            uStack_154 = CONCAT31(uStack_154._1_3_,(char)uVar12 * '\x02');
            uVar4 = (int)&uStack_154 + 1;
          }
          else {
            uVar11 = uVar12 + 0x10 & 0xfffffff0;
            uVar4 = FUN_0c9c1e5c(uVar11);
            uStack_154 = uVar11 | 1;
            uStack_150 = uVar12;
            uStack_14c = uVar4;
          }
          uVar14 = func_0x0c596e18(uVar4,uStack_180,uVar12);
          *(undefined1 *)((int)uVar14 + uVar12) = 0;
          bVar13 = (int)(uStack_154 << 0x1f) < 0;
          uVar4 = (uint)((ulonglong)uVar14 >> 0x20);
          if (bVar13) {
            uVar4 = uStack_14c;
          }
          if (!bVar13) {
            uVar4 = (int)&uStack_154 + 1;
          }
          uVar4 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar4,uVar12);
          if (uVar4 == uVar12) {
            if ((int)((uStack_154 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_14c,uStack_154 & 0xfffffffe);
            }
            goto LAB_0c3e86ec;
          }
          if ((int)((uStack_154 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_14c,uStack_154 & 0xfffffffe);
          }
        }
      }
      else if ((iVar8 < 1) ||
              (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar6), iVar10 == iVar8)) {
LAB_0c3e86ec:
        iVar6 = (uStack_174 + iVar6) - iVar1;
        if ((iVar6 < 1) ||
           (iVar1 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar1,iVar6), iVar6 == iVar1)) {
          *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xcU) = 0;
          goto LAB_0c3e859e;
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c3e859e:
  FUN_0c9b27e8(acStack_168);
  FUN_0c3b0f18(&uStack_154,aiStack_b0 + 1);
  aiStack_b0[0] = 0x2cda9de0;
  aiStack_b0[1] = 0x2cda430c;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0xe] = 0x2cda9df4;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b30c8(puStack_170,0x2cda9d9c);
  FUN_0c9b2284(aiStack_b0 + 0xe);
  if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
    FUN_0c9c1eac(param_3[2],*param_3 & 0xfffffffe);
  }
  *param_3 = uStack_154;
  param_3[1] = uStack_150;
  param_3[2] = uStack_14c;
  if ((uStack_160 & 1) != 0) {
    FUN_0c9c1eac(iStack_158,uStack_160 & 0xfffffffe);
  }
LAB_0c3e85fe:
  aiStack_140[0] = 0x2cda9de0;
  aiStack_140[1] = 0x2cda430c;
  uStack_148 = 0x2cda9dcc;
  aiStack_140[0xe] = 0x2cda9df4;
  if (aiStack_140[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_140[0xb],aiStack_140[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_140 + 1);
  FUN_0c9b30c8(&uStack_148,0x2cda9d9c);
  FUN_0c9b2284(aiStack_140 + 0xe);
  return;
}



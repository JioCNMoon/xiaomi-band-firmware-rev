// FUN_0c4b1074 @ 0xc4b1074  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c4b1074(int param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  char *pcStack_e0;
  uint uStack_d8;
  char cStack_cd;
  char acStack_cc [8];
  undefined4 uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [11];
  undefined4 *puStack_38;
  undefined4 uStack_30;
  uint *puStack_2c;
  undefined4 uStack_28;
  uint uStack_4;
  
  iVar11 = 0;
  aiStack_b0[0xe] = 0x2cda9d54;
  uStack_b8 = 0x2cda9d40;
  uStack_b4 = 0;
  FUN_0c9b2158(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  puStack_2c = (uint *)0xffffffff;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[1] = 0x2cda430c;
  cStack_cd = *(char *)(param_1 + 0xa9);
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  FUN_0c9b2588(acStack_cc,aiStack_b0);
  if (acStack_cc[0] != '\0') {
    iVar9 = *(int *)(aiStack_b0[0] + -0xc);
    piVar7 = *(int **)((int)aiStack_b0 + iVar9 + 0x18U);
    if ((*(uint *)((int)aiStack_b0 + iVar9 + 4U) & 0xb0) == 0x20) {
      pcStack_e0 = acStack_cc;
      uStack_d8 = *(uint *)((int)auStack_64 + iVar9);
      bVar1 = false;
      iVar8 = 1;
      iVar11 = 1;
      if (uStack_d8 != 0xffffffff) goto LAB_0c4b1194;
LAB_0c4b1256:
      FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar9);
      piVar3 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
      uStack_d8 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      FUN_0c9b60ec(&uStack_c4);
      *(uint *)((int)auStack_64 + iVar9) = uStack_d8;
    }
    else {
      bVar1 = true;
      pcStack_e0 = &cStack_cd;
      uStack_d8 = *(uint *)((int)auStack_64 + iVar9);
      iVar8 = iVar11;
      if (uStack_d8 == 0xffffffff) goto LAB_0c4b1256;
LAB_0c4b1194:
      uStack_d8 = uStack_d8 & 0xff;
      iVar11 = iVar8;
    }
    if (piVar7 != (int *)0x0) {
      iVar8 = *(int *)((int)aiStack_b0 + iVar9 + 0xcU);
      if (iVar8 < 2) {
        if ((iVar11 == 0) ||
           (iVar11 = (**(code **)(*piVar7 + 0x30))(piVar7,&cStack_cd,iVar11), iVar11 == 1)) {
LAB_0c4b1228:
          if ((!bVar1) || (iVar11 = (**(code **)(*piVar7 + 0x30))(piVar7,pcStack_e0), iVar11 == 1))
          {
            *(undefined4 *)((int)aiStack_b0 + iVar9 + 0xcU) = 0;
            goto LAB_0c4b10f2;
          }
        }
      }
      else if ((iVar11 == 0) ||
              (iVar11 = (**(code **)(*piVar7 + 0x30))(piVar7,&cStack_cd,iVar11), iVar11 == 1)) {
        uVar4 = iVar8 - 1;
        if ((int)uVar4 < 0xb) {
          uStack_c4 = (uint *)CONCAT31(uStack_c4._1_3_,(char)uVar4 * '\x02');
          uVar12 = (int)&uStack_c4 + 1;
        }
        else {
          uVar14 = iVar8 + 0xfU & 0xfffffff0;
          uVar12 = FUN_0c9c1e5c(uVar14);
          uStack_c4 = (uint *)(uVar14 | 1);
          uStack_c0 = uVar4;
          uStack_bc = uVar12;
        }
        func_0x0c596e18(uVar12,uStack_d8);
        *(undefined1 *)(uVar12 + uVar4) = 0;
        bVar15 = ((uint)uStack_c4 & 1) != 0;
        uVar12 = (uint)uStack_c4 & 0xff;
        if (bVar15) {
          uVar12 = uStack_bc;
        }
        if (!bVar15) {
          uVar12 = (int)&uStack_c4 + 1;
        }
        uVar12 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar12);
        if (uVar4 == uVar12) {
          if ((int)uStack_c4 << 0x1f < 0) {
            FUN_0c9c1eac(uStack_bc,(uint)uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c4b1228;
        }
        if ((int)uStack_c4 << 0x1f < 0) {
          FUN_0c9c1eac(uStack_bc,(uint)uStack_c4 & 0xfffffffe);
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c4b10f2:
  FUN_0c9b27e8(acStack_cc);
  FUN_0c3b0f18(&uStack_c4,aiStack_b0 + 1);
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[1] = 0x2cda430c;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(aiStack_b0 + 0xe);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  *param_2 = (uint)uStack_c4;
  param_2[1] = uStack_c0;
  param_2[2] = uStack_bc;
  uStack_4 = (uint)*(byte *)(param_1 + 0xa9);
  if (4 < uStack_4) {
    puVar2 = (uint *)0x1;
    if (iRam200d7038 < 2) {
      puStack_38 = &uStack_28;
      puStack_2c = &uStack_4;
      uStack_28 = 0x2cc1c6f0;
      puVar2 = (uint *)FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1dcd4);
    }
    return puVar2;
  }
  if (*(int *)(uStack_4 * 8 + 0x2cdb32c0) == 0) {
    return uStack_c4;
  }
  uVar6 = *(undefined4 *)(uStack_4 * 8 + 0x2cdb32bc);
  uVar4 = func_0x0cbbb1f8(uVar6);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar12 = *param_2 & 0xfffffffe;
    uVar14 = uVar12 - 1;
    if (uVar4 <= uVar14) {
      pbVar10 = (byte *)param_2[2];
      if (uVar4 != 0) {
LAB_0c9c2e0e:
        pbVar10 = (byte *)func_0x0cbbb490(pbVar10,uVar6,uVar4);
        if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) goto LAB_0c9c2e08;
      }
      param_2[1] = uVar4;
LAB_0c9c2d9e:
      pbVar10[uVar4] = 0;
      return param_2;
    }
    if (-uVar14 - 0x12 < uVar4 - uVar14) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puStack_2c = (uint *)param_2[2];
    if (uVar14 < 0x7fffffe7) {
      uVar12 = uVar14 * 2;
      if (uVar14 * 2 < uVar4) {
        uVar12 = uVar4;
      }
      if (10 < uVar12) goto LAB_0c9c2e34;
      uVar5 = FUN_0c9c1e5c(0xb);
      uVar13 = 5;
      goto LAB_0c9c2e48;
    }
    uVar5 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(uVar5,uVar6,uVar4);
    uVar13 = 0x7ffffff7;
  }
  else {
    if (uVar4 < 0xb) {
      pbVar10 = (byte *)((int)param_2 + 1);
      if (uVar4 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
      *(byte *)param_2 = (byte)(uVar4 << 1);
      goto LAB_0c9c2d9e;
    }
    uVar14 = 10;
    uVar12 = uVar4;
    if (uVar4 < 0x14) {
      uVar12 = 0x14;
    }
    puStack_2c = (uint *)((int)param_2 + 1);
LAB_0c9c2e34:
    uVar13 = uVar12 + 0x10 & 0xfffffff0;
    uVar5 = FUN_0c9c1e5c(uVar13);
    uVar13 = uVar13 >> 1;
LAB_0c9c2e48:
    func_0x0cbbb388(uVar5,uVar6,uVar4);
    if (uVar14 == 10) goto LAB_0c9c2de4;
    uVar12 = uVar14 + 1;
  }
  FUN_0c9c1eac(puStack_2c,uVar12);
LAB_0c9c2de4:
  *param_2 = uVar13 << 1 | 1;
  param_2[1] = uVar4;
  param_2[2] = uVar5;
  *(undefined1 *)(uVar5 + uVar4) = 0;
  return param_2;
}



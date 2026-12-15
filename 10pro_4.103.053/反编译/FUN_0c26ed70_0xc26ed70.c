// FUN_0c26ed70 @ 0xc26ed70  (thumb)

void FUN_0c26ed70(int param_1,int param_2)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  int iVar5;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 *puVar6;
  int *unaff_r6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int aiStack_30 [2];
  int *piStack_28;
  
  iVar8 = *(int *)(param_1 + 0x10);
  if ((*(uint *)(iVar8 + 0x40) < 0x2b) || (*(int *)(*(int *)(iVar8 + 0x44) + 0x3f0) == 0)) {
    iVar5 = 0x2a;
    puVar6 = (undefined4 *)0x2cd88bc0;
    do {
      uStack_38 = puVar6[1];
      uStack_34 = puVar6[2];
      aiStack_30[0] = 0;
      aiStack_30[1] = 0;
      uStack_3c = 0;
      iVar4 = FUN_0c20ff98(iVar8,iVar5,&uStack_3c,*puVar6);
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 3;
      if (iVar4 < 0) break;
    } while (iVar5 != 0x33);
    *(undefined **)(*(int *)(iVar8 + 0x44) + 0x418) = &UNK_0c2309a9;
    *(undefined **)(*(int *)(iVar8 + 0x44) + 0x430) = &UNK_0c2309a9;
    *(undefined **)(*(int *)(iVar8 + 0x44) + 0x448) = &UNK_0c24ced1;
    *(undefined **)(*(int *)(iVar8 + 0x44) + 0x460) = &UNK_0c24ce41;
    param_2 = *(int *)(iVar8 + 0x44);
    *(undefined **)(param_2 + 0x478) = &UNK_0c24ce41;
    *(undefined **)(*(int *)(iVar8 + 0x44) + 0x4a8) = &UNK_0c23db95;
  }
  iVar8 = *(int *)(param_1 + 0x28);
  uVar15 = FUN_0c23c92c(param_1,param_2,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),1);
  *(undefined8 *)(iVar8 + 0x150) = uVar15;
  FUN_0c26d0d8(param_1,4,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x150),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x154),0x2cd88cd0,4);
  uVar16 = FUN_0c242cc0(param_1,0xc243261,0x2cc0c244,1,2,0,*(undefined4 *)(param_1 + 0x30),
                        *(undefined4 *)(param_1 + 0x34));
  uVar18 = (undefined4)(uVar16 >> 0x20);
  piVar14 = (int *)uVar16;
  if (0xfffffff4ffffffff < uVar16) {
    *piVar14 = *piVar14 + 1;
  }
  *(ulonglong *)(param_1 + 0x50) = uVar16;
  uVar17 = 7;
  FUN_0c26d0d8(param_1,7,piVar14,uVar18,0x2cd88d10,7);
  FUN_0c2338f8(param_1,0x2cc0c244,piVar14,uVar18,0x2cc0c244,uVar17,
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x150),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x154));
  iVar8 = *(int *)(param_1 + 0x28);
  uVar15 = FUN_0c23c92c(param_1,extraout_r1,*(undefined4 *)(param_1 + 0x30),
                        *(undefined4 *)(param_1 + 0x34),1);
  *(undefined8 *)(iVar8 + 0x168) = uVar15;
  uVar16 = FUN_0c244778(param_1,&UNK_0c255a3d,0x2cbe4080,1,2,uVar17,*(undefined4 *)(param_1 + 0x38),
                        *(undefined4 *)(param_1 + 0x3c));
  uVar18 = (undefined4)(uVar16 >> 0x20);
  piVar14 = (int *)uVar16;
  uVar17 = 1;
  FUN_0c26d0d8(param_1,uVar18,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x168),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x16c),0x2cd88cc0,1);
  piVar7 = *(int **)(*(int *)(param_1 + 0x28) + 0x168);
  uVar9 = *(uint *)(*(int *)(param_1 + 0x28) + 0x16c);
  if (uVar9 < 0xfffffff5) {
    FUN_0c224d80(param_1,extraout_r1_00,piVar14,uVar18,0x3d,uVar17,piVar7,uVar9,0,3,0,3,0x2700);
    if (0xfffffff4ffffffff < uVar16) goto LAB_0c26eeba;
LAB_0c26f266:
    FUN_0c224d80(param_1,0x2701,piVar7,uVar9,0x3e,uVar17,uVar16,0,3,0,3,0x2701);
    uVar17 = extraout_r1_12;
  }
  else {
    *piVar7 = *piVar7 + 1;
    FUN_0c224d80(param_1,extraout_r1_00,piVar14,uVar18,0x3d,uVar17,piVar7,uVar9,0,3,0,3,0x2700);
    iVar8 = *piVar7;
    *piVar7 = iVar8 + -1;
    if (iVar8 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_01,piVar7,uVar9);
    }
    if (uVar16 < 0xfffffff500000000) goto LAB_0c26f266;
LAB_0c26eeba:
    *piVar14 = *piVar14 + 1;
    FUN_0c224d80(param_1,0x2701,piVar7,uVar9,0x3e,uVar17,uVar16,0,3,0,3,0x2701);
    iVar5 = *piVar14;
    iVar8 = iVar5 + -1;
    *piVar14 = iVar8;
    if (iVar8 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_02,piVar14,uVar18);
      iVar5 = *piVar14 + -1;
      *piVar14 = iVar5;
      uVar17 = extraout_r1_13;
    }
    else {
      iVar5 = iVar5 + -2;
      *piVar14 = iVar5;
      uVar17 = extraout_r1_02;
    }
    if (iVar5 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar17,piVar14,uVar18);
      uVar17 = extraout_r1_14;
    }
  }
  uVar15 = FUN_0c23c92c(param_1,uVar17,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
  uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
  *(undefined8 *)(param_1 + 0xa0) = uVar15;
  FUN_0c26d0d8(param_1,uVar18,(int)uVar15,uVar18,0x2cd88cb0,1);
  iVar8 = *(int *)(param_1 + 0x28);
  uVar15 = FUN_0c23c92c(param_1,extraout_r1_03,*(undefined4 *)(param_1 + 0xa0),
                        *(undefined4 *)(param_1 + 0xa4),1);
  *(undefined8 *)(iVar8 + 0x180) = uVar15;
  FUN_0c26d0d8(param_1,0x2cd88c80,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x180),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x184),0x2cd88c80,3);
  iVar8 = *(int *)(param_1 + 0x28);
  uVar15 = FUN_0c23c92c(param_1,extraout_r1_04,*(undefined4 *)(param_1 + 0xa0),
                        *(undefined4 *)(param_1 + 0xa4),1);
  *(undefined8 *)(iVar8 + 400) = uVar15;
  uVar18 = 4;
  FUN_0c26d0d8(param_1,0x2cd88c30,*(undefined4 *)(*(int *)(param_1 + 0x28) + 400),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x194),0x2cd88c30,4);
  iVar8 = *(int *)(param_1 + 0x28);
  uVar15 = FUN_0c23c92c(param_1,extraout_r1_05,*(undefined4 *)(param_1 + 0x30),
                        *(undefined4 *)(param_1 + 0x34),1);
  *(undefined8 *)(iVar8 + 0x188) = uVar15;
  uVar16 = FUN_0c244778(param_1,&UNK_0c255a3d,0x2cbe4090,1,3,uVar18,*(undefined4 *)(param_1 + 0x38),
                        *(undefined4 *)(param_1 + 0x3c));
  uVar9 = (uint)(uVar16 >> 0x20);
  piVar14 = (int *)uVar16;
  uVar18 = 1;
  FUN_0c26d0d8(param_1,uVar9,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x188),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x18c),0x2cd88c70,1);
  iVar8 = *(int *)(param_1 + 0x28);
  piVar10 = *(int **)(iVar8 + 400);
  uVar12 = *(uint *)(iVar8 + 0x194);
  piVar7 = *(int **)(iVar8 + 0x188);
  uVar11 = *(uint *)(iVar8 + 0x18c);
  if (uVar12 < 0xfffffff5) {
    FUN_0c224d80(param_1,extraout_r1_06,piVar7,uVar11,0x3d,uVar18,piVar10,uVar12,0x300000000,
                 0x300000000,0x2701);
  }
  else {
    *piVar10 = *piVar10 + 1;
    FUN_0c224d80(param_1,0x2701,piVar7,uVar11,0x3d,uVar18,piVar10,uVar12,0x300000000,0x300000000,
                 0x2701);
    iVar8 = *piVar10;
    *piVar10 = iVar8 + -1;
    if (iVar8 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_07,piVar10,uVar12);
    }
  }
  if (uVar11 < 0xfffffff5) {
    FUN_0c224d80(param_1,0x2701,piVar10,uVar12,0x3e,uVar18,piVar7,uVar11,0,3,0,3,0x2701);
    uVar17 = extraout_r1_11;
  }
  else {
    iVar8 = *piVar7;
    *piVar7 = iVar8 + 1;
    FUN_0c224d80(param_1,iVar8 + 1,piVar10,uVar12,0x3e,uVar18,piVar7,uVar11,0x300000000,0x300000000,
                 0x2701);
    iVar8 = *piVar7;
    *piVar7 = iVar8 + -1;
    uVar17 = extraout_r1_08;
    if (iVar8 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_08,piVar7,uVar11);
      uVar17 = extraout_r1_15;
    }
  }
  piVar7 = *(int **)(*(int *)(param_1 + 0x28) + 0x188);
  uVar11 = *(uint *)(*(int *)(param_1 + 0x28) + 0x18c);
  if (uVar11 < 0xfffffff5) {
    FUN_0c224d80(param_1,uVar17,piVar14,uVar9,0x3d,uVar18,piVar7,uVar11,0,3,0,3,0x2700);
  }
  else {
    *piVar7 = *piVar7 + 1;
    FUN_0c224d80(param_1,uVar17,piVar14,uVar9,0x3d,uVar18,piVar7,uVar11,0,3,0,3,0x2700);
    iVar8 = *piVar7;
    *piVar7 = iVar8 + -1;
    if (iVar8 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_09,piVar7,uVar11);
    }
  }
  if (uVar16 < 0xfffffff500000000) {
    FUN_0c224d80(param_1,0x2701,piVar7,uVar11,0x3e,uVar18,uVar16,0,3,0,3,0x2701);
    return;
  }
  *piVar14 = *piVar14 + 1;
  FUN_0c224d80(param_1,0x2701,piVar7,uVar11,0x3e,uVar18,uVar16,0,3,0,3,0x2701);
  iVar5 = *piVar14;
  iVar8 = iVar5 + -1;
  *piVar14 = iVar8;
  if (iVar8 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_10,piVar14,uVar9);
    iVar5 = *piVar14 + -1;
    *piVar14 = iVar5;
  }
  else {
    iVar5 = iVar5 + -2;
    *piVar14 = iVar5;
  }
  if (0 < iVar5) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x10);
  switch(uVar9) {
  case 0xfffffff9:
    uVar9 = (uint)*(byte *)((int)piVar14 + 0xb);
    if (uVar9 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar8 + 4))(iVar8 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar5 = piVar14[3];
    iVar4 = *(int *)(iVar8 + 0x38);
    piVar7 = unaff_r6;
    if ((*(byte *)((int)piVar14 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar13 = iVar5 << 2;
    }
    else {
      piVar7 = *(int **)(iVar8 + 0x34);
      uVar11 = *(int *)(iVar8 + 0x24) - 1U & piVar14[2] & 0x3fffffffU;
      iVar5 = piVar7[uVar11];
      piVar10 = *(int **)(iVar4 + iVar5 * 4);
      iVar13 = iVar5 << 2;
      if (piVar14 == piVar10) {
        piVar7[uVar11] = piVar14[3];
        iVar4 = *(int *)(iVar8 + 0x38);
      }
      else {
        do {
          piVar3 = piVar10;
          if (iVar5 == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          iVar5 = piVar3[3];
          piVar10 = *(int **)(iVar4 + iVar5 * 4);
          iVar13 = iVar5 << 2;
        } while (piVar14 != piVar10);
        piVar3[3] = piVar14[3];
        iVar4 = *(int *)(iVar8 + 0x38);
      }
    }
    *(uint *)(iVar4 + iVar13) = *(int *)(iVar8 + 0x3c) << 1 | 1;
    *(int *)(iVar8 + 0x3c) = iVar5;
    (**(code **)(iVar8 + 4))(iVar8 + 0x10);
    iVar5 = *(int *)(iVar8 + 0x28) + -1;
    *(int *)(iVar8 + 0x28) = iVar5;
    if (-1 < iVar5) {
      return;
    }
    iVar8 = 0;
    uVar18 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    aiStack_30[0] = (int)piVar7 >> 0x1d;
    piVar14 = (int *)auStack_40;
    aiStack_30[1] = iVar4;
    piStack_28 = piVar7;
    if ((iVar5 == -1) && (*(short *)(iVar8 + 6) == 0xf)) {
      puVar6 = *(undefined4 **)(iVar8 + 0x20);
      uVar11 = (uint)*(byte *)(puVar6 + 1);
      piVar7 = unaff_r6;
      if (unaff_r5 < (int)uVar11) {
        piVar14 = (int *)(auStack_40 + uVar11 * -8);
        piVar7 = aiStack_30 + uVar11 * -2;
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(piVar7,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar6 + 1))) {
          piVar10 = piVar7 + (unaff_r5 + 0x1fffffff) * 2;
          iVar8 = unaff_r5;
          do {
            piVar10[2] = 0;
            piVar10[3] = 3;
            iVar8 = iVar8 + 1;
            piVar10 = piVar10 + 2;
          } while (iVar8 < (int)(uint)*(byte *)(puVar6 + 1));
        }
      }
      piVar14[3] = (int)(puVar6 + 2);
      uVar2 = *(ushort *)((int)puVar6 + 6);
      *piVar14 = unaff_r5;
      piVar14[1] = (int)piVar7;
      piVar14[2] = (uint)uVar2;
      (*(code *)*puVar6)(uVar18,(code *)*puVar6,uVar9,unaff_r4);
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc210344);
    (*pcVar1)();
  default:
LAB_0c214a40:
    FUN_0ca4ef40(6,0,0x2cbe1960);
  case 0xfffffffd:
    FUN_0ca47fd4();
code_r0x0c214a4e:
    *(undefined1 *)(iVar8 + 0x68) = 0;
    return;
  case 0xfffffffe:
  case 0xffffffff:
    break;
  }
  if (*(char *)(iVar8 + 0x68) != '\x02') {
    iVar5 = piVar14[2];
    piVar7 = (int *)piVar14[3];
    *(int **)(iVar5 + 4) = piVar7;
    *piVar7 = iVar5;
    piVar14[2] = 0;
    piVar14[3] = 0;
    piVar7 = *(int **)(iVar8 + 0x5c);
    *(int **)(iVar8 + 0x5c) = piVar14 + 2;
    piVar14[2] = iVar8 + 0x58;
    piVar14[3] = (int)piVar7;
    *piVar7 = (int)(piVar14 + 2);
    if (*(char *)(iVar8 + 0x68) == '\0') {
      iVar5 = *(int *)(iVar8 + 0x5c);
      *(undefined1 *)(iVar8 + 0x68) = 1;
      while (iVar8 + 0x58 != iVar5) {
        if (*(int *)(iVar5 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c214a40;
        }
        FUN_0c216590(iVar8,iVar5 + -8);
        iVar5 = *(int *)(iVar8 + 0x5c);
      }
      goto code_r0x0c214a4e;
    }
  }
  return;
}



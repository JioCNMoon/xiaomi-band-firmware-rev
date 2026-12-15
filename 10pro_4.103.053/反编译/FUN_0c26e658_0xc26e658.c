// FUN_0c26e658 @ 0xc26e658  (thumb)

void FUN_0c26e658(int param_1)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar7;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 unaff_r4;
  int iVar11;
  int unaff_r5;
  int iVar12;
  int *piVar13;
  int *unaff_r6;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  int aiStack_30 [2];
  int *piStack_28;
  
  iVar12 = *(int *)(param_1 + 0x10);
  if ((*(uint *)(iVar12 + 0x40) < 0x2a) || (*(int *)(*(int *)(iVar12 + 0x44) + 0x3d8) == 0)) {
    puStack_38 = &UNK_0c215551;
    puStack_34 = &UNK_0c20fc59;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    uStack_3c = 0;
    FUN_0c20ff98(iVar12,0x29,&uStack_3c,0x91);
    *(undefined4 *)(*(int *)(iVar12 + 0x44) + 0x3ec) = 0x2cd8a61c;
    *(undefined **)(*(int *)(iVar12 + 0x44) + 1000) = &UNK_0c248421;
  }
  uVar17 = FUN_0c242cc0(param_1,&UNK_0c23f1d5,0x2cbe4078,2,2,0,*(undefined4 *)(param_1 + 0x30),
                        *(undefined4 *)(param_1 + 0x34));
  iVar12 = (int)(uVar17 >> 0x20);
  piVar7 = (int *)uVar17;
  if (iVar12 == -1) {
    *(byte *)((int)piVar7 + 5) = *(byte *)((int)piVar7 + 5) | 0x10;
    uVar19 = 1;
    FUN_0c26d0d8(param_1,1,piVar7,0xffffffff,0x2cd890b0,1);
    uVar14 = *(undefined4 *)(param_1 + 0xc0);
    uVar15 = *(undefined4 *)(param_1 + 0xc4);
    uVar5 = func_0x0c5975d8(0x2cbe4078);
    iVar6 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),0x2cbe4078,uVar5);
    if (iVar6 == 0) {
      uVar18 = FUN_0c2310e4(param_1,0x2cbe4078,uVar5);
      uVar5 = (undefined4)uVar18;
      if ((int)((ulonglong)uVar18 >> 0x20) != 6) {
LAB_0c26e78c:
        iVar6 = FUN_0c213f98(*(undefined4 *)(param_1 + 0x10),uVar5);
        goto LAB_0c26e796;
      }
      FUN_0c224d80(param_1,0x2703,uVar14,uVar15,0,uVar19,piVar7,0xffffffff,0,3,0,3,0x2703);
      uVar5 = extraout_r1;
LAB_0c26e706:
      iVar6 = 0;
      goto LAB_0c26e70c;
    }
    FUN_0c224d80(param_1,0x2703,uVar14,uVar15,iVar6,uVar19,piVar7,0xffffffff,0,3,0,3,0x2703);
    iVar9 = *piVar7 + -1;
    *piVar7 = iVar9;
    uVar5 = extraout_r1_01;
  }
  else {
    uVar19 = 1;
    FUN_0c26d0d8(param_1,1,piVar7,iVar12,0x2cd890b0,1);
    uVar14 = *(undefined4 *)(param_1 + 0xc0);
    uVar15 = *(undefined4 *)(param_1 + 0xc4);
    uVar5 = func_0x0c5975d8(0x2cbe4078);
    iVar6 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),0x2cbe4078,uVar5);
    if (iVar6 == 0) {
      uVar18 = FUN_0c2310e4(param_1,0x2cbe4078,uVar5);
      uVar5 = (undefined4)uVar18;
      if ((int)((ulonglong)uVar18 >> 0x20) != 6) goto LAB_0c26e78c;
      FUN_0c224d80(param_1,0x2703,uVar14,uVar15,0,uVar19,uVar17,0,3,0,3,0x2703);
      uVar5 = extraout_r1_02;
      if (uVar17 < 0xfffffff500000000) {
        return;
      }
      goto LAB_0c26e706;
    }
LAB_0c26e796:
    FUN_0c224d80(param_1,0x2703,uVar14,uVar15,iVar6,uVar19,uVar17,0,3,0,3,0x2703);
    uVar5 = extraout_r1_00;
    if (uVar17 < 0xfffffff500000000) goto joined_r0x0c26e7c8;
LAB_0c26e70c:
    iVar9 = *piVar7 + -1;
    *piVar7 = iVar9;
  }
  if (iVar9 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar7,iVar12);
  }
joined_r0x0c26e7c8:
  if (0xd3 < iVar6) {
    iVar12 = *(int *)(param_1 + 0x10);
    piVar7 = *(int **)(*(int *)(iVar12 + 0x38) + iVar6 * 4);
    iVar6 = *piVar7 + -1;
    *piVar7 = iVar6;
    if (iVar6 < 1) {
      iVar9 = piVar7[3];
      iVar11 = *(int *)(iVar12 + 0x38);
      piVar13 = unaff_r6;
      if ((*(byte *)((int)piVar7 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
        iVar16 = iVar9 << 2;
      }
      else {
        piVar13 = *(int **)(iVar12 + 0x34);
        uVar8 = *(int *)(iVar12 + 0x24) - 1U & piVar7[2] & 0x3fffffffU;
        iVar9 = piVar13[uVar8];
        piVar4 = *(int **)(iVar11 + iVar9 * 4);
        iVar16 = iVar9 << 2;
        if (piVar7 == piVar4) {
          piVar13[uVar8] = piVar7[3];
          iVar11 = *(int *)(iVar12 + 0x38);
        }
        else {
          do {
            piVar3 = piVar4;
            if (iVar9 == 0) {
              FUN_0ca3dfe4(0x2cbe1774,0xbc1);
              goto LAB_0c210272;
            }
            iVar9 = piVar3[3];
            piVar4 = *(int **)(iVar11 + iVar9 * 4);
            iVar16 = iVar9 << 2;
          } while (piVar7 != piVar4);
          piVar3[3] = piVar7[3];
          iVar11 = *(int *)(iVar12 + 0x38);
        }
      }
      *(uint *)(iVar11 + iVar16) = *(int *)(iVar12 + 0x3c) << 1 | 1;
      *(int *)(iVar12 + 0x3c) = iVar9;
      (**(code **)(iVar12 + 4))(iVar12 + 0x10);
      iVar9 = *(int *)(iVar12 + 0x28) + -1;
      *(int *)(iVar12 + 0x28) = iVar9;
      if (-1 < iVar9) {
        return;
      }
      iVar12 = 0;
      uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
      aiStack_30[0] = (int)piVar13 >> 0x1d;
      piVar7 = (int *)auStack_40;
      aiStack_30[1] = iVar11;
      piStack_28 = piVar13;
      if ((iVar9 == -1) && (*(short *)(iVar12 + 6) == 0xf)) {
        puVar10 = *(undefined4 **)(iVar12 + 0x20);
        uVar8 = (uint)*(byte *)(puVar10 + 1);
        piVar13 = unaff_r6;
        if (unaff_r5 < (int)uVar8) {
          piVar7 = (int *)(auStack_40 + uVar8 * -8);
          piVar13 = aiStack_30 + uVar8 * -2;
          if ((unaff_r5 < 1) ||
             (func_0x0c595e30(piVar13,unaff_r6,unaff_r5 << 3),
             unaff_r5 < (int)(uint)*(byte *)(puVar10 + 1))) {
            piVar4 = piVar13 + (unaff_r5 + 0x1fffffff) * 2;
            iVar12 = unaff_r5;
            do {
              piVar4[2] = 0;
              piVar4[3] = 3;
              iVar12 = iVar12 + 1;
              piVar4 = piVar4 + 2;
            } while (iVar12 < (int)(uint)*(byte *)(puVar10 + 1));
          }
        }
        piVar7[3] = (int)(puVar10 + 2);
        uVar2 = *(ushort *)((int)puVar10 + 6);
        *piVar7 = unaff_r5;
        piVar7[1] = (int)piVar13;
        piVar7[2] = (uint)uVar2;
        (*(code *)*puVar10)(uVar5,(code *)*puVar10,iVar6,unaff_r4);
        return;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc210344);
      (*pcVar1)();
    }
  }
  return;
}



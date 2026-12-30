// FUN_0c1eb54c @ 0xc1eb54c  (thumb)

undefined8 FUN_0c1eb54c(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar3;
  int extraout_r1_01;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  uint uVar7;
  uint uVar8;
  uint unaff_r5;
  uint uVar9;
  int *unaff_r7;
  uint unaff_r8;
  int iVar10;
  undefined4 *puVar11;
  int *unaff_r10;
  int unaff_r11;
  int in_lr;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  uint uStack00000000;
  
  iVar3 = unaff_r7[4];
  if ((int)((iVar3 - in_lr) - (uint)(param_3 < param_2)) < 0 !=
      (SBORROW4(iVar3,in_lr) != SBORROW4(iVar3 - in_lr,(uint)(param_3 < param_2)))) {
    if (iVar3 < (int)(uint)(param_3 < param_1)) {
      unaff_r7[2] = (int)unaff_r10;
      unaff_r7[9] = param_1 - param_3;
      unaff_r7[8] = -iVar3 - (uint)(param_1 < param_3);
      *unaff_r7 = in_lr;
      unaff_r7[1] = unaff_r8;
      uVar7 = 0;
      uVar9 = 0;
      puVar11 = (undefined4 *)(unaff_r4 + (param_3 + 0x1fffffff) * 8);
      do {
        uVar8 = uVar9;
        uVar1 = uVar7;
        piVar12 = (int *)puVar11[2];
        if (0xfffffff4 < (uint)puVar11[3]) {
          *piVar12 = *piVar12 + 1;
        }
        uStack00000000 = uVar1;
        uVar14 = FUN_0c1c9408();
        iVar3 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 < 0) {
          unaff_r8 = unaff_r7[1];
          unaff_r10 = (int *)unaff_r7[2];
          iVar4 = *unaff_r10;
          *unaff_r10 = iVar4 + -1;
          if (0 < iVar4 + -1) goto LAB_0c1eb0a2;
          uVar7 = 0xffffffff;
          goto LAB_0c1eb30a;
        }
        uVar7 = uVar1 + 1;
        uVar9 = uVar8 + (0xfffffffe < uVar1);
      } while ((uVar9 != unaff_r5 || uVar7 != unaff_r7[0xb]) &&
              (puVar11 = puVar11 + 2, uVar9 != unaff_r7[8] || uVar7 != unaff_r7[9]));
      uVar5 = unaff_r7[5] + 1;
      in_lr = *unaff_r7;
      uVar6 = uVar5 + uVar1;
      uVar8 = uVar8 + unaff_r7[4] + (uint)(0xfffffffe < (uint)unaff_r7[5]) +
                      (uint)CARRY4(uVar5,uVar1);
      unaff_r10 = (int *)unaff_r7[2];
      unaff_r8 = unaff_r7[1];
      if ((int)((uVar8 - in_lr) - (uint)(uVar6 < (uint)unaff_r7[0xd])) < 0 !=
          (SBORROW4(uVar8,in_lr) != SBORROW4(uVar8 - in_lr,(uint)(uVar6 < (uint)unaff_r7[0xd]))))
      goto LAB_0c1eb012;
    }
    else {
      uVar8 = unaff_r7[4];
      uVar6 = unaff_r7[5];
      uVar9 = 0;
      uVar7 = uVar9;
LAB_0c1eb012:
      unaff_r7[0xb] = in_lr;
      do {
        if (uVar8 == 0 && (0x7fffffff < uVar6) <= uVar8) {
          uStack00000000 = uVar6 | 0x80000000;
          uVar14 = FUN_0c1ce93c();
          if ((int)uVar14 < 1) goto joined_r0x0c1eb2a2;
          uStack00000000 = uVar6;
          uVar14 = FUN_0c1c7bf8();
          iVar3 = (int)((ulonglong)uVar14 >> 0x20);
          if (iVar3 == 6) goto LAB_0c1eb094;
LAB_0c1eb06c:
          uVar1 = uVar7;
          if (uVar9 != (int)uVar7 >> 0x1f) {
            unaff_r7[8] = (int)((ulonglong)uVar14 >> 0x20);
            unaff_r7[9] = (int)uVar14;
            uVar14 = FUN_0c67de50(uVar7,uVar9);
            uVar5 = (uint)((ulonglong)uVar14 >> 0x20) & 0x7fffffff;
            uVar1 = (uint)uVar14;
            if (0x7fefffff < uVar5 && (uint)((uint)uVar14 == 0) <= 0x7ff00000 - uVar5) {
              uVar1 = 0;
            }
          }
          uStack00000000 = uVar1;
          uVar14 = FUN_0c1c9408();
          iVar3 = (int)((ulonglong)uVar14 >> 0x20);
          if ((int)uVar14 < 0) goto LAB_0c1eb094;
        }
        else {
          uStack00000000 = uVar6;
          FUN_0c12a8bc(unaff_r7 + 0x16,0x18,0x2cb4278c,uVar8 - (0x7fffffff >= uVar6));
          func_0x0c4c85b0(unaff_r7 + 0x16);
          uVar14 = FUN_0c1d4b50();
          iVar3 = (int)((ulonglong)uVar14 >> 0x20);
          if (iVar3 == 6) goto LAB_0c1eb094;
          uVar14 = FUN_0c1b5b34(*(undefined4 *)(unaff_r11 + 0x10),(int)uVar14,1);
          iVar3 = (int)((ulonglong)uVar14 >> 0x20);
          uVar1 = (uint)uVar14;
          unaff_r7[9] = uVar1;
          if (uVar1 == 0) goto LAB_0c1eb094;
          uStack00000000 = uVar1;
          uVar14 = FUN_0c1ce93c();
          if (0 < (int)uVar14) {
            uStack00000000 = unaff_r7[9];
            uVar14 = FUN_0c1c7794();
            iVar3 = (int)((ulonglong)uVar14 >> 0x20);
            if (iVar3 != 6) {
              if (0xd3 < unaff_r7[9]) {
                uVar2 = *(undefined4 *)(unaff_r11 + 0x10);
                unaff_r7[2] = iVar3;
                unaff_r7[8] = (int)uVar14;
                FUN_0c1b64b4(uVar2);
                uVar14 = CONCAT44(unaff_r7[2],unaff_r7[8]);
              }
              goto LAB_0c1eb06c;
            }
            iVar3 = 6;
            if (0xd3 < unaff_r7[9]) {
              FUN_0c1b64b4(*(undefined4 *)(unaff_r11 + 0x10),unaff_r7[9]);
              iVar3 = extraout_r1_01;
            }
            goto LAB_0c1eb094;
          }
          if (0xd3 < unaff_r7[9]) {
            uVar2 = *(undefined4 *)(unaff_r11 + 0x10);
            unaff_r7[8] = (int)uVar14;
            FUN_0c1b64b4(uVar2,unaff_r7[9]);
            uVar14 = CONCAT44(extraout_r1,unaff_r7[8]);
          }
joined_r0x0c1eb2a2:
          iVar3 = (int)((ulonglong)uVar14 >> 0x20);
          if ((int)uVar14 != 0) goto LAB_0c1eb094;
        }
        bVar13 = 0xfffffffe < uVar6;
        uVar6 = uVar6 + 1;
        uVar8 = uVar8 + bVar13;
        bVar13 = 0xfffffffe < uVar7;
        uVar7 = uVar7 + 1;
        uVar9 = uVar9 + bVar13;
        iVar3 = unaff_r7[0xb];
      } while ((int)((uVar8 - iVar3) - (uint)(uVar6 < (uint)unaff_r7[0xd])) < 0 !=
               (SBORROW4(uVar8,iVar3) != SBORROW4(uVar8 - iVar3,(uint)(uVar6 < (uint)unaff_r7[0xd]))
               ));
    }
    if (uVar9 != (int)uVar7 >> 0x1f) {
      FUN_0c67de50(uVar7,uVar9);
    }
  }
  uStack00000000 = 0x32;
  uVar14 = FUN_0c1df45c();
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  if (-1 < (int)uVar14) {
    if (unaff_r7[0x2a] == 0) {
LAB_0c1eb4f4:
      if ((0xfffffff4 < unaff_r8) && (iVar4 = *unaff_r10, *unaff_r10 = iVar4 + -1, iVar4 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),iVar3,unaff_r10,unaff_r8);
      }
      goto LAB_0c1eb0c0;
    }
    uVar6 = unaff_r7[3];
    uVar9 = unaff_r7[0x14];
    uVar7 = unaff_r7[7] + uVar6;
    unaff_r7[0xd] = uVar7 - uVar9;
    unaff_r7[9] = ((unaff_r7[6] + (uint)CARRY4(unaff_r7[7],uVar6)) - unaff_r7[0x15]) -
                  (uint)(uVar7 < uVar9);
    if (unaff_r7[0x15] == 0 && uVar6 == uVar9) {
LAB_0c1eb440:
      if (unaff_r7[3] != 0) {
        iVar4 = unaff_r7[4];
        uVar7 = unaff_r7[5];
        unaff_r7[0xb] = unaff_r7[3] + uVar7;
        iVar10 = iVar4 + (uint)CARRY4(unaff_r7[3],uVar7);
        puVar11 = (undefined4 *)(unaff_r7[0x29] + 8);
        do {
          piVar12 = (int *)puVar11[2];
          if (0xfffffff4 < (uint)puVar11[3]) {
            *piVar12 = *piVar12 + 1;
          }
          uStack00000000 = uVar7;
          uVar14 = FUN_0c1e0230();
          iVar3 = (int)((ulonglong)uVar14 >> 0x20);
          if ((int)uVar14 < 0) goto LAB_0c1eb094;
          bVar13 = 0xfffffffe < uVar7;
          uVar7 = uVar7 + 1;
          iVar4 = iVar4 + (uint)bVar13;
          puVar11 = puVar11 + 2;
        } while (iVar10 != iVar4 || unaff_r7[0xb] != uVar7);
      }
      if (unaff_r7[9] != unaff_r7[0xd] >> 0x1f) {
        FUN_0c67de50(unaff_r7[0xd],unaff_r7[9]);
      }
      uStack00000000 = 0x32;
      uVar14 = FUN_0c1df45c();
      iVar3 = (int)((ulonglong)uVar14 >> 0x20);
      if (-1 < (int)uVar14) goto LAB_0c1eb4f4;
    }
    else {
      uStack00000000 = uVar6 + unaff_r7[5];
      uVar14 = FUN_0c1e7234();
      iVar3 = (int)((ulonglong)uVar14 >> 0x20);
      if (-1 < (int)uVar14) {
        iVar10 = unaff_r7[9];
        uVar7 = unaff_r7[7];
        iVar4 = unaff_r7[6];
        do {
          bVar13 = uVar7 == 0;
          if ((int)((iVar10 - iVar4) - (uint)((uint)unaff_r7[0xd] < uVar7)) < 0 ==
              (SBORROW4(iVar10,iVar4) !=
              SBORROW4(iVar10 - iVar4,(uint)((uint)unaff_r7[0xd] < uVar7)))) goto LAB_0c1eb440;
          uStack00000000 = uVar7 - 1;
          uVar14 = FUN_0c1e46f8();
          iVar3 = (int)((ulonglong)uVar14 >> 0x20);
          uVar7 = uVar7 - 1;
          iVar4 = iVar4 - (uint)bVar13;
        } while (-1 < (int)uVar14);
      }
    }
  }
LAB_0c1eb094:
  if (unaff_r8 < 0xfffffff5) {
    uVar7 = unaff_r7[0xc];
  }
  else {
    iVar4 = *unaff_r10;
    uVar7 = unaff_r7[0xc];
    *unaff_r10 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
LAB_0c1eb30a:
      FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),iVar3,unaff_r10,unaff_r8);
      iVar3 = extraout_r1_00;
    }
  }
  if (0xfffffff4 < uVar7) {
LAB_0c1eb0a2:
    piVar12 = (int *)unaff_r7[10];
    iVar4 = *piVar12;
    *piVar12 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r11 + 0x10),iVar3,piVar12,unaff_r7[0xc]);
    }
  }
  unaff_r7[10] = 0;
  unaff_r7[0xc] = 6;
LAB_0c1eb0c0:
  return CONCAT44(unaff_r7[0xc],unaff_r7[10]);
}



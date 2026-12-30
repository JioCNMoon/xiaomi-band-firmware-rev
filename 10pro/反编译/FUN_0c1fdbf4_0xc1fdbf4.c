// FUN_0c1fdbf4 @ 0xc1fdbf4  (thumb)

undefined8 FUN_0c1fdbf4(uint param_1,uint param_2)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar2;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_r4;
  uint uVar9;
  uint uVar10;
  uint *unaff_r7;
  int *piVar11;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint *puVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  
  uVar15 = CONCAT44(unaff_r11,unaff_r10);
code_r0x0c1fdbf4:
  if (param_2 + (0xfffffffe < param_1) != (int)(param_1 + 1) >> 0x1f) {
    FUN_0c67de50();
  }
  do {
    iVar1 = FUN_0c1df45c();
    if (iVar1 < 0) {
LAB_0c1fdc24:
      uVar4 = (uint)(uVar15 >> 0x20);
      unaff_r7[0xc] = (uint)uVar15;
      unaff_r7[0xd] = 0xfffffff9;
LAB_0c1fdc36:
      unaff_r7[0x10] = 3;
      unaff_r7[0x11] = 3;
LAB_0c1fdc3e:
      piVar6 = (int *)0x0;
      uVar9 = 3;
      unaff_r7[6] = 3;
      unaff_r7[10] = 0;
      unaff_r7[7] = 3;
      unaff_r7[9] = 3;
      uVar10 = unaff_r4;
      piVar11 = piVar6;
      goto LAB_0c1fdc78;
    }
    do {
      uVar4 = (uint)(uVar15 >> 0x20);
      piVar6 = (int *)uVar15;
      uVar13 = FUN_0c1f21e0();
      iVar1 = (int)((ulonglong)uVar13 >> 0x20);
      if (iVar1 == 6) {
LAB_0c1fddba:
        *(ulonglong *)(unaff_r7 + 0xc) = uVar15;
        goto LAB_0c1fdc36;
      }
      if (iVar1 == 2) {
        unaff_r7[0xc] = (uint)piVar6;
        if ((int)unaff_r7[0x34] < 1) {
          piVar11 = (int *)0x0;
          piVar6 = (int *)0x0;
          unaff_r7[6] = 3;
          unaff_r7[10] = 0;
          unaff_r7[7] = 3;
          unaff_r7[9] = 3;
          piVar5 = piVar11;
          goto LAB_0c1fd9be;
        }
        piVar6 = (int *)0x0;
        unaff_r7[6] = 3;
        unaff_r7[10] = 0;
        unaff_r7[7] = 3;
        unaff_r7[9] = 3;
        unaff_r7[3] = 0;
        *unaff_r7 = 0;
        unaff_r7[0xf] = 0;
        goto LAB_0c1fd77e;
      }
      if (unaff_r7[0x36] != 0) goto LAB_0c1fddba;
      uVar9 = unaff_r7[0x34];
      puVar12 = (uint *)unaff_r7[0x2b];
      uVar14 = ZEXT48(puVar12);
      if ((int)unaff_r7[0x35] <= (int)uVar9) {
        uVar10 = uVar9 + ((int)uVar9 >> 1) + 0x1f & 0xffffffef;
        iVar3 = uVar10 << 3;
        if (puVar12 == unaff_r7 + 0x2c) {
          puVar12 = (uint *)FUN_0c1cfe78(unaff_r7[0x2a],0,iVar3,unaff_r7 + 0x1e);
          if (puVar12 == (uint *)0x0) goto LAB_0c1fdf54;
          uVar9 = unaff_r7[0x2d];
          uVar7 = unaff_r7[0x2e];
          uVar8 = unaff_r7[0x2f];
          *puVar12 = unaff_r7[0x2c];
          puVar12[1] = uVar9;
          puVar12[2] = uVar7;
          puVar12[3] = uVar8;
          uVar9 = unaff_r7[0x31];
          uVar14 = CONCAT44(uVar9,puVar12);
          uVar7 = unaff_r7[0x32];
          uVar8 = unaff_r7[0x33];
          puVar12[4] = unaff_r7[0x30];
          puVar12[5] = uVar9;
          puVar12[6] = uVar7;
          puVar12[7] = uVar8;
        }
        else {
          uVar14 = FUN_0c1cfe78(unaff_r7[0x2a],puVar12,iVar3,unaff_r7 + 0x1e);
          if ((int)uVar14 == 0) {
LAB_0c1fdf54:
            unaff_r7[0xc] = (uint)piVar6;
            FUN_0c1b834c(unaff_r7 + 0x2a);
            FUN_0c1b8294(unaff_r7[0x2a],extraout_r1_07,(int)uVar13,iVar1);
            unaff_r7[0x36] = 0xffffffff;
            unaff_r7[0x10] = 3;
            unaff_r7[0x11] = 3;
            unaff_r7[0xd] = uVar4;
            goto LAB_0c1fdc3e;
          }
        }
        unaff_r7[0x2b] = (uint)uVar14;
        uVar9 = unaff_r7[0x34];
        unaff_r7[0x35] = uVar10 + (unaff_r7[0x1e] >> 3);
      }
      unaff_r7[0x34] = uVar9 + 1;
      *(int *)((int)uVar14 + uVar9 * 8) = (int)uVar13;
      *(int *)((int)uVar14 + (uVar9 * 2 + 1) * 4) = iVar1;
      if ((0xfffffff4ffffffff < uVar15) && (iVar1 = *piVar6, *piVar6 = iVar1 + -1, iVar1 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),(int)(uVar14 >> 0x20),piVar6,uVar4);
      }
      uVar14 = FUN_0c1c7bf8();
      piVar6 = (int *)uVar14;
      uVar15 = FUN_0c1bdc28();
      iVar1 = (int)(uVar15 >> 0x20);
      if ((0xfffffff4ffffffff < uVar14) && (iVar3 = *piVar6, *piVar6 = iVar3 + -1, iVar3 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar1,piVar6,(int)(uVar14 >> 0x20));
      }
      if (iVar1 == 6) {
        unaff_r7[0xc] = (uint)uVar15;
        unaff_r7[0xd] = 6;
        uVar4 = 6;
        goto LAB_0c1fdc36;
      }
    } while ((iVar1 != -7) || ((*(uint *)((uint)uVar15 + 4) & 0x7fffffff) != 0));
    FUN_0c1c7794();
    iVar1 = FUN_0c1c5b3c();
    if (iVar1 < 0) goto LAB_0c1fdc24;
    param_1 = unaff_r7[0x1e];
    param_2 = unaff_r7[0x1f];
    if (((unaff_r7[0xd] == 0) ||
        (uVar4 = unaff_r7[0x12],
        (int)(uint)(param_1 < (*(uint *)(uVar4 + 4) & 0x7fffffff)) <= (int)param_2)) ||
       (-1 < *(char *)(uVar4 + 7))) goto code_r0x0c1fdbf4;
    unaff_r7[0x16] = param_1;
    FUN_0c1b2f20(uVar4,unaff_r7 + 0x16);
  } while( true );
code_r0x0c1fd9b0:
  piVar11 = (int *)unaff_r7[0xf];
  piVar5 = (int *)*unaff_r7;
LAB_0c1fd9be:
  FUN_0c1d22f4(unaff_r7 + 0x18,unaff_r7[0x12],piVar5,*(uint *)(unaff_r7[0x12] + 4) & 0x7fffffff);
  uVar13 = FUN_0c1b636c(unaff_r7 + 0x18);
  uVar9 = unaff_r7[6];
  unaff_r7[0x10] = unaff_r7[7];
  unaff_r7[0x11] = unaff_r7[9];
  unaff_r7[0xd] = uVar4;
  goto LAB_0c1fdc82;
LAB_0c1fd77e:
  iVar1 = FUN_0c1c7b34();
  if (-1 < iVar1) {
    FUN_0c1b8294();
    FUN_0c1c7bf8();
    uVar15 = FUN_0c1bdd88();
    uVar4 = (uint)(uVar15 >> 0x20);
    unaff_r7[0xc] = (uint)uVar15;
    if (uVar4 == 6) {
      unaff_r7[0x11] = unaff_r7[9];
      piVar11 = (int *)unaff_r7[0xf];
      uVar9 = unaff_r7[6];
      unaff_r7[0x10] = unaff_r7[7];
      unaff_r7[0xd] = 6;
      goto LAB_0c1fde3e;
    }
    FUN_0c1c7794();
    iVar1 = FUN_0c1c5b3c();
    if (iVar1 != 0) goto LAB_0c1fdf8a;
    uVar9 = unaff_r7[0x17];
    uVar10 = *(uint *)(unaff_r7[0x12] + 4) & 0x7fffffff;
    unaff_r7[2] = unaff_r7[0x16];
    unaff_r7[4] = uVar9;
    if ((int)-uVar9 < (int)(uint)(uVar10 < unaff_r7[0x16])) {
      unaff_r7[0x16] = uVar10;
      unaff_r7[2] = uVar10;
      unaff_r7[0x17] = 0;
      unaff_r7[4] = 0;
    }
    else if ((int)uVar9 < 0) {
      unaff_r7[0x16] = 0;
      unaff_r7[0x17] = 0;
      unaff_r7[2] = 0;
      unaff_r7[4] = 0;
    }
    FUN_0c1b8294();
    **(int **)(unaff_r4 + 0x24) = **(int **)(unaff_r4 + 0x24) + 1;
    uVar13 = FUN_0c1f02fc();
    uVar9 = (uint)((ulonglong)uVar13 >> 0x20);
    piVar6 = (int *)uVar13;
    unaff_r7[0xd] = uVar4;
    unaff_r7[9] = uVar9;
    if (uVar9 == 6) {
      piVar11 = (int *)unaff_r7[0xf];
      uVar9 = unaff_r7[6];
      unaff_r7[0x10] = unaff_r7[7];
      unaff_r7[0x11] = 6;
      goto LAB_0c1fde3e;
    }
    if (0xfffffff4ffffffff < uVar15) {
      *(int *)unaff_r7[0xc] = *(int *)unaff_r7[0xc] + 1;
    }
    iVar1 = FUN_0c1c9408();
    if (iVar1 < 0) goto LAB_0c1fe260;
    uVar10 = unaff_r7[0x15];
    uVar9 = 1;
    if (1 < uVar10) {
      unaff_r7[1] = uVar4;
      do {
        FUN_0c1c7bf8();
        if ((extraout_r1 == 6) ||
           (((extraout_r1 != 3 && (FUN_0c1bdd88(), extraout_r1_00 == 6)) ||
            (iVar1 = FUN_0c1c9158(), iVar1 < 0)))) {
          uVar4 = unaff_r7[1];
          piVar11 = (int *)unaff_r7[0xf];
          goto LAB_0c1fde34;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar10);
      uVar4 = unaff_r7[1];
    }
    FUN_0c1b8294();
    uVar13 = FUN_0c1c7794();
    uVar9 = (uint)((ulonglong)uVar13 >> 0x20);
    piVar11 = (int *)uVar13;
    unaff_r7[0xf] = (uint)piVar11;
    unaff_r7[6] = uVar9;
    if (uVar9 == 6) {
      unaff_r7[0x11] = unaff_r7[9];
      unaff_r7[0x10] = unaff_r7[7];
      uVar9 = 6;
      goto LAB_0c1fde3e;
    }
    if (unaff_r7[5] != 0) {
      iVar1 = FUN_0c1c9158();
      if (-1 < iVar1) {
        if (0xfffffff4 < unaff_r7[0x13]) {
          *(int *)unaff_r7[0x12] = *(int *)unaff_r7[0x12] + 1;
        }
        iVar1 = FUN_0c1c9158();
        if (-1 < iVar1) {
          uVar9 = unaff_r7[6];
          if (uVar9 == 3) {
LAB_0c1fe1ac:
            unaff_r7[0x21] = unaff_r7[9];
            unaff_r7[0x1e] = 0;
            unaff_r7[0x1f] = 3;
            unaff_r7[0x20] = (uint)piVar6;
            FUN_0c1b8294();
            FUN_0c1fd468();
            uVar13 = FUN_0c1bdd88();
            unaff_r7[10] = (uint)uVar13;
            unaff_r7[7] = (uint)((ulonglong)uVar13 >> 0x20);
            goto LAB_0c1fd986;
          }
          if (0xfffffff4 < uVar9) {
            *(int *)unaff_r7[0xf] = *(int *)unaff_r7[0xf] + 1;
          }
          iVar1 = FUN_0c1c9158();
          if (-1 < iVar1) goto LAB_0c1fe1ac;
          unaff_r7[0x11] = unaff_r7[9];
          piVar11 = (int *)unaff_r7[0xf];
          goto LAB_0c1fe3d2;
        }
      }
LAB_0c1fe260:
      piVar11 = (int *)unaff_r7[0xf];
      goto LAB_0c1fde34;
    }
    if (unaff_r7[6] == 3) {
      uVar13 = *(undefined8 *)(unaff_r7 + 5);
    }
    else {
      uVar13 = FUN_0c1e452c();
      if ((int)((ulonglong)uVar13 >> 0x20) == 6) {
        unaff_r7[0x11] = unaff_r7[9];
        piVar11 = (int *)unaff_r7[0xf];
        unaff_r7[0x10] = unaff_r7[7];
        uVar10 = unaff_r7[0x18];
        uVar9 = unaff_r7[6];
        unaff_r7[0xf] = unaff_r7[0x19];
        goto LAB_0c1fdc78;
      }
    }
    unaff_r7[0x1e] = unaff_r7[0xc];
    unaff_r7[0x1f] = uVar4;
    unaff_r7[0x20] = unaff_r7[0x12];
    unaff_r7[0x21] = unaff_r7[0x13];
    unaff_r7[0x27] = (uint)((ulonglong)uVar13 >> 0x20);
    unaff_r7[0x22] = unaff_r7[2];
    unaff_r7[0x23] = unaff_r7[4];
    unaff_r7[0x24] = (uint)piVar6;
    unaff_r7[0x25] = unaff_r7[9];
    unaff_r7[0x26] = (uint)uVar13;
    unaff_r7[0x28] = unaff_r7[0xb];
    unaff_r7[0x29] = unaff_r7[8];
    FUN_0c1b8294();
    uVar13 = FUN_0c1d9718();
    unaff_r7[10] = (uint)uVar13;
    unaff_r7[7] = (uint)((ulonglong)uVar13 >> 0x20);
    FUN_0c1b8294();
LAB_0c1fd986:
    if (unaff_r7[7] == 6) {
      uVar9 = unaff_r7[6];
      piVar11 = (int *)unaff_r7[0xf];
      unaff_r7[0x11] = unaff_r7[9];
LAB_0c1fe3d2:
      unaff_r7[0x10] = unaff_r7[7];
      goto LAB_0c1fde3e;
    }
    uVar10 = *unaff_r7;
    uVar9 = unaff_r7[2];
    iVar1 = (int)uVar10 >> 0x1f;
    uVar7 = unaff_r7[4];
    if ((int)((uVar7 - iVar1) - (uint)(uVar9 < uVar10)) < 0 ==
        (SBORROW4(uVar7,iVar1) != SBORROW4(uVar7 - iVar1,(uint)(uVar9 < uVar10)))) {
      FUN_0c1d22f4(unaff_r7 + 0x18,unaff_r7[0x12],*unaff_r7,uVar9);
      FUN_0c1d250c(unaff_r7 + 0x18,extraout_r1_08,unaff_r7[10],unaff_r7[7]);
      uVar10 = unaff_r7[3];
      piVar5 = (int *)(uVar9 + (*(uint *)(unaff_r7[0xc] + 4) & 0x7fffffff));
      unaff_r7[3] = uVar10 + 1;
      *unaff_r7 = (uint)piVar5;
      if ((int)unaff_r7[0x34] <= (int)(uVar10 + 1)) {
        piVar11 = (int *)unaff_r7[0xf];
        goto LAB_0c1fd9be;
      }
      goto LAB_0c1fd77e;
    }
    uVar9 = unaff_r7[3];
    unaff_r7[3] = uVar9 + 1;
    if ((int)unaff_r7[0x34] <= (int)(uVar9 + 1)) goto code_r0x0c1fd9b0;
    goto LAB_0c1fd77e;
  }
LAB_0c1fdf8a:
  unaff_r7[0xd] = uVar4;
  piVar11 = (int *)unaff_r7[0xf];
LAB_0c1fde34:
  uVar9 = unaff_r7[6];
  unaff_r7[0x11] = unaff_r7[9];
  unaff_r7[0x10] = unaff_r7[7];
LAB_0c1fde3e:
  uVar10 = unaff_r7[0x18];
  unaff_r7[0xf] = unaff_r7[0x19];
LAB_0c1fdc78:
  uVar13 = 0x600000000;
  (**(code **)(*(int *)(uVar10 + 0x10) + 4))(*(int *)(uVar10 + 0x10) + 0x10,unaff_r7[0xf]);
LAB_0c1fdc82:
  FUN_0c1b834c(unaff_r7 + 0x2a);
  uVar2 = extraout_r1_01;
  if (0xfffffff4 < unaff_r7[0xe]) {
    piVar5 = (int *)unaff_r7[0xb];
    iVar1 = *piVar5;
    *piVar5 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_01,piVar5,unaff_r7[8]);
      uVar2 = extraout_r1_05;
    }
  }
  if (0xfffffff4 < unaff_r7[0xd]) {
    piVar5 = (int *)unaff_r7[0xc];
    iVar1 = *piVar5;
    *piVar5 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar2,piVar5,uVar4);
      uVar2 = extraout_r1_06;
    }
  }
  if ((0xfffffff4 < unaff_r7[0x11]) && (iVar1 = *piVar6, *piVar6 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar2,piVar6,unaff_r7[9]);
    uVar2 = extraout_r1_03;
  }
  if (0xfffffff4 < unaff_r7[0x10]) {
    piVar6 = (int *)unaff_r7[10];
    iVar1 = *piVar6;
    *piVar6 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar2,piVar6,unaff_r7[7]);
      uVar2 = extraout_r1_04;
    }
  }
  if ((0xfffffff4 < uVar9) && (iVar1 = *piVar11, *piVar11 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar2,piVar11,unaff_r7[6]);
    uVar2 = extraout_r1_02;
  }
  if (0xfffffff4 < unaff_r7[0x13]) {
    piVar6 = (int *)unaff_r7[0x12];
    iVar1 = *piVar6;
    *piVar6 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar2,piVar6,unaff_r7[0x13]);
    }
  }
  return uVar13;
}



// FUN_0c6385a8 @ 0xc6385a8  (thumb)

undefined4 FUN_0c6385a8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_r4;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int unaff_r6;
  undefined4 uVar11;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 *puVar12;
  bool bVar13;
  
  iVar1 = FUN_0c1760c8();
  iVar2 = FUN_0c1760c8();
  iVar3 = FUN_0c1760c8();
  if (((((unaff_r6 == 0) || (unaff_r8 == 0)) || (unaff_r9 == 0)) || ((param_1 == 0 || (iVar1 == 0)))
      ) || ((iVar2 == 0 || (iVar3 == 0)))) {
    FUN_0c130d20(3,0x2cc0cae8,0x2cd48f2c);
    iVar1 = FUN_0c1760c8();
  }
  else {
    iVar5 = unaff_r7[5];
    *(undefined4 *)(iVar5 + 0x238) = *(undefined4 *)(unaff_r6 + 0x18);
    *(undefined4 *)(iVar5 + 0x23c) = *(undefined4 *)(unaff_r8 + 0x18);
    *(undefined4 *)(iVar5 + 0x240) = *(undefined4 *)(unaff_r9 + 0x18);
    *(undefined4 *)(iVar5 + 0x244) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(iVar5 + 0x248) = *(undefined4 *)(iVar1 + 0x18);
    *(undefined4 *)(iVar5 + 0x24c) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(iVar5 + 0x250) = *(undefined4 *)(iVar3 + 0x18);
    iVar1 = FUN_0c1760c8();
  }
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc0cc08,0x2cd48f2c);
  }
  else {
    *(undefined4 *)(unaff_r7[5] + 0x234) = 0;
    for (piVar8 = *(int **)(iVar1 + 8); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
LAB_0c63864a:
      iVar1 = FUN_0c1760c8(piVar8,0x2ccbbda8);
      if (iVar1 == 0) goto LAB_0c63882e;
      uVar11 = *(undefined4 *)(iVar1 + 0x10);
      iVar2 = FUN_0c1760c8(piVar8,0x2cc0cb44);
      iVar3 = *(int *)(iVar2 + 0x18);
      iVar2 = report_screen_on_count_power_event(iVar3 * 0x1c);
      unaff_r7[4] = iVar2;
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cc0cb50,0x2cd48f2c);
        iVar1 = *(int *)(unaff_r7[5] + 0x234);
        if (iVar1 < 1) goto LAB_0c638bb0;
        iVar3 = unaff_r7[4];
        iVar5 = unaff_r7[5];
        iVar2 = iVar3;
        goto LAB_0c638b86;
      }
      iVar2 = FUN_0c1760c8(piVar8,uVar11);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cc0cbc8,0x2cd48f2c,*(undefined4 *)(iVar1 + 0x10));
        aod_alarm_cb(unaff_r7[4]);
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) break;
        goto LAB_0c63864a;
      }
      iVar1 = FUN_0c176ad8();
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cc0cb7c,0x2cd48f2c,uVar11);
        goto LAB_0c63864a;
      }
      unaff_r7[2] = piVar8;
      unaff_r7[3] = unaff_r4;
      puVar12 = (undefined4 *)unaff_r7[4];
      unaff_r7[1] = iVar3;
      for (iVar1 = 0; iVar3 = FUN_0c17607c(iVar2), iVar1 < iVar3; iVar1 = iVar1 + 1) {
        iVar3 = FUN_0c17609c(iVar2,iVar1);
        iVar5 = FUN_0c176ad8();
        if (iVar5 == 0) {
          FUN_0c130d20(3,0x2cc0cb7c,0x2cd48f2c,*(undefined4 *)(iVar3 + 0x10));
        }
        else {
          iVar5 = FUN_0c17607c(iVar3);
          if (0 < iVar5) {
            iVar9 = 0;
            do {
              iVar4 = FUN_0c17609c(iVar3,iVar9);
              (unaff_r7 + 7)[iVar9] = *(undefined4 *)(iVar4 + 0x18);
              if (iVar9 == 6) {
                uVar6 = unaff_r7[10];
                uVar10 = unaff_r7[0xb];
                uVar11 = unaff_r7[8];
                puVar12[2] = unaff_r7[9];
                puVar12[3] = uVar6;
                uVar6 = unaff_r7[7];
                puVar12[5] = unaff_r7[0xc];
                uVar7 = unaff_r7[0xd];
                *puVar12 = uVar6;
                puVar12[1] = uVar11;
                puVar12[4] = uVar10;
                puVar12[6] = uVar7;
                if (iVar5 == 7) break;
                FUN_0c17609c(iVar3,7);
                iVar9 = 7;
              }
              iVar9 = iVar9 + 1;
            } while (iVar5 != iVar9);
          }
        }
        puVar12 = puVar12 + 7;
      }
      iVar2 = unaff_r7[5];
      uVar11 = unaff_r7[1];
      iVar1 = iVar2 + *(int *)(iVar2 + 0x234) * 0x18;
      *(undefined4 *)(iVar1 + 0x144) = unaff_r7[4];
      *(undefined4 *)(iVar1 + 0x148) = uVar11;
      piVar8 = (int *)unaff_r7[2];
      unaff_r4 = unaff_r7[3];
      iVar1 = FUN_0c1760c8(piVar8,0x2cb579e0);
      *(undefined4 *)(iVar2 + *(int *)(iVar2 + 0x234) * 0x18 + 0x14c) =
           *(undefined4 *)(iVar1 + 0x18);
      iVar1 = FUN_0c1760c8(piVar8,0x2cc0cba4);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar2 + *(int *)(iVar2 + 0x234) * 0x18 + 0x150) =
             *(undefined4 *)(iVar1 + 0x18);
      }
      iVar1 = FUN_0c1760c8(piVar8,0x2cc0cbb0);
      if (iVar1 != 0) {
        *(undefined4 *)(unaff_r7[5] + *(int *)(unaff_r7[5] + 0x234) * 0x18 + 0x154) =
             *(undefined4 *)(iVar1 + 0x18);
      }
      iVar1 = FUN_0c1760c8(piVar8,0x2cc0cbbc);
      if (iVar1 == 0) {
        iVar2 = *(int *)(unaff_r7[5] + 0x234);
      }
      else {
        iVar2 = *(int *)(unaff_r7[5] + 0x234);
        *(undefined4 *)(unaff_r7[5] + iVar2 * 0x18 + 0x158) = *(undefined4 *)(iVar1 + 0x18);
      }
      *(int *)(unaff_r7[5] + 0x234) = iVar2 + 1;
LAB_0c63882e:
    }
  }
  iVar1 = FUN_0c1760c8(unaff_r4,0x2cc0cc38);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 8), iVar1 != 0)) {
    iVar2 = FUN_0c1760c8(iVar1,0x2cc0cc60);
    iVar3 = FUN_0c1760c8(iVar1,0x2cc0c990);
    iVar5 = FUN_0c1760c8(iVar1,0x2cc0c9a0);
    if ((iVar2 != 0) && ((iVar3 != 0 && (iVar5 != 0)))) {
      iVar9 = unaff_r7[5];
      *(undefined4 *)(iVar9 + 0x2b0) = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(iVar9 + 0x2a4) = *(undefined4 *)(iVar3 + 0x18);
      *(undefined4 *)(iVar9 + 0x2a8) = *(undefined4 *)(iVar5 + 0x18);
    }
    iVar1 = FUN_0c1760c8(iVar1,0x2cc0cc74);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cc0ccbc,0x2cd48f2c);
    }
    else {
      iVar3 = unaff_r7[5];
      unaff_r7[4] = unaff_r4;
      for (iVar2 = 0; iVar5 = FUN_0c17607c(iVar1), iVar2 < iVar5; iVar2 = iVar2 + 1) {
        uVar11 = FUN_0c17609c(iVar1,iVar2);
        iVar5 = FUN_0c176ad8();
        if (iVar5 == 0) {
          FUN_0c130d20(3,0x2cc0cc84,0x2cd48f2c);
        }
        else {
          iVar5 = FUN_0c17607c(uVar11);
          if (0 < iVar5) {
            iVar9 = 0;
            puVar12 = unaff_r7 + 7;
            do {
              while( true ) {
                iVar4 = FUN_0c17609c(uVar11,iVar9);
                bVar13 = iVar9 != 2;
                *puVar12 = *(undefined4 *)(iVar4 + 0x18);
                iVar9 = iVar9 + 1;
                if (bVar13) break;
                *(undefined4 *)(iVar3 + 0x26c) = unaff_r7[8];
                *(undefined4 *)(iVar3 + 0x270) = unaff_r7[9];
                *(undefined4 *)(iVar3 + 0x268) = unaff_r7[7];
                if (iVar5 == 3) goto LAB_0c6388a8;
                iVar9 = 3;
                puVar12 = puVar12 + 1;
              }
              puVar12 = puVar12 + 1;
            } while (iVar5 != iVar9);
          }
        }
LAB_0c6388a8:
        iVar3 = iVar3 + 0xc;
      }
      unaff_r4 = unaff_r7[4];
    }
  }
  iVar1 = FUN_0c1760c8(unaff_r4,0x2cc0cd04);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 8), iVar1 != 0)) {
    iVar2 = FUN_0c1760c8(iVar1,0x2cc0cd2c);
    iVar3 = FUN_0c1760c8(iVar1,0x2cc0c990);
    iVar5 = FUN_0c1760c8(iVar1,0x2cc0c9a0);
    if ((iVar2 != 0) && ((iVar3 != 0 && (iVar5 != 0)))) {
      iVar9 = unaff_r7[5];
      *(undefined4 *)(iVar9 + 0x2fc) = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(iVar9 + 0x2f0) = *(undefined4 *)(iVar3 + 0x18);
      *(undefined4 *)(iVar9 + 0x2f4) = *(undefined4 *)(iVar5 + 0x18);
    }
    iVar1 = FUN_0c1760c8(iVar1,0x2cc0cc74);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cc0cd40,0x2cd48f2c);
    }
    else {
      iVar3 = unaff_r7[5];
      for (iVar2 = 0; iVar5 = FUN_0c17607c(iVar1), iVar2 < iVar5; iVar2 = iVar2 + 1) {
        uVar11 = FUN_0c17609c(iVar1,iVar2);
        iVar5 = FUN_0c176ad8();
        if ((iVar5 != 0) && (iVar5 = FUN_0c17607c(uVar11), 2 < iVar5)) {
          iVar5 = FUN_0c17609c(uVar11,0);
          iVar9 = FUN_0c17609c(uVar11,1);
          iVar4 = FUN_0c17609c(uVar11,2);
          if ((iVar5 != 0) && ((iVar9 != 0 && (iVar4 != 0)))) {
            *(undefined4 *)(iVar3 + 0x2b4) = *(undefined4 *)(iVar5 + 0x18);
            *(undefined4 *)(iVar3 + 0x2b8) = *(undefined4 *)(iVar9 + 0x18);
            *(undefined4 *)(iVar3 + 700) = *(undefined4 *)(iVar4 + 0x18);
          }
        }
        iVar3 = iVar3 + 0xc;
      }
    }
  }
  png_set_keep_unknown_chunks(unaff_r4);
  aod_alarm_cb(*unaff_r7);
  return 0;
LAB_0c638b86:
  if (*(int *)(iVar5 + 0x144) != 0) {
    aod_alarm_cb();
    iVar1 = unaff_r7[5];
    *(int *)(iVar5 + 0x144) = iVar3;
    iVar1 = *(int *)(iVar1 + 0x234);
    iVar2 = iVar2 + 1;
    iVar5 = iVar5 + 0x18;
    if (iVar1 <= iVar2) goto LAB_0c638bb0;
    goto LAB_0c638b86;
  }
  iVar2 = iVar2 + 1;
  iVar5 = iVar5 + 0x18;
  if (iVar1 <= iVar2) {
LAB_0c638bb0:
    png_set_keep_unknown_chunks(unaff_r4);
    aod_alarm_cb(*unaff_r7);
    return 0xffffffff;
  }
  goto LAB_0c638b86;
}



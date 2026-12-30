// FUN_0c9fc948 @ 0xc9fc948  (thumb)

void FUN_0c9fc948(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int unaff_r7;
  int iVar14;
  undefined4 *puVar15;
  int unaff_r8;
  undefined4 *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  undefined4 *puVar16;
  char in_OV;
  bool bVar17;
  undefined4 *puVar18;
  
  while( true ) {
    iVar14 = *(int *)(unaff_r7 + 0x10);
    piVar12 = *(int **)(iVar14 + 0x10);
    uVar10 = *(uint *)(iVar14 + 0x20);
    puVar18 = (undefined4 *)(iVar14 + 0x24);
    *puVar18 = *(undefined4 *)(iVar14 + 0x14);
    *(undefined4 *)(iVar14 + 0x28) = *(undefined4 *)(iVar14 + 4);
    *(uint *)(iVar14 + 0x2c) = uVar10 >> 0x12;
    *(uint *)(iVar14 + 0x30) = uVar10;
    *(undefined4 **)(iVar14 + 0x34) = puVar18;
    *puVar18 = *(undefined4 *)(iVar14 + 0x14);
    *(undefined4 *)(iVar14 + 0x28) = *(undefined4 *)(iVar14 + 4);
    *(uint *)(iVar14 + 0x2c) = uVar10 >> 0x12;
    *(uint *)(iVar14 + 0x30) = uVar10;
    *(undefined4 **)(iVar14 + 0x34) = puVar18;
    iVar14 = *(int *)(iVar14 + 0x28);
    puVar18 = (undefined4 *)piVar12[1];
    piVar13 = (int *)piVar12[2];
    puVar15 = (undefined4 *)piVar12[3];
    pcVar6 = (code *)(uVar10 >> 0x12);
    if (pcVar6 != (code *)0x0) goto LAB_0c9fca3a;
    uVar7 = uVar10 >> 0x12;
    puVar9 = puVar18;
    if (uVar7 != 0) goto LAB_0c9fc9be;
    if (uVar10 >> 0x12 != 0) break;
    unaff_r7 = puVar15[5];
  }
  bVar17 = false;
  if (uVar10 >> 0x12 == 0) goto LAB_0c9fc8c6;
  if (uVar10 >> 0x12 != 0) {
    FUN_0c9f8880(piVar13 + 5);
    puVar9 = puVar15 + 6;
    puVar15[6] = 0;
    uVar1 = *(undefined4 *)(unaff_r8 + 0x24);
    puVar15[7] = 0;
    iVar14 = FUN_0c9f86a0(uVar1,puVar18,puVar9);
    if (iVar14 == 0) {
      if ((code *)piVar13[0xb] != (code *)0x0) {
        (*(code *)piVar13[0xb])(puVar9,piVar13[0xc]);
      }
      FUN_0c9f8880(puVar9);
      if (piVar13[0xd] != 0) {
        FUN_0c2239dc();
        FUN_0c21b874(piVar13[0xd],&UNK_0cabb845);
      }
      iVar14 = *piVar13;
      *(int *)piVar13[1] = iVar14;
      *(int *)(iVar14 + 4) = piVar13[1];
      aod_alarm_cb(piVar13);
    }
    goto LAB_0c9fc7aa;
  }
  if (*piVar12 == 0x11) {
    puVar9 = puVar15 + 6;
    uVar1 = *(undefined4 *)(unaff_r8 + 0x24);
    puVar15[6] = 0;
    puVar15[7] = 0;
    puVar15[8] = 0;
    puVar15[9] = 0;
    puVar15[10] = 0;
    if (uVar10 >> 0x12 == 8) {
      iVar14 = FUN_0c9f8464(uVar1,puVar18,puVar9);
      if (iVar14 == 0) {
        for (iVar14 = *(int *)(unaff_r8 + 0xc); unaff_r8 + 8 != iVar14;
            iVar14 = *(int *)(iVar14 + 4)) {
          iVar11 = *(int *)(iVar14 + 0xc);
          if (0 < iVar11) {
            iVar2 = 0;
            do {
              if (*(char *)(iVar14 + 8) != '\x04') break;
              iVar3 = FUN_0c130b48(puVar9,*(int *)(iVar14 + 0x10) + iVar2 * 0xc,0xc);
              if ((iVar3 == 0) && (*(code **)(iVar14 + 0x14) != (code *)0x0)) {
                (**(code **)(iVar14 + 0x14))(0,puVar9,*(undefined4 *)(iVar14 + 0x18));
                iVar11 = *(int *)(iVar14 + 0xc);
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < iVar11);
          }
        }
        if (*(code **)(unaff_r8 + 0x14) != (code *)0x0) {
          (**(code **)(unaff_r8 + 0x14))();
        }
        FUN_0c9f8644(puVar9);
      }
    }
    else {
      iVar14 = FUN_0c9f94d0();
      if (iVar14 == 0) {
        for (iVar14 = *(int *)(unaff_r8 + 0xc); iVar14 != unaff_r8 + 8;
            iVar14 = *(int *)(iVar14 + 4)) {
          iVar11 = *(int *)(iVar14 + 0xc);
          if (0 < iVar11) {
            iVar2 = 0;
            do {
              if (*(char *)(iVar14 + 8) != '\r') break;
              iVar3 = FUN_0c130b48(puVar9,*(int *)(iVar14 + 0x10) + iVar2 * 0xc,0xc);
              if ((iVar3 == 0) && (*(code **)(iVar14 + 0x14) != (code *)0x0)) {
                (**(code **)(iVar14 + 0x14))(0,puVar9,*(undefined4 *)(iVar14 + 0x18));
                iVar11 = *(int *)(iVar14 + 0xc);
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < iVar11);
          }
        }
        if (*(code **)(unaff_r8 + 0x1c) != (code *)0x0) {
          (**(code **)(unaff_r8 + 0x1c))();
        }
        FUN_0c9f96b0(puVar9);
      }
    }
    goto LAB_0c9fc7aa;
  }
  unaff_r9 = puVar15 + 4;
  uVar1 = *(undefined4 *)(unaff_r8 + 0x24);
  puVar15[4] = 0;
  puVar15[5] = 0;
  iVar14 = FUN_0c9f9448(uVar1,puVar18,unaff_r9);
  if (iVar14 != 0) goto LAB_0c9fc7aa;
  unaff_r10 = *(int **)(unaff_r8 + 0xc);
  piVar13 = (int *)(unaff_r8 + 8);
  if (piVar13 != unaff_r10) {
    puVar9 = puVar15 + 6;
    puVar15[2] = unaff_r9;
    puVar15[3] = puVar18;
    do {
      uVar7 = 0;
      iVar14 = puVar15[4];
      *puVar9 = 0;
      puVar9[1] = 0;
      if (0 < iVar14) {
LAB_0c9fc9be:
        *puVar15 = puVar9;
        puVar15[1] = piVar13;
        iVar11 = unaff_r10[3];
        uVar10 = uVar7;
        do {
          if (0 < iVar11) {
            iVar14 = 0;
            cVar4 = (char)unaff_r10[2];
            do {
              while (cVar4 == '\v') {
                while (iVar2 = FUN_0c130b48(puVar15[5] + uVar7 * 0x20,unaff_r10[4] + iVar14 * 0xc,
                                            0xc), iVar2 != 0) {
                  iVar14 = iVar14 + 1;
                  if (iVar11 <= iVar14) goto LAB_0c9fc9fa;
                }
                iVar11 = puVar15[6];
                puVar15[6] = iVar11 + 1;
                uVar10 = power_event_report_callback(uVar10,(iVar11 + 1) * 0x20);
                puVar15[7] = uVar10;
                if (uVar10 == 0) {
                  puVar18 = (undefined4 *)puVar15[3];
                  FUN_0c9f9454(puVar15[2]);
                  goto LAB_0c9fc7aa;
                }
                iVar14 = iVar14 + 1;
                puVar18 = (undefined4 *)(uVar10 + (puVar15[6] + 0x7ffffff) * 0x20);
                puVar9 = (undefined4 *)(puVar15[5] + uVar7 * 0x20);
                uVar1 = puVar9[1];
                uVar5 = puVar9[2];
                uVar8 = puVar9[3];
                *puVar18 = *puVar9;
                puVar18[1] = uVar1;
                puVar18[2] = uVar5;
                puVar18[3] = uVar8;
                uVar1 = puVar9[5];
                uVar5 = puVar9[6];
                uVar8 = puVar9[7];
                puVar18[4] = puVar9[4];
                puVar18[5] = uVar1;
                puVar18[6] = uVar5;
                puVar18[7] = uVar8;
                iVar11 = unaff_r10[3];
                if (iVar11 <= iVar14) goto LAB_0c9fc9fa;
                cVar4 = (char)unaff_r10[2];
              }
              iVar14 = iVar14 + 1;
            } while ((iVar14 < iVar11) && (cVar4 != '\x02'));
LAB_0c9fc9fa:
            iVar14 = puVar15[4];
          }
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < iVar14);
        puVar9 = (undefined4 *)*puVar15;
        piVar13 = (int *)puVar15[1];
        if ((uVar10 != 0) && (0 < (int)puVar15[6])) {
          (*(code *)unaff_r10[5])(0,puVar9,unaff_r10[6]);
          aod_alarm_cb(puVar15[7]);
        }
      }
      unaff_r10 = (int *)unaff_r10[1];
    } while (piVar13 != unaff_r10);
    unaff_r9 = (undefined4 *)puVar15[2];
    puVar18 = (undefined4 *)puVar15[3];
  }
  pcVar6 = *(code **)(unaff_r8 + 0x18);
  if (pcVar6 != (code *)0x0) {
LAB_0c9fca3a:
    (*pcVar6)();
  }
  FUN_0c9f9454(unaff_r9);
  goto LAB_0c9fc7aa;
LAB_0c9fc8c6:
  if (bVar17 != (bool)in_OV) goto LAB_0c9fc8a0;
  do {
    iVar14 = puVar15[4];
    do {
      unaff_r11 = unaff_r11 + 1;
      if (iVar14 <= unaff_r11) {
        piVar12 = (int *)*puVar15;
        if ((puVar18 != (undefined4 *)0x0) && (0 < (int)puVar15[6])) {
          (*(code *)piVar13[5])(0,unaff_r10,piVar13[6]);
          aod_alarm_cb(puVar15[7]);
        }
        do {
          piVar13 = (int *)piVar13[1];
          if (piVar13 == piVar12) {
            puVar18 = (undefined4 *)puVar15[3];
            uVar1 = puVar15[2];
            pcVar6 = *(code **)(puVar15[1] + 0x10);
            if (pcVar6 != (code *)0x0) {
              (*pcVar6)(puVar15[1],uVar1);
            }
            FUN_0c9f8410(uVar1);
            goto LAB_0c9fc7aa;
          }
          iVar14 = puVar15[4];
          *unaff_r10 = 0;
          unaff_r10[1] = 0;
        } while (iVar14 < 1);
        *puVar15 = piVar12;
        unaff_r11 = 0;
        uVar10 = piVar13[3];
        puVar18 = (undefined4 *)0x0;
      }
    } while ((int)uVar10 < 1);
    unaff_r8 = 0;
    unaff_r9 = (undefined4 *)(unaff_r11 << 5);
LAB_0c9fc8a0:
  } while ((char)piVar13[2] != '\x02');
  iVar14 = FUN_0c130b48(puVar15[5] + (int)unaff_r9,piVar13[4] + unaff_r8 * 0xc,0xc);
  if (iVar14 == 0) {
    iVar14 = puVar15[6];
    puVar15[6] = iVar14 + 1;
    puVar18 = (undefined4 *)power_event_report_callback(puVar18,(iVar14 + 1) * 0x20);
    puVar15[7] = puVar18;
    if (puVar18 == (undefined4 *)0x0) {
      puVar18 = (undefined4 *)puVar15[3];
      FUN_0c9f8410(puVar15[2]);
LAB_0c9fc7aa:
      png_set_keep_unknown_chunks(puVar18);
      return;
    }
    puVar9 = puVar18 + (puVar15[6] + 0x7ffffff) * 8;
    puVar16 = (undefined4 *)(puVar15[5] + (int)unaff_r9);
    uVar1 = puVar16[1];
    uVar5 = puVar16[2];
    uVar8 = puVar16[3];
    *puVar9 = *puVar16;
    puVar9[1] = uVar1;
    puVar9[2] = uVar5;
    puVar9[3] = uVar8;
    uVar1 = puVar16[5];
    uVar5 = puVar16[6];
    uVar8 = puVar16[7];
    puVar9[4] = puVar16[4];
    puVar9[5] = uVar1;
    puVar9[6] = uVar5;
    puVar9[7] = uVar8;
    uVar10 = piVar13[3];
  }
  unaff_r8 = unaff_r8 + 1;
  in_OV = SBORROW4(unaff_r8,uVar10);
  bVar17 = (int)(unaff_r8 - uVar10) < 0;
  goto LAB_0c9fc8c6;
}



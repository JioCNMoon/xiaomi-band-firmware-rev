// FUN_0c9fc93c @ 0xc9fc93c  (thumb)

/* WARNING: Instruction at (ram,0x0c9fc9aa) overlaps instruction at (ram,0x0c9fc9a8)
    */

void FUN_0c9fc93c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint uVar9;
  int iVar10;
  int *unaff_r6;
  int *piVar11;
  undefined4 *unaff_r7;
  int iVar12;
  int unaff_r8;
  undefined4 *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  undefined4 *puVar13;
  char in_ZR;
  char in_OV;
  bool bVar14;
  undefined4 *puVar15;
  
  if (in_ZR != '\0') goto LAB_0c9fca24;
  puVar15 = unaff_r4;
  if (unaff_r5 >> 0x12 == 0) {
code_r0x0c9fc9a8:
    unaff_r4 = unaff_r7 + 6;
    unaff_r7[2] = unaff_r9;
    unaff_r7[3] = puVar15;
    do {
      uVar7 = 0;
      iVar12 = unaff_r7[4];
      *unaff_r4 = 0;
      unaff_r4[1] = 0;
      if (0 < iVar12) {
LAB_0c9fc9be:
        *unaff_r7 = unaff_r4;
        unaff_r7[1] = unaff_r6;
        iVar10 = unaff_r10[3];
        uVar9 = uVar7;
        do {
          if (0 < iVar10) {
            iVar12 = 0;
            cVar4 = (char)unaff_r10[2];
            do {
              while (cVar4 == '\v') {
                while (iVar2 = FUN_0c130b48(unaff_r7[5] + uVar7 * 0x20,unaff_r10[4] + iVar12 * 0xc,
                                            0xc), iVar2 != 0) {
                  iVar12 = iVar12 + 1;
                  if (iVar10 <= iVar12) goto LAB_0c9fc9fa;
                }
                iVar10 = unaff_r7[6];
                unaff_r7[6] = iVar10 + 1;
                uVar9 = power_event_report_callback(uVar9,(iVar10 + 1) * 0x20);
                unaff_r7[7] = uVar9;
                if (uVar9 == 0) {
                  unaff_r4 = (undefined4 *)unaff_r7[3];
                  FUN_0c9f9454(unaff_r7[2]);
                  goto LAB_0c9fc7aa;
                }
                iVar12 = iVar12 + 1;
                puVar15 = (undefined4 *)(uVar9 + (unaff_r7[6] + 0x7ffffff) * 0x20);
                puVar13 = (undefined4 *)(unaff_r7[5] + uVar7 * 0x20);
                uVar1 = puVar13[1];
                uVar5 = puVar13[2];
                uVar8 = puVar13[3];
                *puVar15 = *puVar13;
                puVar15[1] = uVar1;
                puVar15[2] = uVar5;
                puVar15[3] = uVar8;
                uVar1 = puVar13[5];
                uVar5 = puVar13[6];
                uVar8 = puVar13[7];
                puVar15[4] = puVar13[4];
                puVar15[5] = uVar1;
                puVar15[6] = uVar5;
                puVar15[7] = uVar8;
                iVar10 = unaff_r10[3];
                if (iVar10 <= iVar12) goto LAB_0c9fc9fa;
                cVar4 = (char)unaff_r10[2];
              }
              iVar12 = iVar12 + 1;
            } while ((iVar12 < iVar10) && (cVar4 != '\x02'));
LAB_0c9fc9fa:
            iVar12 = unaff_r7[4];
          }
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < iVar12);
        unaff_r4 = (undefined4 *)*unaff_r7;
        unaff_r6 = (int *)unaff_r7[1];
        if ((uVar9 != 0) && (0 < (int)unaff_r7[6])) {
          (*(code *)unaff_r10[5])(0,unaff_r4,unaff_r10[6]);
          aod_alarm_cb(unaff_r7[7]);
        }
      }
LAB_0c9fca24:
      unaff_r10 = (int *)unaff_r10[1];
    } while (unaff_r6 != unaff_r10);
    unaff_r9 = (undefined4 *)unaff_r7[2];
    unaff_r4 = (undefined4 *)unaff_r7[3];
  }
  else {
    do {
      iVar12 = *(int *)(unaff_r7[5] + 0x10);
      piVar11 = *(int **)(iVar12 + 0x10);
      uVar9 = *(uint *)(iVar12 + 0x20);
      puVar15 = (undefined4 *)(iVar12 + 0x24);
      *puVar15 = *(undefined4 *)(iVar12 + 0x14);
      *(undefined4 *)(iVar12 + 0x28) = *(undefined4 *)(iVar12 + 4);
      *(uint *)(iVar12 + 0x2c) = uVar9 >> 0x12;
      *(uint *)(iVar12 + 0x30) = uVar9;
      *(undefined4 **)(iVar12 + 0x34) = puVar15;
      *puVar15 = *(undefined4 *)(iVar12 + 0x14);
      *(undefined4 *)(iVar12 + 0x28) = *(undefined4 *)(iVar12 + 4);
      *(uint *)(iVar12 + 0x2c) = uVar9 >> 0x12;
      *(uint *)(iVar12 + 0x30) = uVar9;
      *(undefined4 **)(iVar12 + 0x34) = puVar15;
      iVar12 = *(int *)(iVar12 + 0x28);
      unaff_r4 = (undefined4 *)piVar11[1];
      unaff_r6 = (int *)piVar11[2];
      unaff_r7 = (undefined4 *)piVar11[3];
      pcVar6 = (code *)(uVar9 >> 0x12);
      if (pcVar6 != (code *)0x0) goto LAB_0c9fca3a;
      uVar7 = uVar9 >> 0x12;
      if (uVar7 != 0) goto LAB_0c9fc9be;
    } while (uVar9 >> 0x12 == 0);
    bVar14 = false;
    if (uVar9 >> 0x12 == 0) {
      do {
        if (bVar14 != (bool)in_OV) goto LAB_0c9fc8a0;
        do {
          iVar12 = unaff_r7[4];
          do {
            unaff_r11 = unaff_r11 + 1;
            if (iVar12 <= unaff_r11) {
              piVar11 = (int *)*unaff_r7;
              if ((unaff_r4 != (undefined4 *)0x0) && (0 < (int)unaff_r7[6])) {
                (*(code *)unaff_r6[5])(0,unaff_r10,unaff_r6[6]);
                aod_alarm_cb(unaff_r7[7]);
              }
              do {
                unaff_r6 = (int *)unaff_r6[1];
                if (unaff_r6 == piVar11) {
                  unaff_r4 = (undefined4 *)unaff_r7[3];
                  uVar1 = unaff_r7[2];
                  pcVar6 = *(code **)(unaff_r7[1] + 0x10);
                  if (pcVar6 != (code *)0x0) {
                    (*pcVar6)(unaff_r7[1],uVar1);
                  }
                  FUN_0c9f8410(uVar1);
                  goto LAB_0c9fc7aa;
                }
                iVar12 = unaff_r7[4];
                *unaff_r10 = 0;
                unaff_r10[1] = 0;
              } while (iVar12 < 1);
              *unaff_r7 = piVar11;
              unaff_r11 = 0;
              uVar9 = unaff_r6[3];
              unaff_r4 = (undefined4 *)0x0;
            }
          } while ((int)uVar9 < 1);
          unaff_r8 = 0;
          unaff_r9 = (undefined4 *)(unaff_r11 << 5);
LAB_0c9fc8a0:
        } while ((char)unaff_r6[2] != '\x02');
        iVar12 = FUN_0c130b48(unaff_r7[5] + (int)unaff_r9,unaff_r6[4] + unaff_r8 * 0xc,0xc);
        if (iVar12 == 0) {
          iVar12 = unaff_r7[6];
          unaff_r7[6] = iVar12 + 1;
          unaff_r4 = (undefined4 *)power_event_report_callback(unaff_r4,(iVar12 + 1) * 0x20);
          unaff_r7[7] = unaff_r4;
          if (unaff_r4 == (undefined4 *)0x0) goto LAB_0c9fcbee;
          puVar15 = unaff_r4 + (unaff_r7[6] + 0x7ffffff) * 8;
          puVar13 = (undefined4 *)(unaff_r7[5] + (int)unaff_r9);
          uVar1 = puVar13[1];
          uVar5 = puVar13[2];
          uVar8 = puVar13[3];
          *puVar15 = *puVar13;
          puVar15[1] = uVar1;
          puVar15[2] = uVar5;
          puVar15[3] = uVar8;
          uVar1 = puVar13[5];
          uVar5 = puVar13[6];
          uVar8 = puVar13[7];
          puVar15[4] = puVar13[4];
          puVar15[5] = uVar1;
          puVar15[6] = uVar5;
          puVar15[7] = uVar8;
          uVar9 = unaff_r6[3];
        }
        unaff_r8 = unaff_r8 + 1;
        in_OV = SBORROW4(unaff_r8,uVar9);
        bVar14 = (int)(unaff_r8 - uVar9) < 0;
      } while( true );
    }
    if (uVar9 >> 0x12 != 0) {
      FUN_0c9f8880(unaff_r6 + 5);
      puVar15 = unaff_r7 + 6;
      unaff_r7[6] = 0;
      uVar1 = *(undefined4 *)(unaff_r8 + 0x24);
      unaff_r7[7] = 0;
      iVar12 = FUN_0c9f86a0(uVar1,unaff_r4,puVar15);
      if (iVar12 == 0) {
        if ((code *)unaff_r6[0xb] != (code *)0x0) {
          (*(code *)unaff_r6[0xb])(puVar15,unaff_r6[0xc]);
        }
        FUN_0c9f8880(puVar15);
        if (unaff_r6[0xd] != 0) {
          FUN_0c2239dc();
          FUN_0c21b874(unaff_r6[0xd],&UNK_0cabb845);
        }
        iVar12 = *unaff_r6;
        *(int *)unaff_r6[1] = iVar12;
        *(int *)(iVar12 + 4) = unaff_r6[1];
        aod_alarm_cb(unaff_r6);
      }
      goto LAB_0c9fc7aa;
    }
    if (*piVar11 == 0x11) {
      puVar15 = unaff_r7 + 6;
      uVar1 = *(undefined4 *)(unaff_r8 + 0x24);
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      unaff_r7[10] = 0;
      if (uVar9 >> 0x12 == 8) {
        iVar12 = FUN_0c9f8464(uVar1,unaff_r4,puVar15);
        if (iVar12 == 0) {
          for (iVar12 = *(int *)(unaff_r8 + 0xc); unaff_r8 + 8 != iVar12;
              iVar12 = *(int *)(iVar12 + 4)) {
            iVar10 = *(int *)(iVar12 + 0xc);
            if (0 < iVar10) {
              iVar2 = 0;
              do {
                if (*(char *)(iVar12 + 8) != '\x04') break;
                iVar3 = FUN_0c130b48(puVar15,*(int *)(iVar12 + 0x10) + iVar2 * 0xc,0xc);
                if ((iVar3 == 0) && (*(code **)(iVar12 + 0x14) != (code *)0x0)) {
                  (**(code **)(iVar12 + 0x14))(0,puVar15,*(undefined4 *)(iVar12 + 0x18));
                  iVar10 = *(int *)(iVar12 + 0xc);
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 < iVar10);
            }
          }
          if (*(code **)(unaff_r8 + 0x14) != (code *)0x0) {
            (**(code **)(unaff_r8 + 0x14))();
          }
          FUN_0c9f8644(puVar15);
        }
      }
      else {
        iVar12 = FUN_0c9f94d0();
        if (iVar12 == 0) {
          for (iVar12 = *(int *)(unaff_r8 + 0xc); iVar12 != unaff_r8 + 8;
              iVar12 = *(int *)(iVar12 + 4)) {
            iVar10 = *(int *)(iVar12 + 0xc);
            if (0 < iVar10) {
              iVar2 = 0;
              do {
                if (*(char *)(iVar12 + 8) != '\r') break;
                iVar3 = FUN_0c130b48(puVar15,*(int *)(iVar12 + 0x10) + iVar2 * 0xc,0xc);
                if ((iVar3 == 0) && (*(code **)(iVar12 + 0x14) != (code *)0x0)) {
                  (**(code **)(iVar12 + 0x14))(0,puVar15,*(undefined4 *)(iVar12 + 0x18));
                  iVar10 = *(int *)(iVar12 + 0xc);
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 < iVar10);
            }
          }
          if (*(code **)(unaff_r8 + 0x1c) != (code *)0x0) {
            (**(code **)(unaff_r8 + 0x1c))();
          }
          FUN_0c9f96b0(puVar15);
        }
      }
      goto LAB_0c9fc7aa;
    }
    unaff_r9 = unaff_r7 + 4;
    uVar1 = *(undefined4 *)(unaff_r8 + 0x24);
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    iVar12 = FUN_0c9f9448(uVar1,unaff_r4,unaff_r9);
    if (iVar12 != 0) goto LAB_0c9fc7aa;
    unaff_r10 = *(int **)(unaff_r8 + 0xc);
    unaff_r6 = (int *)(unaff_r8 + 8);
    puVar15 = unaff_r4;
    if (unaff_r6 != unaff_r10) goto code_r0x0c9fc9a8;
  }
  pcVar6 = *(code **)(unaff_r8 + 0x18);
  if (pcVar6 != (code *)0x0) {
LAB_0c9fca3a:
    (*pcVar6)();
  }
  FUN_0c9f9454(unaff_r9);
LAB_0c9fc7aa:
  png_set_keep_unknown_chunks(unaff_r4);
  return;
LAB_0c9fcbee:
  unaff_r4 = (undefined4 *)unaff_r7[3];
  FUN_0c9f8410(unaff_r7[2]);
  goto LAB_0c9fc7aa;
}



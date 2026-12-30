// FUN_0c7fbcb8 @ 0xc7fbcb8  (thumb)

undefined4 * FUN_0c7fbcb8(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  int unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  undefined4 uVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined4 in_stack_00000050;
  
  puVar1 = (undefined4 *)FUN_0c8501a4(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0xc));
  FUN_0c688868();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c85475c(3,0x2cc99f14,0x2cc99eb8,0xa3);
    *(undefined4 *)(unaff_r7 + 0xfc) = 0x2ccca498;
    *(undefined4 *)(unaff_r7 + 0x188) = 0x2ccca4ac;
    Nfc_NfcID_COMMAND_BATCH(unaff_r7 + 0x104);
    FUN_0c14d990(unaff_r7 + 0xfc,0x2ccca480);
    iIK(unaff_r7 + 0x188);
    return (undefined4 *)0x0;
  }
  puVar6 = *(uint **)(unaff_r7 + 0xc);
  uVar9 = (uint)(byte)*puVar6;
  if ((int)(uVar9 << 0x1f) < 0) {
    uVar7 = puVar6[1];
    uVar15 = puVar6[2];
    if (uVar7 < 0xb) {
      *(byte *)unaff_r9 = (byte)(uVar7 << 1);
      uVar9 = unaff_r7 + 0x71;
    }
    else {
      if (0xffffffef < uVar7) {
        uVar17 = 0xc7fc01f;
        uVar19 = heapcheck();
        puVar1 = (undefined4 *)uVar19;
        *puVar1 = 0x2cda75d4;
        FUN_0c7d63f8(puVar1[2],(int)((ulonglong)uVar19 >> 0x20),puVar1[4],puVar1[5],uVar9,
                     get_fdaily_weather_data,in_stack_00000050,uVar17);
        return puVar1;
      }
      uVar16 = uVar7 + 0x10 & 0xfffffff0;
      uVar9 = FUN_0c689664(uVar16);
      *unaff_r9 = uVar16 | 1;
      unaff_r9[1] = uVar7;
      unaff_r9[2] = uVar9;
    }
    func_0x0c4c7d80(uVar9,uVar15,uVar7 + 1);
  }
  else {
    uVar9 = puVar6[1];
    uVar7 = puVar6[2];
    *unaff_r9 = *puVar6;
    unaff_r9[1] = uVar9;
    unaff_r9[2] = uVar7;
  }
  unaff_r9[3] = 1;
  iVar10 = *(int *)(unaff_r7 + 8);
  unaff_r9[4] = (uint)puVar1;
  piVar12 = *(int **)(iVar10 + 4);
  piVar13 = unaff_r8;
  if (piVar12 != (int *)0x0) {
    uVar7 = unaff_r9[2];
    bVar14 = (byte)*unaff_r9;
    bVar18 = (bVar14 & 1) == 0;
    uVar9 = unaff_r9[1];
    if (bVar18) {
      uVar9 = (uint)(bVar14 >> 1);
    }
    *(uint *)(unaff_r7 + 0x10) = bVar14 & 1;
    *(undefined4 **)(unaff_r7 + 0x14) = puVar1;
    if (bVar18) {
      uVar7 = unaff_r7 + 0x71;
    }
LAB_0c7fb9a2:
    do {
      unaff_r8 = piVar12;
      if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
        uVar15 = unaff_r8[5];
        iVar10 = unaff_r8[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(unaff_r8 + 4) >> 1);
        iVar10 = (int)unaff_r8 + 0x11;
      }
      uVar16 = uVar15;
      if (uVar9 <= uVar15) {
        uVar16 = uVar9;
      }
      iVar10 = FUN_0c130b48(uVar7,iVar10,uVar16);
      if (iVar10 == 0) {
        if (uVar15 <= uVar9) goto LAB_0c7fb9d0;
      }
      else if (-1 < iVar10) {
LAB_0c7fb9d0:
        if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
          uVar15 = unaff_r8[5];
          iVar10 = unaff_r8[6];
        }
        else {
          uVar15 = (uint)(*(byte *)(unaff_r8 + 4) >> 1);
          iVar10 = (int)unaff_r8 + 0x11;
        }
        uVar16 = uVar9;
        if (uVar15 <= uVar9) {
          uVar16 = uVar15;
        }
        iVar10 = FUN_0c130b48(iVar10,uVar7,uVar16);
        if (iVar10 == 0) {
          if (uVar9 <= uVar15) {
LAB_0c7fb9f8:
            puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
            if (*piVar13 == 0) goto LAB_0c7fba46;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c7fba08;
            goto LAB_0c7fbb48;
          }
        }
        else if (-1 < iVar10) goto LAB_0c7fb9f8;
        if ((int *)unaff_r8[1] == (int *)0x0) {
          puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
          piVar13 = unaff_r8 + 1;
          goto LAB_0c7fba46;
        }
        piVar12 = (int *)unaff_r8[1];
        piVar13 = unaff_r8 + 1;
        goto LAB_0c7fb9a2;
      }
      piVar12 = (int *)*unaff_r8;
      piVar13 = unaff_r8;
    } while ((int *)*unaff_r8 != (int *)0x0);
    puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
  }
LAB_0c7fba46:
  piVar12 = (int *)FUN_0c689664(0x24);
  if ((uint *)(piVar12 + 4) == (uint *)0x0) {
    bVar14 = (byte)*unaff_r9 & 1;
  }
  else {
    bVar14 = 0;
    uVar9 = *unaff_r9;
    uVar7 = unaff_r9[1];
    uVar15 = unaff_r9[2];
    *unaff_r9 = 0;
    unaff_r9[1] = 0;
    unaff_r9[2] = 0;
    piVar12[4] = uVar9;
    piVar12[5] = uVar7;
    piVar12[6] = uVar15;
    iVar10 = *(int *)(unaff_r7 + 0x80);
    piVar12[7] = *(int *)(unaff_r7 + 0x7c);
    piVar12[8] = iVar10;
  }
  piVar3 = *(int **)(unaff_r7 + 8);
  *piVar12 = 0;
  piVar12[1] = 0;
  piVar12[2] = (int)unaff_r8;
  *piVar13 = (int)piVar12;
  iVar10 = *(int *)*piVar3;
  if (iVar10 != 0) {
    *piVar3 = iVar10;
    piVar12 = (int *)*piVar13;
  }
  iVar10 = *(int *)(unaff_r7 + 8);
  piVar13 = *(int **)(iVar10 + 4);
  bVar18 = piVar13 == piVar12;
  if (bVar18) {
    iVar10 = 1;
  }
  uVar5 = (undefined1)iVar10;
  if (!bVar18) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar5;
  if (!bVar18) {
    do {
      piVar3 = (int *)piVar12[2];
      if ((char)piVar3[3] != '\0') break;
      piVar8 = (int *)piVar3[2];
      piVar2 = (int *)*piVar8;
      if (piVar3 == piVar2) {
        piVar2 = (int *)piVar8[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if (piVar12 != (int *)*piVar3) {
            piVar12 = (int *)piVar3[1];
            iVar10 = *piVar12;
            piVar3[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar3;
              piVar8 = (int *)piVar3[2];
            }
            piVar12[2] = (int)piVar8;
            piVar13 = (int *)*piVar8;
            if (piVar3 == piVar13) {
              *piVar8 = (int)piVar12;
            }
            if (piVar3 != piVar13) {
              piVar8[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar3;
            piVar3[2] = (int)piVar12;
            piVar8 = (int *)piVar12[2];
            piVar3 = piVar12;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar11 = *piVar8;
          iVar10 = *(int *)(iVar11 + 4);
          *piVar8 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar8;
          }
          piVar13 = (int *)piVar8[2];
          *(int **)(iVar11 + 8) = piVar13;
          piVar12 = (int *)*piVar13;
          if (piVar12 == piVar8) {
            *piVar13 = iVar11;
          }
          if (piVar12 != piVar8) {
            piVar13[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar8;
          piVar8[2] = iVar11;
          break;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        piVar13 = (int *)*piVar3;
        if (piVar12 == piVar13) {
          iVar10 = piVar13[1];
          *piVar3 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar3;
            piVar8 = (int *)piVar3[2];
          }
          piVar13[2] = (int)piVar8;
          piVar12 = (int *)*piVar8;
          if (piVar3 == piVar12) {
            *piVar8 = (int)piVar13;
          }
          if (piVar3 != piVar12) {
            piVar8[1] = (int)piVar13;
          }
          piVar13[1] = (int)piVar3;
          piVar3[2] = (int)piVar13;
          piVar8 = (int *)piVar13[2];
          piVar3 = piVar13;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(undefined1 *)(piVar8 + 3) = 0;
        piVar12 = (int *)piVar8[1];
        iVar10 = *piVar12;
        piVar8[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar8;
        }
        puVar4 = (undefined4 *)piVar8[2];
        piVar12[2] = (int)puVar4;
        piVar13 = (int *)*puVar4;
        if (piVar13 == piVar8) {
          *puVar4 = piVar12;
        }
        if (piVar13 != piVar8) {
          puVar4[1] = piVar12;
        }
        *piVar12 = (int)piVar8;
        piVar8[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar8 + 3) = piVar13 == piVar8;
      *(undefined1 *)(piVar2 + 3) = 1;
      piVar12 = piVar8;
    } while (piVar13 != piVar8);
  }
  *(int *)(*(int *)(unaff_r7 + 8) + 8) = *(int *)(*(int *)(unaff_r7 + 8) + 8) + 1;
  if (bVar14 != 0) {
LAB_0c7fbb48:
    FUN_0c688864(unaff_r9[2],*unaff_r9 & 0xfffffffe);
  }
LAB_0c7fba08:
  *(undefined4 *)(unaff_r7 + 0xfc) = 0x2ccca498;
  *(undefined4 *)(unaff_r7 + 0x188) = 0x2ccca4ac;
  Nfc_NfcID_COMMAND_BATCH(unaff_r7 + 0x104);
  FUN_0c14d990(unaff_r7 + 0xfc,0x2ccca480);
  iIK(unaff_r7 + 0x188);
  return puVar1;
}



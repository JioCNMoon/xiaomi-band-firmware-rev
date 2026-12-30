// FUN_0c7fbeb8 @ 0xc7fbeb8  (thumb)

undefined4 * FUN_0c7fbeb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 uVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  byte bVar16;
  uint uVar17;
  int unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  bool bVar18;
  undefined8 uVar19;
  undefined4 in_stack_00000050;
  
  iVar4 = FUN_0c12b198(param_1,-param_4);
  if (iVar4 == 0) {
    uVar7 = unaff_r9[1];
    uVar11 = unaff_r9[2];
    uVar13 = unaff_r9[3];
    *(uint *)(unaff_r7 + 0x14c) = *unaff_r9;
    *(uint *)(unaff_r7 + 0x150) = uVar7;
    *(uint *)(unaff_r7 + 0x154) = uVar11;
    *(uint *)(unaff_r7 + 0x158) = uVar13;
    uVar7 = unaff_r9[5];
    *(uint *)(unaff_r7 + 0x15c) = unaff_r9[4];
    *(uint *)(unaff_r7 + 0x160) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x10c) = 0;
    *(undefined4 *)(unaff_r7 + 0x110) = 0;
    *(undefined4 *)(unaff_r7 + 0x128) = *(undefined4 *)(unaff_r7 + 0x124);
    *(undefined4 *)(unaff_r7 + 300) = *(undefined4 *)(unaff_r7 + 0x124);
    *(undefined4 *)(unaff_r7 + 0x114) = 0;
    *(undefined4 *)(unaff_r7 + 0x180) = 0;
    iVar4 = unaff_r7 + 0x104;
  }
  else {
    iVar4 = 0;
  }
  iVar1 = FUN_0c12aea0();
  if (iVar1 != 0) {
    iVar4 = 0;
  }
  *(undefined4 *)(unaff_r7 + 0x10c) = 0;
  *(undefined4 *)(unaff_r7 + 0x110) = 0;
  *(undefined4 *)(unaff_r7 + 0x118) = 0;
  *(undefined4 *)(unaff_r7 + 0x11c) = 0;
  *(undefined4 *)(unaff_r7 + 0x144) = 0;
  *(undefined4 *)(unaff_r7 + 0x114) = 0;
  *(undefined4 *)(unaff_r7 + 0x120) = 0;
  if ((*(char *)(unaff_r7 + 0x184) != '\0') && (*(int *)(unaff_r7 + 0x124) != 0)) {
    FUN_0c688868();
  }
  if ((*(char *)(unaff_r7 + 0x185) != '\0') && (*(int *)(unaff_r7 + 0x13c) != 0)) {
    FUN_0c688868();
  }
  uVar12 = 0;
  *(int *)(unaff_r7 + 0x124) = unaff_r7 + 0x130;
  *(undefined4 *)(unaff_r7 + 0x138) = 8;
  *(undefined1 *)(unaff_r7 + 0x184) = 0;
  bVar18 = *(char *)(unaff_r7 + 0x186) != '\0';
  if (bVar18) {
    *(undefined4 *)(unaff_r7 + 0x140) = 0;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x140) = 8;
    uVar12 = FUN_0c6896b4();
  }
  *(undefined4 *)(unaff_r7 + 0x13c) = uVar12;
  *(bool *)(unaff_r7 + 0x185) = !bVar18;
  if (iVar4 == 0) {
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0xfc) + -0xc) + unaff_r7 + 0xfc;
    FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 4);
  }
  puVar2 = (undefined4 *)FUN_0c8501a4(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0xc));
  FUN_0c688868();
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c85475c(3,0x2cc99f14,0x2cc99eb8,0xa3);
    *(undefined4 *)(unaff_r7 + 0xfc) = 0x2ccca498;
    *(undefined4 *)(unaff_r7 + 0x188) = 0x2ccca4ac;
    Nfc_NfcID_COMMAND_BATCH(unaff_r7 + 0x104);
    FUN_0c14d990(unaff_r7 + 0xfc,0x2ccca480);
    iIK(unaff_r7 + 0x188);
    return (undefined4 *)0x0;
  }
  puVar9 = *(uint **)(unaff_r7 + 0xc);
  uVar7 = (uint)(byte)*puVar9;
  if ((int)(uVar7 << 0x1f) < 0) {
    uVar11 = puVar9[1];
    uVar13 = puVar9[2];
    if (uVar11 < 0xb) {
      *(byte *)unaff_r9 = (byte)(uVar11 << 1);
      uVar7 = unaff_r7 + 0x71;
    }
    else {
      if (0xffffffef < uVar11) {
        uVar12 = 0xc7fc01f;
        uVar19 = heapcheck();
        puVar2 = (undefined4 *)uVar19;
        *puVar2 = 0x2cda75d4;
        FUN_0c7d63f8(puVar2[2],(int)((ulonglong)uVar19 >> 0x20),puVar2[4],puVar2[5],uVar7,
                     get_fdaily_weather_data,in_stack_00000050,uVar12);
        return puVar2;
      }
      uVar17 = uVar11 + 0x10 & 0xfffffff0;
      uVar7 = FUN_0c689664(uVar17);
      *unaff_r9 = uVar17 | 1;
      unaff_r9[1] = uVar11;
      unaff_r9[2] = uVar7;
    }
    func_0x0c4c7d80(uVar7,uVar13,uVar11 + 1);
  }
  else {
    uVar7 = puVar9[1];
    uVar11 = puVar9[2];
    *unaff_r9 = *puVar9;
    unaff_r9[1] = uVar7;
    unaff_r9[2] = uVar11;
  }
  unaff_r9[3] = 1;
  iVar4 = *(int *)(unaff_r7 + 8);
  unaff_r9[4] = (uint)puVar2;
  piVar14 = *(int **)(iVar4 + 4);
  piVar15 = unaff_r8;
  if (piVar14 != (int *)0x0) {
    uVar11 = unaff_r9[2];
    bVar16 = (byte)*unaff_r9;
    bVar18 = (bVar16 & 1) == 0;
    uVar7 = unaff_r9[1];
    if (bVar18) {
      uVar7 = (uint)(bVar16 >> 1);
    }
    *(uint *)(unaff_r7 + 0x10) = bVar16 & 1;
    *(undefined4 **)(unaff_r7 + 0x14) = puVar2;
    if (bVar18) {
      uVar11 = unaff_r7 + 0x71;
    }
LAB_0c7fb9a2:
    do {
      unaff_r8 = piVar14;
      if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
        uVar13 = unaff_r8[5];
        iVar4 = unaff_r8[6];
      }
      else {
        uVar13 = (uint)(*(byte *)(unaff_r8 + 4) >> 1);
        iVar4 = (int)unaff_r8 + 0x11;
      }
      uVar17 = uVar13;
      if (uVar7 <= uVar13) {
        uVar17 = uVar7;
      }
      iVar4 = FUN_0c130b48(uVar11,iVar4,uVar17);
      if (iVar4 == 0) {
        if (uVar13 <= uVar7) goto LAB_0c7fb9d0;
      }
      else if (-1 < iVar4) {
LAB_0c7fb9d0:
        if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
          uVar13 = unaff_r8[5];
          iVar4 = unaff_r8[6];
        }
        else {
          uVar13 = (uint)(*(byte *)(unaff_r8 + 4) >> 1);
          iVar4 = (int)unaff_r8 + 0x11;
        }
        uVar17 = uVar7;
        if (uVar13 <= uVar7) {
          uVar17 = uVar13;
        }
        iVar4 = FUN_0c130b48(iVar4,uVar11,uVar17);
        if (iVar4 == 0) {
          if (uVar7 <= uVar13) {
LAB_0c7fb9f8:
            puVar2 = *(undefined4 **)(unaff_r7 + 0x14);
            if (*piVar15 == 0) goto LAB_0c7fba46;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c7fba08;
            goto LAB_0c7fbb48;
          }
        }
        else if (-1 < iVar4) goto LAB_0c7fb9f8;
        if ((int *)unaff_r8[1] == (int *)0x0) {
          puVar2 = *(undefined4 **)(unaff_r7 + 0x14);
          piVar15 = unaff_r8 + 1;
          goto LAB_0c7fba46;
        }
        piVar14 = (int *)unaff_r8[1];
        piVar15 = unaff_r8 + 1;
        goto LAB_0c7fb9a2;
      }
      piVar14 = (int *)*unaff_r8;
      piVar15 = unaff_r8;
    } while ((int *)*unaff_r8 != (int *)0x0);
    puVar2 = *(undefined4 **)(unaff_r7 + 0x14);
  }
LAB_0c7fba46:
  piVar14 = (int *)FUN_0c689664(0x24);
  if ((uint *)(piVar14 + 4) == (uint *)0x0) {
    bVar16 = (byte)*unaff_r9 & 1;
  }
  else {
    bVar16 = 0;
    uVar7 = *unaff_r9;
    uVar11 = unaff_r9[1];
    uVar13 = unaff_r9[2];
    *unaff_r9 = 0;
    unaff_r9[1] = 0;
    unaff_r9[2] = 0;
    piVar14[4] = uVar7;
    piVar14[5] = uVar11;
    piVar14[6] = uVar13;
    iVar4 = *(int *)(unaff_r7 + 0x80);
    piVar14[7] = *(int *)(unaff_r7 + 0x7c);
    piVar14[8] = iVar4;
  }
  piVar5 = *(int **)(unaff_r7 + 8);
  *piVar14 = 0;
  piVar14[1] = 0;
  piVar14[2] = (int)unaff_r8;
  *piVar15 = (int)piVar14;
  iVar4 = *(int *)*piVar5;
  if (iVar4 != 0) {
    *piVar5 = iVar4;
    piVar14 = (int *)*piVar15;
  }
  iVar4 = *(int *)(unaff_r7 + 8);
  piVar15 = *(int **)(iVar4 + 4);
  bVar18 = piVar15 == piVar14;
  if (bVar18) {
    iVar4 = 1;
  }
  uVar8 = (undefined1)iVar4;
  if (!bVar18) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar14 + 3) = uVar8;
  if (!bVar18) {
    do {
      piVar5 = (int *)piVar14[2];
      if ((char)piVar5[3] != '\0') break;
      piVar10 = (int *)piVar5[2];
      piVar3 = (int *)*piVar10;
      if (piVar5 == piVar3) {
        piVar3 = (int *)piVar10[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if (piVar14 != (int *)*piVar5) {
            piVar14 = (int *)piVar5[1];
            iVar4 = *piVar14;
            piVar5[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
              piVar10 = (int *)piVar5[2];
            }
            piVar14[2] = (int)piVar10;
            piVar15 = (int *)*piVar10;
            if (piVar5 == piVar15) {
              *piVar10 = (int)piVar14;
            }
            if (piVar5 != piVar15) {
              piVar10[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar5;
            piVar5[2] = (int)piVar14;
            piVar10 = (int *)piVar14[2];
            piVar5 = piVar14;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar1 = *piVar10;
          iVar4 = *(int *)(iVar1 + 4);
          *piVar10 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
          }
          piVar15 = (int *)piVar10[2];
          *(int **)(iVar1 + 8) = piVar15;
          piVar14 = (int *)*piVar15;
          if (piVar14 == piVar10) {
            *piVar15 = iVar1;
          }
          if (piVar14 != piVar10) {
            piVar15[1] = iVar1;
          }
          *(int **)(iVar1 + 4) = piVar10;
          piVar10[2] = iVar1;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        piVar15 = (int *)*piVar5;
        if (piVar14 == piVar15) {
          iVar4 = piVar15[1];
          *piVar5 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar5;
            piVar10 = (int *)piVar5[2];
          }
          piVar15[2] = (int)piVar10;
          piVar14 = (int *)*piVar10;
          if (piVar5 == piVar14) {
            *piVar10 = (int)piVar15;
          }
          if (piVar5 != piVar14) {
            piVar10[1] = (int)piVar15;
          }
          piVar15[1] = (int)piVar5;
          piVar5[2] = (int)piVar15;
          piVar10 = (int *)piVar15[2];
          piVar5 = piVar15;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(undefined1 *)(piVar10 + 3) = 0;
        piVar14 = (int *)piVar10[1];
        iVar4 = *piVar14;
        piVar10[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar10;
        }
        puVar6 = (undefined4 *)piVar10[2];
        piVar14[2] = (int)puVar6;
        piVar15 = (int *)*puVar6;
        if (piVar15 == piVar10) {
          *puVar6 = piVar14;
        }
        if (piVar15 != piVar10) {
          puVar6[1] = piVar14;
        }
        *piVar14 = (int)piVar10;
        piVar10[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar15 == piVar10;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar14 = piVar10;
    } while (piVar15 != piVar10);
  }
  *(int *)(*(int *)(unaff_r7 + 8) + 8) = *(int *)(*(int *)(unaff_r7 + 8) + 8) + 1;
  if (bVar16 != 0) {
LAB_0c7fbb48:
    FUN_0c688864(unaff_r9[2],*unaff_r9 & 0xfffffffe);
  }
LAB_0c7fba08:
  *(undefined4 *)(unaff_r7 + 0xfc) = 0x2ccca498;
  *(undefined4 *)(unaff_r7 + 0x188) = 0x2ccca4ac;
  Nfc_NfcID_COMMAND_BATCH(unaff_r7 + 0x104);
  FUN_0c14d990(unaff_r7 + 0xfc,0x2ccca480);
  iIK(unaff_r7 + 0x188);
  return puVar2;
}



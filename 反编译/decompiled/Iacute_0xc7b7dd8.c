/* Iacute @ 0xc7b7dd8 */

void Iacute(int *param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined1 uVar11;
  int iVar12;
  byte *pbVar13;
  int *piVar14;
  int unaff_r4;
  int *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  undefined4 uVar15;
  int *unaff_r8;
  undefined4 uVar16;
  uint uVar17;
  int *unaff_r9;
  undefined1 in_r12;
  bool bVar18;
  undefined8 uVar19;
  
  *(short *)(unaff_r5 + 4) = (short)param_3;
  while ((char)param_2[3] == '\0') {
    while( true ) {
      param_1 = param_4;
      *(undefined1 *)(param_3 + 3) = in_r12;
      *(bool *)(param_1 + 3) = unaff_r5 == param_1;
      *(undefined1 *)(param_2 + 3) = in_r12;
      if ((unaff_r5 == param_1) || (param_3 = (int *)param_1[2], (char)param_3[3] != '\0'))
      goto code_r0x0c7b7796;
      param_4 = (int *)param_3[2];
      param_2 = (int *)*param_4;
      unaff_r9 = param_4;
      if (param_3 != param_2) break;
      param_2 = (int *)param_4[1];
      if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
        if ((int *)*param_3 != param_1) {
          piVar6 = (int *)param_3[1];
          iVar2 = *piVar6;
          param_3[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = param_3;
            param_4 = (int *)param_3[2];
          }
          piVar6[2] = (int)param_4;
          piVar3 = (int *)*param_4;
          if (param_3 == piVar3) {
            *param_4 = (int)piVar6;
          }
          if (param_3 != piVar3) {
            param_4[1] = (int)piVar6;
          }
          *piVar6 = (int)param_3;
          param_3[2] = (int)piVar6;
          param_3 = piVar6;
        }
        piVar6 = (int *)param_3[2];
        *(undefined1 *)(param_3 + 3) = 1;
        *(undefined1 *)(piVar6 + 3) = 0;
        iVar10 = *piVar6;
        iVar2 = *(int *)(iVar10 + 4);
        *piVar6 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar6;
        }
        piVar7 = (int *)piVar6[2];
        *(int **)(iVar10 + 8) = piVar7;
        piVar3 = (int *)*piVar7;
        if (piVar6 == piVar3) {
          *piVar7 = iVar10;
        }
        if (piVar6 != piVar3) {
          piVar7[1] = iVar10;
        }
        *(int **)(iVar10 + 4) = piVar6;
        piVar6[2] = iVar10;
        goto code_r0x0c7b7796;
      }
    }
    if (param_2 == (int *)0x0) break;
  }
  if ((int *)*param_3 == param_1) {
    iVar2 = param_1[1];
    *param_3 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 8) = param_3;
      param_4 = (int *)param_3[2];
    }
    param_1[2] = (int)param_4;
    piVar6 = (int *)*param_4;
    if (param_3 == piVar6) {
      *param_4 = (int)param_1;
    }
    if (param_3 != piVar6) {
      param_4[1] = (int)param_1;
    }
    param_1[1] = (int)param_3;
    param_3[2] = (int)param_1;
    unaff_r9 = (int *)param_1[2];
    param_3 = param_1;
  }
  *(undefined1 *)(param_3 + 3) = 1;
  piVar6 = (int *)unaff_r9[1];
  *(undefined1 *)(unaff_r9 + 3) = 0;
  iVar2 = *piVar6;
  unaff_r9[1] = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = unaff_r9;
  }
  puVar4 = (undefined4 *)unaff_r9[2];
  piVar6[2] = (int)puVar4;
  piVar3 = (int *)*puVar4;
  if (unaff_r9 == piVar3) {
    *puVar4 = piVar6;
  }
  if (unaff_r9 != piVar3) {
    puVar4[1] = piVar6;
  }
  *piVar6 = (int)unaff_r9;
  unaff_r9[2] = (int)piVar6;
code_r0x0c7b7796:
  *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + 1;
  puVar4 = (undefined4 *)func_0x0c139020(1,0x88);
  piVar6 = (int *)0x29d;
  func_0x0c7b6058(1,uRam0c7b785c,uRam0c7b7858);
  *puVar4 = unaff_r8;
  unaff_r8[4] = (int)puVar4;
  iVar2 = func_0x0c2239e8(*(undefined4 *)(unaff_r4 + 0xc),puVar4);
  if (iVar2 != 0) goto code_r0x0c7b7b14;
  iVar10 = func_0x0c223bd8(puVar4,uRam0c7b7860,*(int *)(unaff_r6 + 4),*(int *)(unaff_r6 + 4) >> 0x1f
                          );
  if (iVar10 == 0) {
    return;
  }
  func_0x0c1241d4(uRam0c7b7864,0x2a5,0);
  if (*(int *)unaff_r6 == 0) goto code_r0x0c7b782e;
  uVar19 = func_0x0c7a1f20(puVar4);
  uVar8 = (undefined4)uVar19;
  uVar15 = **(undefined4 **)unaff_r6;
  uVar16 = (*(undefined4 **)unaff_r6)[1];
  iVar10 = func_0x0c7a0fb8(uVar8,(int)((ulonglong)uVar19 >> 0x20),uVar15,uVar16);
  func_0x0c7b6058(1,uRam0c7b7854,uRam0c7b7850,0x252);
  if (iVar10 != 7) goto code_r0x0c7b782e;
  iVar10 = func_0x0c7a10a4(uVar8,extraout_r1,uVar15,uVar16);
  if (iVar10 == 0) {
    func_0x0c7b607c(3,uRam0c7b7c28,uRam0c7b7c24,0x25a);
    goto code_r0x0c7b782e;
  }
  uVar5 = func_0x0c4c8604();
  if (uVar5 < 0xb) {
    *(char *)(unaff_r7 + 0x1c) = (char)(uVar5 << 1);
    iVar12 = unaff_r7 + 0x1d;
    if (uVar5 != 0) goto code_r0x0c7b7aa8;
  }
  else {
    uVar17 = uVar5 + 0x10 & 0xfffffff0;
    iVar12 = func_0x0c6896b8(uVar17);
    *(uint *)(unaff_r7 + 0x1c) = uVar17 | 1;
    *(uint *)(unaff_r7 + 0x20) = uVar5;
    *(int *)(unaff_r7 + 0x24) = iVar12;
code_r0x0c7b7aa8:
    iVar12 = func_0x0c4c7dd4(iVar12,iVar10,uVar5);
  }
  unaff_r9 = (int *)(unaff_r7 + 0x1c);
  *(undefined1 *)(iVar12 + uVar5) = 0;
  *(int *)(unaff_r7 + 4) = *unaff_r9;
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x24);
  func_0x0c7a1130(uVar8,iVar10);
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 8) == 0) {
      func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
      goto code_r0x0c7b782e;
    }
  }
  else if (*(byte *)(unaff_r7 + 4) >> 1 == 0) {
code_r0x0c7b782e:
    func_0x0c7a2260(puVar4,*(undefined4 *)(unaff_r7 + 0x58),0xca,uRam0c7b7868);
    return;
  }
  *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
  unaff_r6 = (byte *)func_0x0c6896b8(0x18);
  if (unaff_r6 == (byte *)0x0) {
    if ((int)(uRam00000000 << 0x1f) < 0) {
      func_0x0c6888b8(uRam00000008,uRam00000000 & 0xfffffffe);
    }
  }
  else {
    unaff_r6[0] = 0;
    unaff_r6[1] = 0;
    unaff_r6[2] = 0;
    unaff_r6[3] = 0;
    unaff_r6[4] = 0;
    unaff_r6[5] = 0;
    unaff_r6[6] = 0;
    unaff_r6[7] = 0;
    unaff_r6[8] = 0;
    unaff_r6[9] = 0;
    unaff_r6[10] = 0;
    unaff_r6[0xb] = 0;
    unaff_r6[0xc] = 0;
    unaff_r6[0xd] = 0;
    unaff_r6[0xe] = 0;
    unaff_r6[0xf] = 0;
    unaff_r6[0x10] = 0;
    unaff_r6[0x11] = 0;
    unaff_r6[0x12] = 0;
    unaff_r6[0x13] = 0;
    unaff_r6[0x14] = 0;
    unaff_r6[0x15] = 0;
    unaff_r6[0x16] = 0;
    unaff_r6[0x17] = 0;
  }
  uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
  uVar15 = *(undefined4 *)(unaff_r7 + 0x18);
  *(int *)unaff_r6 = *(int *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r6 + 4) = uVar8;
  *(undefined4 *)(unaff_r6 + 8) = uVar15;
  uVar8 = *(undefined4 *)(unaff_r7 + 0x58);
  unaff_r6[0xc] = 0;
  unaff_r6[0xd] = 0;
  unaff_r6[0xe] = 0;
  unaff_r6[0xf] = 0;
  *(undefined4 *)(unaff_r6 + 0x14) = uVar8;
  piVar6 = (int *)0x20;
  piVar3 = piVar6;
  if (piRam00000020 != (int *)0x0) {
    pbVar13 = (byte *)piRam00000020[4];
    bVar18 = pbVar13 <= unaff_r6;
    piVar3 = piRam00000020;
    if (bVar18) goto code_r0x0c7b7914;
    while (piVar7 = (int *)*piVar3, piVar6 = piVar3, piVar7 != (int *)0x0) {
      while( true ) {
        pbVar13 = (byte *)piVar7[4];
        bVar18 = pbVar13 <= unaff_r6;
        piVar3 = piVar7;
        if (!bVar18) break;
code_r0x0c7b7914:
        if (!bVar18 || unaff_r6 == pbVar13) {
          unaff_r8 = piVar6;
          if (*piVar6 != 0) goto code_r0x0c7b79f2;
          goto code_r0x0c7b7922;
        }
        piVar7 = (int *)piVar3[1];
        piVar6 = piVar3 + 1;
        if (piVar7 == (int *)0x0) goto code_r0x0c7b7922;
      }
    }
  }
code_r0x0c7b7922:
  piVar7 = (int *)func_0x0c6896b8(0x14);
  *piVar7 = 0;
  piVar7[1] = 0;
  piVar7[2] = (int)piVar3;
  piVar7[4] = (int)unaff_r6;
  *piVar6 = (int)piVar7;
  piVar3 = piRam00000020;
  piVar14 = (int *)*piRam0000001c;
  if (piVar14 != (int *)0x0) {
    piVar7 = (int *)*piVar6;
    piRam0000001c = piVar14;
  }
  bVar18 = piVar7 == piRam00000020;
  if (bVar18) {
    piVar14 = (int *)0x1;
  }
  uVar11 = SUB41(piVar14,0);
  if (!bVar18) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar11;
  if (!bVar18) {
    do {
      piVar14 = (int *)piVar7[2];
      if ((char)piVar14[3] != '\0') break;
      piVar6 = (int *)piVar14[2];
      piVar9 = (int *)*piVar6;
      if (piVar14 == piVar9) {
        piVar9 = (int *)piVar6[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar14 != piVar7) {
            piVar7 = (int *)piVar14[1];
            iVar10 = *piVar7;
            piVar14[1] = iVar10;
            piVar3 = piVar6;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar14;
              piVar3 = (int *)piVar14[2];
            }
            piVar7[2] = (int)piVar3;
            piVar9 = (int *)*piVar3;
            if (piVar14 == piVar9) {
              *piVar3 = (int)piVar7;
            }
            if (piVar14 != piVar9) {
              piVar3[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar14;
            piVar14[2] = (int)piVar7;
            piVar14 = piVar7;
          }
          piVar3 = (int *)piVar14[2];
          *(undefined1 *)(piVar14 + 3) = 1;
          *(undefined1 *)(piVar3 + 3) = 0;
          iVar12 = *piVar3;
          iVar10 = *(int *)(iVar12 + 4);
          *piVar3 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar3;
          }
          piVar14 = (int *)piVar3[2];
          *(int **)(iVar12 + 8) = piVar14;
          piVar7 = (int *)*piVar14;
          if (piVar3 == piVar7) {
            *piVar14 = iVar12;
          }
          if (piVar3 != piVar7) {
            piVar14[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar3;
          piVar3[2] = iVar12;
          break;
        }
      }
      else {
        unaff_r8 = piVar6;
        if (piVar9 == (int *)0x0) goto code_r0x0c7b7b20;
        if ((char)piVar9[3] != '\0') goto code_r0x0c7b7b20;
      }
      *(undefined1 *)(piVar14 + 3) = 1;
      *(bool *)(piVar6 + 3) = piVar3 == piVar6;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar7 = piVar6;
    } while (piVar3 != piVar6);
  }
  while( true ) {
    *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
    unaff_r8 = piVar6;
code_r0x0c7b79f2:
    piVar6 = *(int **)(iVar2 + 0x10);
    if (piVar6 == (int *)0x5) break;
    func_0x0c1241d4(uRam0c7b7c2c,0x26d,0);
code_r0x0c7b7b14:
    piVar14 = (int *)0x0;
    piVar7 = (int *)func_0x0c1241d4(uRam0c7b7c2c,0x2a2);
code_r0x0c7b7b20:
    if ((int *)*piVar14 == piVar7) {
      iVar10 = piVar7[1];
      *piVar14 = iVar10;
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar14;
        piVar6 = (int *)piVar14[2];
      }
      piVar7[2] = (int)piVar6;
      piVar3 = (int *)*piVar6;
      if (piVar14 == piVar3) {
        *piVar6 = (int)piVar7;
      }
      if (piVar14 != piVar3) {
        piVar6[1] = (int)piVar7;
      }
      piVar7[1] = (int)piVar14;
      piVar14[2] = (int)piVar7;
      piVar14 = piVar7;
      unaff_r8 = (int *)piVar7[2];
    }
    piVar6 = unaff_r8;
    *(undefined1 *)(piVar14 + 3) = 1;
    piVar3 = (int *)piVar6[1];
    *(undefined1 *)(piVar6 + 3) = 0;
    iVar10 = *piVar3;
    piVar6[1] = iVar10;
    if (iVar10 != 0) {
      *(int **)(iVar10 + 8) = piVar6;
    }
    puVar4 = (undefined4 *)piVar6[2];
    piVar3[2] = (int)puVar4;
    piVar7 = (int *)*puVar4;
    if (piVar6 == piVar7) {
      *puVar4 = piVar3;
    }
    if (piVar6 != piVar7) {
      puVar4[1] = piVar3;
    }
    *piVar3 = (int)piVar6;
    piVar6[2] = (int)piVar3;
  }
  func_0x0c7b6058(1,uRam0c7b7c10,uRam0c7b7c0c,0x270);
  bVar1 = *unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x1c) = 0x83;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar5 = *(uint *)(unaff_r6 + 4);
    pbVar13 = *(byte **)(unaff_r6 + 8);
  }
  else {
    pbVar13 = unaff_r6 + 1;
    uVar5 = (uint)(bVar1 >> 1);
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar13;
  *(uint *)(unaff_r7 + 0x20) = uVar5;
  func_0x0c2286d8(*(undefined4 *)(iVar2 + 0x18),0,unaff_r9,uRam0c7b7c14);
  return;
}


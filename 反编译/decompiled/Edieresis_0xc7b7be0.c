/* Edieresis @ 0xc7b7be0 */

void Edieresis(uint *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  byte *pbVar13;
  int unaff_r4;
  int *piVar14;
  int *piVar15;
  byte *unaff_r6;
  int unaff_r7;
  undefined4 uVar16;
  int *unaff_r8;
  undefined4 uVar17;
  uint uVar18;
  int *unaff_r9;
  bool bVar19;
  undefined8 uVar20;
  
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    func_0x0c6888b8(param_1[2],*param_1 & 0xfffffffe);
  }
  iVar4 = unaff_r9[1];
  iVar7 = unaff_r9[2];
  *unaff_r8 = *unaff_r9;
  unaff_r8[1] = iVar4;
  unaff_r8[2] = iVar7;
  iVar4 = *(int *)(unaff_r7 + 0x58);
  unaff_r8[3] = unaff_r4;
  unaff_r8[5] = iVar4;
  piVar11 = (int *)(unaff_r4 + 0x20);
  piVar14 = (int *)*piVar11;
  piVar15 = piVar11;
  if (piVar14 != (int *)0x0) {
    piVar9 = (int *)piVar14[4];
    bVar19 = piVar9 <= unaff_r8;
    piVar15 = piVar14;
    if (bVar19) goto code_r0x0c7b76bc;
    while (piVar10 = (int *)*piVar14, piVar15 = piVar14, piVar11 = piVar14, piVar10 != (int *)0x0) {
      while( true ) {
        piVar9 = (int *)piVar10[4];
        bVar19 = piVar9 <= unaff_r8;
        piVar14 = piVar10;
        piVar15 = piVar10;
        if (!bVar19) break;
code_r0x0c7b76bc:
        if (!bVar19 || unaff_r8 == piVar9) {
          if (*piVar11 == 0) goto code_r0x0c7b76ca;
          goto code_r0x0c7b779c;
        }
        piVar10 = (int *)piVar15[1];
        piVar11 = piVar15 + 1;
        if (piVar10 == (int *)0x0) goto code_r0x0c7b76ca;
      }
    }
  }
code_r0x0c7b76ca:
  piVar14 = (int *)func_0x0c6896b8(0x14);
  *piVar14 = 0;
  piVar14[1] = 0;
  piVar14[2] = (int)piVar15;
  piVar14[4] = (int)unaff_r8;
  *piVar11 = (int)piVar14;
  iVar4 = **(int **)(unaff_r4 + 0x1c);
  if (iVar4 != 0) {
    *(int *)(unaff_r4 + 0x1c) = iVar4;
    piVar14 = (int *)*piVar11;
  }
  piVar15 = *(int **)(unaff_r4 + 0x20);
  bVar19 = piVar15 == piVar14;
  if (bVar19) {
    iVar4 = 1;
  }
  uVar8 = (undefined1)iVar4;
  if (!bVar19) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar14 + 3) = uVar8;
  if (!bVar19) {
    do {
      piVar9 = (int *)piVar14[2];
      if ((char)piVar9[3] != '\0') break;
      piVar11 = (int *)piVar9[2];
      piVar10 = (int *)*piVar11;
      if (piVar9 == piVar10) {
        piVar10 = (int *)piVar11[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar9 != piVar14) {
            piVar15 = (int *)piVar9[1];
            iVar4 = *piVar15;
            piVar9[1] = iVar4;
            piVar14 = piVar11;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar9;
              piVar14 = (int *)piVar9[2];
            }
            piVar15[2] = (int)piVar14;
            piVar10 = (int *)*piVar14;
            if (piVar9 == piVar10) {
              *piVar14 = (int)piVar15;
            }
            if (piVar9 != piVar10) {
              piVar14[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar9;
            piVar9[2] = (int)piVar15;
            piVar9 = piVar15;
          }
          piVar14 = (int *)piVar9[2];
          *(undefined1 *)(piVar9 + 3) = 1;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar7 = *piVar14;
          iVar4 = *(int *)(iVar7 + 4);
          *piVar14 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar14;
          }
          piVar9 = (int *)piVar14[2];
          *(int **)(iVar7 + 8) = piVar9;
          piVar15 = (int *)*piVar9;
          if (piVar14 == piVar15) {
            *piVar9 = iVar7;
          }
          if (piVar14 != piVar15) {
            piVar9[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar14;
          piVar14[2] = iVar7;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar9 == piVar14) {
          iVar4 = piVar14[1];
          *piVar9 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar9;
            piVar11 = (int *)piVar9[2];
          }
          piVar14[2] = (int)piVar11;
          piVar15 = (int *)*piVar11;
          if (piVar9 == piVar15) {
            *piVar11 = (int)piVar14;
          }
          if (piVar9 != piVar15) {
            piVar11[1] = (int)piVar14;
          }
          piVar14[1] = (int)piVar9;
          piVar9[2] = (int)piVar14;
          piVar11 = (int *)piVar14[2];
          piVar9 = piVar14;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar14 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar4 = *piVar14;
        piVar11[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar11;
        }
        puVar2 = (undefined4 *)piVar11[2];
        piVar14[2] = (int)puVar2;
        piVar15 = (int *)*puVar2;
        if (piVar11 == piVar15) {
          *puVar2 = piVar14;
        }
        if (piVar11 != piVar15) {
          puVar2[1] = piVar14;
        }
        *piVar14 = (int)piVar11;
        piVar11[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar15 == piVar11;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar14 = piVar11;
    } while (piVar15 != piVar11);
  }
  *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + 1;
code_r0x0c7b779c:
  puVar2 = (undefined4 *)func_0x0c139020(1,0x88);
  piVar14 = (int *)0x29d;
  func_0x0c7b6058(1,uRam0c7b785c,uRam0c7b7858);
  *puVar2 = unaff_r8;
  unaff_r8[4] = (int)puVar2;
  iVar4 = func_0x0c2239e8(*(undefined4 *)(unaff_r4 + 0xc),puVar2);
  if (iVar4 != 0) goto code_r0x0c7b7b14;
  iVar7 = func_0x0c223bd8(puVar2,uRam0c7b7860,*(int *)(unaff_r6 + 4),*(int *)(unaff_r6 + 4) >> 0x1f)
  ;
  if (iVar7 == 0) {
    return;
  }
  func_0x0c1241d4(uRam0c7b7864,0x2a5,0);
  if (*(int *)unaff_r6 == 0) goto code_r0x0c7b782e;
  uVar20 = func_0x0c7a1f20(puVar2);
  uVar5 = (undefined4)uVar20;
  uVar16 = **(undefined4 **)unaff_r6;
  uVar17 = (*(undefined4 **)unaff_r6)[1];
  iVar7 = func_0x0c7a0fb8(uVar5,(int)((ulonglong)uVar20 >> 0x20),uVar16,uVar17);
  func_0x0c7b6058(1,uRam0c7b7854,uRam0c7b7850,0x252);
  if (iVar7 != 7) goto code_r0x0c7b782e;
  iVar7 = func_0x0c7a10a4(uVar5,extraout_r1,uVar16,uVar17);
  if (iVar7 == 0) {
    func_0x0c7b607c(3,uRam0c7b7c28,uRam0c7b7c24,0x25a);
    goto code_r0x0c7b782e;
  }
  uVar3 = func_0x0c4c8604();
  if (uVar3 < 0xb) {
    *(char *)(unaff_r7 + 0x1c) = (char)(uVar3 << 1);
    iVar12 = unaff_r7 + 0x1d;
    if (uVar3 != 0) goto code_r0x0c7b7aa8;
  }
  else {
    uVar18 = uVar3 + 0x10 & 0xfffffff0;
    iVar12 = func_0x0c6896b8(uVar18);
    *(uint *)(unaff_r7 + 0x1c) = uVar18 | 1;
    *(uint *)(unaff_r7 + 0x20) = uVar3;
    *(int *)(unaff_r7 + 0x24) = iVar12;
code_r0x0c7b7aa8:
    iVar12 = func_0x0c4c7dd4(iVar12,iVar7,uVar3);
  }
  piVar11 = (int *)(unaff_r7 + 0x1c);
  *(undefined1 *)(iVar12 + uVar3) = 0;
  *(int *)(unaff_r7 + 4) = *piVar11;
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x24);
  func_0x0c7a1130(uVar5,iVar7);
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 8) == 0) {
      func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
      goto code_r0x0c7b782e;
    }
  }
  else if (*(byte *)(unaff_r7 + 4) >> 1 == 0) {
code_r0x0c7b782e:
    func_0x0c7a2260(puVar2,*(undefined4 *)(unaff_r7 + 0x58),0xca,uRam0c7b7868);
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
  uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
  *(int *)unaff_r6 = *(int *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r6 + 4) = uVar5;
  *(undefined4 *)(unaff_r6 + 8) = uVar16;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
  unaff_r6[0xc] = 0;
  unaff_r6[0xd] = 0;
  unaff_r6[0xe] = 0;
  unaff_r6[0xf] = 0;
  *(undefined4 *)(unaff_r6 + 0x14) = uVar5;
  piVar14 = (int *)0x20;
  piVar15 = piVar14;
  if (piRam00000020 != (int *)0x0) {
    pbVar13 = (byte *)piRam00000020[4];
    bVar19 = pbVar13 <= unaff_r6;
    piVar15 = piRam00000020;
    if (bVar19) goto code_r0x0c7b7914;
    while (piVar9 = (int *)*piVar15, piVar14 = piVar15, piVar9 != (int *)0x0) {
      while( true ) {
        pbVar13 = (byte *)piVar9[4];
        bVar19 = pbVar13 <= unaff_r6;
        piVar15 = piVar9;
        if (!bVar19) break;
code_r0x0c7b7914:
        if (!bVar19 || unaff_r6 == pbVar13) {
          unaff_r8 = piVar14;
          if (*piVar14 != 0) goto code_r0x0c7b79f2;
          goto code_r0x0c7b7922;
        }
        piVar9 = (int *)piVar15[1];
        piVar14 = piVar15 + 1;
        if (piVar9 == (int *)0x0) goto code_r0x0c7b7922;
      }
    }
  }
code_r0x0c7b7922:
  piVar9 = (int *)func_0x0c6896b8(0x14);
  *piVar9 = 0;
  piVar9[1] = 0;
  piVar9[2] = (int)piVar15;
  piVar9[4] = (int)unaff_r6;
  *piVar14 = (int)piVar9;
  piVar15 = piRam00000020;
  piVar10 = (int *)*piRam0000001c;
  if (piVar10 != (int *)0x0) {
    piVar9 = (int *)*piVar14;
    piRam0000001c = piVar10;
  }
  bVar19 = piVar9 == piRam00000020;
  if (bVar19) {
    piVar10 = (int *)0x1;
  }
  uVar8 = SUB41(piVar10,0);
  if (!bVar19) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar8;
  if (!bVar19) {
    do {
      piVar10 = (int *)piVar9[2];
      if ((char)piVar10[3] != '\0') break;
      piVar14 = (int *)piVar10[2];
      piVar6 = (int *)*piVar14;
      if (piVar10 == piVar6) {
        piVar6 = (int *)piVar14[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar10 != piVar9) {
            piVar9 = (int *)piVar10[1];
            iVar7 = *piVar9;
            piVar10[1] = iVar7;
            piVar15 = piVar14;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar10;
              piVar15 = (int *)piVar10[2];
            }
            piVar9[2] = (int)piVar15;
            piVar6 = (int *)*piVar15;
            if (piVar10 == piVar6) {
              *piVar15 = (int)piVar9;
            }
            if (piVar10 != piVar6) {
              piVar15[1] = (int)piVar9;
            }
            *piVar9 = (int)piVar10;
            piVar10[2] = (int)piVar9;
            piVar10 = piVar9;
          }
          piVar15 = (int *)piVar10[2];
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar12 = *piVar15;
          iVar7 = *(int *)(iVar12 + 4);
          *piVar15 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar15;
          }
          piVar10 = (int *)piVar15[2];
          *(int **)(iVar12 + 8) = piVar10;
          piVar9 = (int *)*piVar10;
          if (piVar15 == piVar9) {
            *piVar10 = iVar12;
          }
          if (piVar15 != piVar9) {
            piVar10[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar15;
          piVar15[2] = iVar12;
          break;
        }
      }
      else {
        unaff_r8 = piVar14;
        if (piVar6 == (int *)0x0) goto code_r0x0c7b7b20;
        if ((char)piVar6[3] != '\0') goto code_r0x0c7b7b20;
      }
      *(undefined1 *)(piVar10 + 3) = 1;
      *(bool *)(piVar14 + 3) = piVar15 == piVar14;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar9 = piVar14;
    } while (piVar15 != piVar14);
  }
  while( true ) {
    *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + 1;
    unaff_r8 = piVar14;
code_r0x0c7b79f2:
    piVar14 = *(int **)(iVar4 + 0x10);
    if (piVar14 == (int *)0x5) break;
    func_0x0c1241d4(uRam0c7b7c2c,0x26d,0);
code_r0x0c7b7b14:
    piVar10 = (int *)0x0;
    piVar9 = (int *)func_0x0c1241d4(uRam0c7b7c2c,0x2a2);
code_r0x0c7b7b20:
    if ((int *)*piVar10 == piVar9) {
      iVar7 = piVar9[1];
      *piVar10 = iVar7;
      if (iVar7 != 0) {
        *(int **)(iVar7 + 8) = piVar10;
        piVar14 = (int *)piVar10[2];
      }
      piVar9[2] = (int)piVar14;
      piVar15 = (int *)*piVar14;
      if (piVar10 == piVar15) {
        *piVar14 = (int)piVar9;
      }
      if (piVar10 != piVar15) {
        piVar14[1] = (int)piVar9;
      }
      piVar9[1] = (int)piVar10;
      piVar10[2] = (int)piVar9;
      piVar10 = piVar9;
      unaff_r8 = (int *)piVar9[2];
    }
    piVar14 = unaff_r8;
    *(undefined1 *)(piVar10 + 3) = 1;
    piVar15 = (int *)piVar14[1];
    *(undefined1 *)(piVar14 + 3) = 0;
    iVar7 = *piVar15;
    piVar14[1] = iVar7;
    if (iVar7 != 0) {
      *(int **)(iVar7 + 8) = piVar14;
    }
    puVar2 = (undefined4 *)piVar14[2];
    piVar15[2] = (int)puVar2;
    piVar9 = (int *)*puVar2;
    if (piVar14 == piVar9) {
      *puVar2 = piVar15;
    }
    if (piVar14 != piVar9) {
      puVar2[1] = piVar15;
    }
    *piVar15 = (int)piVar14;
    piVar14[2] = (int)piVar15;
  }
  func_0x0c7b6058(1,uRam0c7b7c10,uRam0c7b7c0c,0x270);
  bVar1 = *unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x1c) = 0x83;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar3 = *(uint *)(unaff_r6 + 4);
    pbVar13 = *(byte **)(unaff_r6 + 8);
  }
  else {
    pbVar13 = unaff_r6 + 1;
    uVar3 = (uint)(bVar1 >> 1);
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar13;
  *(uint *)(unaff_r7 + 0x20) = uVar3;
  func_0x0c2286d8(*(undefined4 *)(iVar4 + 0x18),0,piVar11,uRam0c7b7c14);
  return;
}


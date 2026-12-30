// FUN_0c876b28 @ 0xc876b28  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c876b28(int param_1)

{
  byte *pbVar1;
  undefined1 *puVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  byte bVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  uint unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint *puVar15;
  int *unaff_r9;
  int iVar16;
  uint unaff_r10;
  int iVar17;
  uint *puVar18;
  
code_r0x0c876b28:
  *(int *)(unaff_r7 + 0x18) = unaff_r6;
LAB_0c8769b0:
  puVar12 = (uint *)(param_1 + unaff_r10);
  if (puVar12 != (uint *)0x0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
      uVar5 = *(uint *)(unaff_r7 + 0x28);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
      if (uVar5 < 0xb) {
        puVar2 = (undefined1 *)((int)puVar12 + 1);
        *(char *)puVar12 = (char)(uVar5 << 1);
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
        *(uint **)(unaff_r7 + 0x14) = puVar12;
        if (0xffffffef < uVar5) goto LAB_0c876f76;
        uVar8 = uVar5 + 0x10 & 0xfffffff0;
        puVar2 = (undefined1 *)FUN_0c689664(uVar8);
        puVar12 = *(uint **)(unaff_r7 + 0x14);
        *puVar12 = uVar8 | 1;
        puVar12[1] = uVar5;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x10);
        puVar12[2] = (uint)puVar2;
      }
      *(uint **)(unaff_r7 + 0x14) = puVar12;
      func_0x0c4c7d80(puVar2,uVar7,uVar5 + 1);
      puVar12 = *(uint **)(unaff_r7 + 0x14);
    }
    else {
      uVar5 = unaff_r8[1];
      uVar8 = unaff_r8[2];
      *puVar12 = *unaff_r8;
      puVar12[1] = uVar5;
      puVar12[2] = uVar8;
    }
  }
  puVar9 = (uint *)*unaff_r9;
  puVar6 = (uint *)unaff_r9[1];
  if (puVar6 == puVar9) {
    *unaff_r9 = (int)puVar12;
    unaff_r9[1] = (int)(puVar12 + 3);
    iVar16 = unaff_r9[2];
    unaff_r9[2] = *(int *)(unaff_r7 + 0x18);
LAB_0c876d5a:
    if (puVar9 == (uint *)0x0) goto LAB_0c8768b2;
  }
  else {
    *(uint *)(unaff_r7 + 0x10) = unaff_r4;
    *(int *)(unaff_r7 + 0x14) = unaff_r6;
    *(uint **)(unaff_r7 + 8) = puVar12 + 3;
    *(uint **)(unaff_r7 + 0xc) = puVar12;
    puVar15 = puVar6;
    do {
      puVar18 = puVar15 + -3;
      uVar5 = *puVar18;
      uVar8 = puVar15[-2];
      uVar10 = puVar15[-1];
      puVar15[-3] = 0;
      puVar12[-3] = uVar5;
      puVar12[-2] = uVar8;
      puVar12[-1] = uVar10;
      puVar15[-2] = 0;
      puVar15[-1] = 0;
      puVar12 = puVar12 + -3;
      puVar15 = puVar18;
    } while (puVar9 != puVar18);
    unaff_r4 = *(uint *)(unaff_r7 + 0x10);
    iVar16 = -0xc - (int)puVar9;
    puVar12 = (uint *)unaff_r9[1];
    puVar9 = (uint *)*unaff_r9;
    iVar17 = *(int *)(unaff_r7 + 8);
    *unaff_r9 = *(int *)(unaff_r7 + 0xc) +
                ((((uint)((int)puVar6 + iVar16) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
    iVar13 = *(int *)(unaff_r7 + 0x18);
    iVar16 = unaff_r9[2];
    unaff_r6 = *(int *)(unaff_r7 + 0x14);
    unaff_r9[1] = iVar17;
    unaff_r9[2] = iVar13;
    if (puVar9 == puVar12) goto LAB_0c876d5a;
    do {
      while (puVar6 = puVar12 + -3, (int)((uint)(byte)*puVar6 << 0x1f) < 0) {
        uVar8 = *puVar6;
        uVar5 = puVar12[-1];
        *(int **)(unaff_r7 + 0x18) = unaff_r9;
        FUN_0c688864(uVar5,uVar8 & 0xfffffffe);
        unaff_r9 = *(int **)(unaff_r7 + 0x18);
        puVar12 = puVar6;
        if (puVar6 == puVar9) goto LAB_0c876a72;
      }
      puVar12 = puVar6;
    } while (puVar6 != puVar9);
  }
LAB_0c876a72:
  FUN_0c688864(puVar9,iVar16 - (int)puVar9);
LAB_0c8768b2:
  uVar5 = *(byte *)(unaff_r7 + 0x24) & 1;
  if ((*(byte *)(unaff_r7 + 0x24) & 1) != 0) goto LAB_0c876910;
  uVar8 = *unaff_r5;
  *(short *)(unaff_r7 + 0x24) = (short)uVar5;
  bVar11 = (byte)uVar8 & 1;
  uVar5 = 1;
LAB_0c876856:
  while (unaff_r4 = unaff_r4 + 1, bVar11 != 0) {
    if (unaff_r5[1] <= unaff_r4) {
LAB_0c876920:
      bVar11 = *(byte *)(unaff_r7 + 0x24);
      bVar4 = bVar11 & 1;
      if ((bVar11 & 1) == 0) {
        if (bVar11 >> 1 == 0) {
          return;
        }
        if (0 < unaff_r6) {
          return;
        }
        unaff_r5 = (uint *)unaff_r9[1];
        puVar12 = (uint *)unaff_r9[2];
        if (puVar12 != unaff_r5) {
          if (unaff_r5 == (uint *)0x0) goto LAB_0c876cd4;
          uVar5 = unaff_r8[1];
          uVar8 = unaff_r8[2];
          *unaff_r5 = *unaff_r8;
          unaff_r5[1] = uVar5;
          unaff_r5[2] = uVar8;
          puVar12 = unaff_r5 + 3;
          bVar4 = *(byte *)(unaff_r7 + 0x24) & 1;
          goto LAB_0c876cd6;
        }
      }
      else {
        uVar5 = *(uint *)(unaff_r7 + 0x28);
        if ((uVar5 == 0) || (0 < unaff_r6)) goto LAB_0c876af2;
        unaff_r5 = (uint *)unaff_r9[1];
        puVar12 = (uint *)unaff_r9[2];
        if (puVar12 != unaff_r5) {
          if (unaff_r5 == (uint *)0x0) {
LAB_0c876cd4:
            puVar12 = (uint *)0xc;
          }
          else {
            uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
            if (uVar5 < 0xb) {
              pbVar1 = (byte *)((int)unaff_r5 + 1);
              *(byte *)unaff_r5 = (byte)(uVar5 << 1);
            }
            else {
              if (0xffffffef < uVar5) goto LAB_0c876f76;
              uVar8 = uVar5 + 0x10 & 0xfffffff0;
              pbVar1 = (byte *)FUN_0c689664(uVar8);
              *unaff_r5 = uVar8 | 1;
              unaff_r5[1] = uVar5;
              unaff_r5[2] = (uint)pbVar1;
            }
            func_0x0c4c7d80(pbVar1,uVar7,uVar5 + 1);
            puVar12 = unaff_r5 + 3;
            bVar4 = *(byte *)(unaff_r7 + 0x24) & 1;
          }
LAB_0c876cd6:
          unaff_r9[1] = (int)puVar12;
          goto joined_r0x0c876cdc;
        }
      }
      unaff_r5 = (uint *)((int)unaff_r5 - *unaff_r9);
      uVar5 = ((int)unaff_r5 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar5) goto LAB_0c876f76;
      uVar8 = (int)puVar12 - *unaff_r9;
      iVar16 = (int)uVar8 >> 2;
      if (uVar8 < 0x7fffffed) {
        if ((uint)(iVar16 * 0x55555556) < uVar5) {
          puVar12 = unaff_r5 + 3;
          goto LAB_0c876dbc;
        }
        if (iVar16 * 0x55555556 != 0) {
          puVar12 = (uint *)(iVar16 * 8);
          goto LAB_0c876dbc;
        }
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        iVar16 = 0;
      }
      else {
        puVar12 = (uint *)0xfffffffc;
LAB_0c876dbc:
        iVar16 = FUN_0c689664(puVar12);
        *(byte **)(unaff_r7 + 0x1c) = (byte *)(iVar16 + (int)puVar12);
      }
      puVar12 = (uint *)(iVar16 + (int)unaff_r5);
      if (puVar12 != (uint *)0x0) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
          unaff_r5 = *(uint **)(unaff_r7 + 0x28);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
          if (unaff_r5 < (uint *)0xb) {
            pbVar1 = (byte *)((int)puVar12 + 1);
            *(byte *)puVar12 = (byte)((int)unaff_r5 << 1);
          }
          else {
            if ((uint *)0xffffffef < unaff_r5) goto LAB_0c876f76;
            pbVar1 = (byte *)FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
            *puVar12 = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
            puVar12[1] = (uint)unaff_r5;
            puVar12[2] = (uint)pbVar1;
          }
          func_0x0c4c7d80(pbVar1,uVar7,(byte *)((int)unaff_r5 + 1));
        }
        else {
          uVar5 = unaff_r8[1];
          uVar8 = unaff_r8[2];
          *puVar12 = *unaff_r8;
          puVar12[1] = uVar5;
          puVar12[2] = uVar8;
        }
      }
      puVar15 = (uint *)*unaff_r9;
      puVar18 = (uint *)unaff_r9[1];
      puVar6 = puVar18;
      puVar9 = puVar12;
      if (puVar18 != puVar15) goto LAB_0c876df0;
      iVar16 = *(int *)(unaff_r7 + 0x1c);
      *unaff_r9 = (int)puVar12;
      unaff_r9[1] = (int)(puVar12 + 3);
      iVar13 = unaff_r9[2];
      unaff_r9[2] = iVar16;
      goto LAB_0c876f48;
    }
    cVar3 = *(char *)(unaff_r5[2] + unaff_r4);
    if (cVar3 != '(') goto LAB_0c87683e;
LAB_0c87686c:
    FUN_0c15d6e0();
    unaff_r6 = unaff_r6 + 1;
    bVar11 = (byte)*unaff_r5 & 1;
  }
  if ((byte)((byte)*unaff_r5 >> 1) <= unaff_r4) goto LAB_0c876920;
  cVar3 = *(char *)(*(int *)(unaff_r7 + 0x1c) + unaff_r4);
  if (cVar3 == '(') goto LAB_0c87686c;
LAB_0c87683e:
  if (cVar3 == ')') {
    if (unaff_r6 < 1) {
      puVar6 = (uint *)*unaff_r9;
      puVar12 = (uint *)unaff_r9[1];
      while (puVar9 = puVar12, puVar9 != puVar6) {
        puVar12 = puVar9 + -3;
        if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
          FUN_0c688864(puVar9[-1],*puVar12 & 0xfffffffe);
        }
      }
      bVar11 = *(byte *)(unaff_r7 + 0x24);
      unaff_r9[1] = (int)puVar6;
      if (-1 < (int)((uint)bVar11 << 0x1f)) {
        return;
      }
      goto LAB_0c876af2;
    }
    unaff_r6 = unaff_r6 + -1;
    FUN_0c15d6e0();
    if (unaff_r6 == 0) goto code_r0x0c87688e;
  }
  else {
    if ((unaff_r6 < 1) && (cVar3 == ',')) {
      if (uVar5 == 0) {
        puVar12 = (uint *)unaff_r9[1];
        if (puVar12 == (uint *)unaff_r9[2]) {
          uVar10 = (int)puVar12 - *unaff_r9;
          iVar16 = (int)uVar10 >> 2;
          uVar8 = iVar16 * -0x55555555 + 1;
          if (0x15555555 < uVar8) goto LAB_0c876f76;
          if (uVar10 < 0x7fffffed) {
            if ((uint)(iVar16 * 0x55555556) < uVar8) {
              iVar16 = uVar10 + 0xc;
              goto LAB_0c876b6a;
            }
            if (iVar16 * 0x55555556 != 0) {
              iVar16 = iVar16 * 8;
              goto LAB_0c876b6a;
            }
            iVar16 = 0;
            *(undefined4 *)(unaff_r7 + 0x18) = 0;
          }
          else {
            iVar16 = -4;
LAB_0c876b6a:
            *(int *)(unaff_r7 + 0x18) = iVar16;
            iVar16 = FUN_0c689664(iVar16);
            *(int *)(unaff_r7 + 0x18) = iVar16 + *(int *)(unaff_r7 + 0x18);
          }
          puVar12 = (uint *)(iVar16 + uVar10);
          if (puVar12 != (uint *)0x0) {
            if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
              uVar8 = *(uint *)(unaff_r7 + 0x28);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
              if (uVar8 < 0xb) {
                puVar2 = (undefined1 *)((int)puVar12 + 1);
                *(char *)puVar12 = (char)(uVar8 << 1);
              }
              else {
                *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
                *(uint **)(unaff_r7 + 0x10) = puVar12;
                if (0xffffffef < uVar8) goto LAB_0c876f76;
                uVar10 = uVar8 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x14) = uVar10;
                puVar2 = (undefined1 *)FUN_0c689664(uVar10);
                puVar12 = *(uint **)(unaff_r7 + 0x10);
                *puVar12 = *(uint *)(unaff_r7 + 0x14) | 1;
                puVar12[1] = uVar8;
                uVar7 = *(undefined4 *)(unaff_r7 + 0xc);
                puVar12[2] = (uint)puVar2;
              }
              *(uint **)(unaff_r7 + 0x14) = puVar12;
              func_0x0c4c7d80(puVar2,uVar7,uVar8 + 1);
              puVar12 = *(uint **)(unaff_r7 + 0x14);
            }
            else {
              uVar8 = unaff_r8[1];
              uVar10 = unaff_r8[2];
              *puVar12 = *unaff_r8;
              puVar12[1] = uVar8;
              puVar12[2] = uVar10;
            }
          }
          puVar9 = (uint *)*unaff_r9;
          puVar6 = (uint *)unaff_r9[1];
          if (puVar6 == puVar9) {
            *unaff_r9 = (int)puVar12;
            unaff_r9[1] = (int)(puVar12 + 3);
            *(int *)(unaff_r7 + 0x14) = unaff_r9[2];
            unaff_r9[2] = *(int *)(unaff_r7 + 0x18);
LAB_0c876ec6:
            if (puVar9 == (uint *)0x0) goto LAB_0c8768fc;
          }
          else {
            *(undefined4 *)(unaff_r7 + 0x10) = 0;
            *(int *)(unaff_r7 + 0x14) = unaff_r6;
            *(uint **)(unaff_r7 + 4) = puVar12 + 3;
            *(uint **)(unaff_r7 + 8) = puVar12;
            *(uint *)(unaff_r7 + 0xc) = unaff_r4;
            puVar15 = puVar6;
            do {
              puVar18 = puVar15 + -3;
              uVar5 = *puVar18;
              uVar8 = puVar15[-2];
              uVar10 = puVar15[-1];
              puVar15[-3] = 0;
              puVar12[-3] = uVar5;
              puVar12[-2] = uVar8;
              puVar12[-1] = uVar10;
              puVar15[-2] = 0;
              puVar15[-1] = 0;
              puVar12 = puVar12 + -3;
              puVar15 = puVar18;
            } while (puVar9 != puVar18);
            unaff_r4 = *(uint *)(unaff_r7 + 0xc);
            iVar16 = -0xc - (int)puVar9;
            puVar9 = (uint *)*unaff_r9;
            *unaff_r9 = *(int *)(unaff_r7 + 8) +
                        ((((uint)((int)puVar6 + iVar16) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc
            ;
            puVar12 = (uint *)unaff_r9[1];
            unaff_r6 = *(int *)(unaff_r7 + 0x14);
            *(int *)(unaff_r7 + 0x14) = unaff_r9[2];
            iVar16 = *(int *)(unaff_r7 + 0x18);
            uVar5 = *(uint *)(unaff_r7 + 0x10);
            unaff_r9[1] = *(int *)(unaff_r7 + 4);
            unaff_r9[2] = iVar16;
            if (puVar9 == puVar12) goto LAB_0c876ec6;
            do {
              while (puVar6 = puVar12 + -3, (int)((uint)(byte)*puVar6 << 0x1f) < 0) {
                uVar10 = *puVar6;
                uVar8 = puVar12[-1];
                *(int **)(unaff_r7 + 0x18) = unaff_r9;
                FUN_0c688864(uVar8,uVar10 & 0xfffffffe);
                unaff_r9 = *(int **)(unaff_r7 + 0x18);
                puVar12 = puVar6;
                if (puVar6 == puVar9) goto LAB_0c876c44;
              }
              puVar12 = puVar6;
            } while (puVar6 != puVar9);
          }
LAB_0c876c44:
          FUN_0c688864(puVar9,*(int *)(unaff_r7 + 0x14) - (int)puVar9);
        }
        else {
          if (puVar12 != (uint *)0x0) {
            if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
              uVar8 = *(uint *)(unaff_r7 + 0x28);
              *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x2c);
              if (uVar8 < 0xb) {
                puVar2 = (undefined1 *)((int)puVar12 + 1);
                *(char *)puVar12 = (char)(uVar8 << 1);
              }
              else {
                *(uint **)(unaff_r7 + 0xc) = puVar12;
                if (0xffffffef < uVar8) goto LAB_0c876f76;
                uVar10 = uVar8 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x10) = uVar8;
                *(uint *)(unaff_r7 + 0x14) = uVar10;
                puVar2 = (undefined1 *)FUN_0c689664(uVar10);
                puVar6 = *(uint **)(unaff_r7 + 0xc);
                uVar8 = *(uint *)(unaff_r7 + 0x10);
                uVar10 = *(uint *)(unaff_r7 + 0x14);
                puVar6[1] = uVar8;
                puVar6[2] = (uint)puVar2;
                *puVar6 = uVar10 | 1;
              }
              func_0x0c4c7d80(puVar2,*(undefined4 *)(unaff_r7 + 0x18),uVar8 + 1);
            }
            else {
              uVar8 = unaff_r8[1];
              uVar10 = unaff_r8[2];
              *puVar12 = *unaff_r8;
              puVar12[1] = uVar8;
              puVar12[2] = uVar10;
            }
          }
          unaff_r9[1] = (int)(puVar12 + 3);
        }
      }
LAB_0c8768fc:
      if ((*(byte *)(unaff_r7 + 0x24) & 1) == 0) {
        *(ushort *)(unaff_r7 + 0x24) = *(byte *)(unaff_r7 + 0x24) & 1;
        bVar11 = (byte)*unaff_r5 & 1;
      }
      else {
LAB_0c876910:
        **(undefined1 **)(unaff_r7 + 0x2c) = 0;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        bVar11 = (byte)*unaff_r5 & 1;
      }
      goto LAB_0c876856;
    }
    if (cVar3 == ' ') goto LAB_0c876856;
    FUN_0c15d6e0();
  }
  bVar11 = (byte)*unaff_r5 & 1;
  goto LAB_0c876856;
code_r0x0c87688e:
  puVar12 = (uint *)unaff_r9[1];
  if (puVar12 == (uint *)unaff_r9[2]) goto LAB_0c876970;
  if (puVar12 != (uint *)0x0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
      uVar5 = *(uint *)(unaff_r7 + 0x28);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
      if (uVar5 < 0xb) {
        puVar2 = (undefined1 *)((int)puVar12 + 1);
        *(char *)puVar12 = (char)(uVar5 << 1);
      }
      else {
        if (0xffffffef < uVar5) goto LAB_0c876f76;
        uVar8 = uVar5 + 0x10 & 0xfffffff0;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
        *(uint **)(unaff_r7 + 0x14) = puVar12;
        *(uint *)(unaff_r7 + 0x18) = uVar8;
        puVar2 = (undefined1 *)FUN_0c689664(uVar8);
        puVar6 = *(uint **)(unaff_r7 + 0x14);
        *puVar6 = *(uint *)(unaff_r7 + 0x18) | 1;
        puVar6[1] = uVar5;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x10);
        puVar6[2] = (uint)puVar2;
      }
      func_0x0c4c7d80(puVar2,uVar7,uVar5 + 1);
    }
    else {
      uVar5 = unaff_r8[1];
      uVar8 = unaff_r8[2];
      *puVar12 = *unaff_r8;
      puVar12[1] = uVar5;
      puVar12[2] = uVar8;
    }
  }
  unaff_r9[1] = (int)(puVar12 + 3);
  goto LAB_0c8768b2;
LAB_0c876970:
  unaff_r10 = (int)puVar12 - *unaff_r9;
  iVar16 = (int)unaff_r10 >> 2;
  uVar5 = iVar16 * -0x55555555 + 1;
  if (0x15555555 < uVar5) {
LAB_0c876f76:
    heapcheck();
    (&stack0x000002a8)[(int)unaff_r5] = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r10 < 0x7fffffed) {
    if ((uint)(iVar16 * 0x55555556) < uVar5) {
      iVar16 = unaff_r10 + 0xc;
    }
    else {
      if (iVar16 * 0x55555556 == 0) goto code_r0x0c876b26;
      iVar16 = iVar16 << 3;
    }
  }
  else {
    iVar16 = -4;
  }
  param_1 = FUN_0c689664(iVar16);
  *(int *)(unaff_r7 + 0x18) = param_1 + iVar16;
  goto LAB_0c8769b0;
code_r0x0c876b26:
  param_1 = 0;
  goto code_r0x0c876b28;
LAB_0c876df0:
  do {
    puVar14 = puVar6 + -3;
    uVar5 = *puVar14;
    uVar8 = puVar6[-2];
    uVar10 = puVar6[-1];
    puVar6[-3] = 0;
    puVar9[-3] = uVar5;
    puVar9[-2] = uVar8;
    puVar9[-1] = uVar10;
    puVar6[-2] = 0;
    puVar6[-1] = 0;
    puVar6 = puVar14;
    puVar9 = puVar9 + -3;
  } while (puVar15 != puVar14);
  iVar16 = -0xc - (int)puVar15;
  puVar15 = (uint *)*unaff_r9;
  puVar6 = (uint *)unaff_r9[1];
  *unaff_r9 = (int)(puVar12 +
                   ((((uint)((int)puVar18 + iVar16) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
  iVar16 = *(int *)(unaff_r7 + 0x1c);
  iVar13 = unaff_r9[2];
  unaff_r9[1] = (int)(puVar12 + 3);
  unaff_r9[2] = iVar16;
  if (puVar15 == puVar6) {
LAB_0c876f48:
    if (puVar15 == (uint *)0x0) goto LAB_0c876e62;
  }
  else {
    do {
      while (puVar12 = puVar6 + -3, (int)((uint)(byte)*puVar12 << 0x1f) < 0) {
        FUN_0c688864(puVar6[-1],*puVar12 & 0xfffffffe);
        puVar6 = puVar12;
        if (puVar12 == puVar15) goto LAB_0c876e58;
      }
      puVar6 = puVar12;
    } while (puVar12 != puVar15);
  }
LAB_0c876e58:
  FUN_0c688864(puVar15,iVar13 - (int)puVar15);
LAB_0c876e62:
  bVar4 = *(byte *)(unaff_r7 + 0x24) & 1;
joined_r0x0c876cdc:
  if (bVar4 == 0) {
    return;
  }
LAB_0c876af2:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  return;
}



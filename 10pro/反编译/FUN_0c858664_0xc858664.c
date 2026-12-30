// FUN_0c858664 @ 0xc858664  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c858664(void)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 in_r3;
  uint uVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint *unaff_r4;
  uint uVar12;
  uint unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  undefined4 uVar17;
  uint *puVar18;
  uint *puVar19;
  bool bVar20;
  undefined8 uVar21;
  
  *(uint *)(unaff_r7 + 0x14) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x5c) = in_r3;
  unaff_r4[1] = unaff_r8;
  unaff_r4[2] = unaff_r8;
  *(uint *)(unaff_r7 + 0x24) = unaff_r8;
  FUN_0c14bdb0();
  *(uint *)(unaff_r7 + 0xa4) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xa8) = 0xffffffff;
  iVar14 = _FUN_0c858928;
  *(int *)(unaff_r7 + 0x20) = _FUN_0c858928;
  *(int *)(unaff_r7 + 0x5c) = iVar14 + 0x14;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x58) = 8;
  *(uint *)(unaff_r7 + 0x4c) = unaff_r8;
  *(uint *)(unaff_r7 + 0x50) = unaff_r8;
  *(uint *)(unaff_r7 + 0x48) = unaff_r8;
  *(uint *)(unaff_r7 + 0x54) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x28) = 0x2ccca4bc;
  FUN_0c15daf8(unaff_r7 + 0x48);
  *(uint *)(unaff_r7 + 0x54) = unaff_r8;
  bVar1 = *(byte *)(unaff_r7 + 0x48);
  bVar2 = bVar1 & 1;
  bVar20 = (bVar1 & 1) == 0;
  if (bVar20) {
    bVar1 = bVar1 >> 1;
  }
  uVar13 = (uint)bVar1;
  if (bVar20) {
    iVar14 = unaff_r7 + 0x49;
  }
  else {
    uVar13 = *(uint *)(unaff_r7 + 0x4c);
    iVar14 = *(int *)(unaff_r7 + 0x50);
  }
  if (*(int *)(unaff_r7 + 0x58) << 0x1c < 0) {
    *(int *)(unaff_r7 + 0x30) = iVar14;
    *(int *)(unaff_r7 + 0x34) = iVar14;
    *(uint *)(unaff_r7 + 0x54) = iVar14 + uVar13;
    *(uint *)(unaff_r7 + 0x38) = iVar14 + uVar13;
  }
  if (*(int *)(unaff_r7 + 0x58) << 0x1b < 0) {
    iVar16 = iVar14 + uVar13;
    *(int *)(unaff_r7 + 0x54) = iVar16;
    if (bVar2 == 0) {
      iVar5 = 10;
    }
    else {
      iVar5 = (*(uint *)(unaff_r7 + 0x48) & 0xfffffffe) - 1;
    }
    FUN_0c15dd98(unaff_r7 + 0x48,iVar5,0);
    *(int *)(unaff_r7 + 0x3c) = iVar14;
    *(int *)(unaff_r7 + 0x40) = iVar14;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x48) << 0x1f) < 0) {
      uVar6 = *(uint *)(unaff_r7 + 0x4c);
    }
    else {
      uVar6 = (uint)(*(byte *)(unaff_r7 + 0x48) >> 1);
    }
    *(uint *)(unaff_r7 + 0x44) = uVar6 + iVar14;
    if ((*(uint *)(unaff_r7 + 0x58) & 3) != 0) {
      if ((int)uVar13 < 0) {
        if ((int)(uVar13 + 0x80000001) < 0) {
          iVar16 = iVar14 + -1;
        }
        else {
          iVar16 = iVar14 + 0x7fffffff + uVar13 + 0x80000001;
        }
      }
      else if (uVar13 == 0) goto LAB_0c858740;
      *(int *)(unaff_r7 + 0x40) = iVar16;
    }
  }
LAB_0c858740:
  do {
    FUN_0c14da6c(unaff_r7 + 0x10,unaff_r7 + 0x20,1);
    if (*(char *)(unaff_r7 + 0x10) != '\0') {
      if ((*(byte *)(unaff_r7 + 0x14) & 1) == 0) {
        *(ushort *)(unaff_r7 + 0x14) = *(byte *)(unaff_r7 + 0x14) & 1;
      }
      else {
        **(undefined1 **)(unaff_r7 + 0x1c) = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      iVar14 = 0;
      do {
        piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7 + 0x20) + -0xc) + unaff_r7 + 0x38);
        pbVar7 = (byte *)piVar3[3];
        if (pbVar7 == (byte *)piVar3[4]) {
          uVar13 = (**(code **)(*piVar3 + 0x28))();
          if (uVar13 == 0xffffffff) {
            if (iVar14 == 0) {
              uVar13 = 6;
            }
            else {
              uVar13 = 2;
            }
            goto LAB_0c8587a4;
          }
          uVar13 = uVar13 & 0xff;
        }
        else {
          piVar3[3] = (int)(pbVar7 + 1);
          uVar13 = (uint)*pbVar7;
        }
        if (unaff_r5 == uVar13) {
          uVar13 = 0;
          goto LAB_0c8587a4;
        }
        iVar14 = iVar14 + 1;
        FUN_0c15d6e0();
      } while ((-1 < (int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f)) ||
              (*(int *)(unaff_r7 + 0x18) != -0x11));
      uVar13 = 4;
LAB_0c8587a4:
      iVar14 = *(int *)(*(int *)(unaff_r7 + 0x20) + -0xc) + unaff_r7 + 0x20;
      FUN_0c14bd94(iVar14,*(uint *)(iVar14 + 0x10) | uVar13);
    }
    if ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x20) + -0xc) + unaff_r7 + 0x30) & 5) != 0) {
      *(undefined4 *)(unaff_r7 + 0x20) = 0x2ccca688;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0x2ccca69c;
      *(undefined4 *)(unaff_r7 + 0x28) = 0x2ccca4bc;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x48) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x50),*(uint *)(unaff_r7 + 0x48) & 0xfffffffe);
      }
      clearGlobalTimeout(unaff_r7 + 0x28);
      FUN_0c14d990(unaff_r7 + 0x20,0x2ccca670);
      iIK(unaff_r7 + 0x5c);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
        return unaff_r6;
      }
      return unaff_r6;
    }
    puVar8 = (uint *)unaff_r6[1];
    if (puVar8 == (uint *)unaff_r6[2]) {
      uVar6 = (int)puVar8 - *unaff_r6;
      iVar14 = (int)uVar6 >> 2;
      uVar13 = iVar14 * -0x55555555 + 1;
      if (0x15555555 < uVar13) {
LAB_0c858a6e:
        uVar21 = heapcheck();
        puVar9 = (uint *)((ulonglong)uVar21 >> 0x20);
        puVar8 = (uint *)uVar21;
        if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
          uVar13 = puVar9[1];
          pbVar7 = (byte *)puVar9[2];
          if (uVar13 == 0) {
            *(undefined1 *)puVar8 = 0;
            *(byte *)((int)puVar8 + 1) = *pbVar7;
            return puVar8;
          }
        }
        else {
          uVar13 = (uint)(byte)((byte)*puVar9 >> 1);
          if (uVar13 == 0) goto LAB_0c858b08;
          pbVar7 = (byte *)((int)puVar9 + 1);
        }
        pbVar11 = pbVar7;
        break;
      }
      if (uVar6 < 0x7fffffed) {
        if ((uint)(iVar14 * 0x55555556) < uVar13) {
          iVar14 = uVar6 + 0xc;
          goto LAB_0c858842;
        }
        if (iVar14 * 0x55555556 != 0) {
          iVar14 = iVar14 << 3;
          goto LAB_0c858842;
        }
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
        iVar16 = 0;
      }
      else {
        iVar14 = -4;
LAB_0c858842:
        iVar16 = FUN_0c689664(iVar14);
        *(int *)(unaff_r7 + 0xc) = iVar16 + iVar14;
      }
      puVar8 = (uint *)(iVar16 + uVar6);
      if (puVar8 == (uint *)0x0) {
LAB_0c858864:
        puVar15 = (uint *)*unaff_r6;
        puVar9 = (uint *)unaff_r6[1];
        if (puVar9 != puVar15) goto LAB_0c858872;
LAB_0c8589fe:
        uVar13 = *(uint *)(unaff_r7 + 0xc);
        *unaff_r6 = (uint)puVar8;
        unaff_r6[1] = (uint)(puVar8 + 3);
        uVar6 = unaff_r6[2];
        unaff_r6[2] = uVar13;
      }
      else {
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f)) {
          uVar13 = unaff_r4[1];
          uVar6 = unaff_r4[2];
          *puVar8 = *unaff_r4;
          puVar8[1] = uVar13;
          puVar8[2] = uVar6;
          goto LAB_0c858864;
        }
        uVar13 = *(uint *)(unaff_r7 + 0x18);
        uVar17 = *(undefined4 *)(unaff_r7 + 0x1c);
        if (uVar13 < 0xb) {
          puVar4 = (undefined1 *)((int)puVar8 + 1);
          *(char *)puVar8 = (char)(uVar13 << 1);
        }
        else {
          if (0xffffffef < uVar13) goto LAB_0c858a6e;
          uVar6 = uVar13 + 0x10 & 0xfffffff0;
          puVar4 = (undefined1 *)FUN_0c689664(uVar6);
          *puVar8 = uVar6 | 1;
          puVar8[1] = uVar13;
          puVar8[2] = (uint)puVar4;
        }
        func_0x0c4c7d80(puVar4,uVar17,uVar13 + 1);
        puVar15 = (uint *)*unaff_r6;
        puVar9 = (uint *)unaff_r6[1];
        if (puVar9 == puVar15) goto LAB_0c8589fe;
LAB_0c858872:
        *(uint **)(unaff_r7 + 4) = puVar8 + 3;
        *(uint **)(unaff_r7 + 8) = puVar8;
        puVar19 = puVar9;
        do {
          puVar18 = puVar19 + -3;
          uVar13 = *puVar18;
          uVar6 = puVar19[-2];
          uVar12 = puVar19[-1];
          puVar19[-3] = 0;
          puVar8[-3] = uVar13;
          puVar8[-2] = uVar6;
          puVar8[-1] = uVar12;
          puVar19[-2] = 0;
          puVar19[-1] = 0;
          puVar8 = puVar8 + -3;
          puVar19 = puVar18;
        } while (puVar15 != puVar18);
        uVar12 = *(uint *)(unaff_r7 + 4);
        iVar14 = -0xc - (int)puVar15;
        puVar15 = (uint *)*unaff_r6;
        puVar8 = (uint *)unaff_r6[1];
        *unaff_r6 = *(int *)(unaff_r7 + 8) +
                    ((((uint)((int)puVar9 + iVar14) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
        uVar13 = *(uint *)(unaff_r7 + 0xc);
        uVar6 = unaff_r6[2];
        unaff_r6[1] = uVar12;
        unaff_r6[2] = uVar13;
        if (puVar15 != puVar8) {
          do {
            while (puVar9 = puVar8 + -3, -1 < (int)((uint)(byte)*puVar9 << 0x1f)) {
              puVar8 = puVar9;
              if (puVar9 == puVar15) goto LAB_0c8588e6;
            }
            FUN_0c688864(puVar8[-1],*puVar9 & 0xfffffffe);
            puVar8 = puVar9;
          } while (puVar9 != puVar15);
          FUN_0c688864(puVar15,uVar6 - (int)puVar15);
          goto LAB_0c858740;
        }
      }
      if (puVar15 != (uint *)0x0) {
LAB_0c8588e6:
        FUN_0c688864(puVar15,uVar6 - (int)puVar15);
      }
      goto LAB_0c858740;
    }
    if (puVar8 != (uint *)0x0) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
        uVar13 = *(uint *)(unaff_r7 + 0x18);
        uVar17 = *(undefined4 *)(unaff_r7 + 0x1c);
        if (uVar13 < 0xb) {
          puVar4 = (undefined1 *)((int)puVar8 + 1);
          *(char *)puVar8 = (char)(uVar13 << 1);
        }
        else {
          if (0xffffffef < uVar13) goto LAB_0c858a6e;
          uVar6 = uVar13 + 0x10 & 0xfffffff0;
          *(uint **)(unaff_r7 + 0xc) = puVar8;
          puVar4 = (undefined1 *)FUN_0c689664(uVar6);
          puVar9 = *(uint **)(unaff_r7 + 0xc);
          *puVar9 = uVar6 | 1;
          puVar9[1] = uVar13;
          puVar9[2] = (uint)puVar4;
        }
        func_0x0c4c7d80(puVar4,uVar17,uVar13 + 1);
      }
      else {
        uVar13 = unaff_r4[1];
        uVar6 = unaff_r4[2];
        *puVar8 = *unaff_r4;
        puVar8[1] = uVar13;
        puVar8[2] = uVar6;
      }
    }
    unaff_r6[1] = (uint)(puVar8 + 3);
  } while( true );
  while (pbVar11 = pbVar10, pbVar7 + uVar13 != pbVar10) {
    pbVar10 = pbVar11 + 1;
    if (*pbVar11 != 0x20) {
      iVar14 = (int)pbVar11 - (int)pbVar7;
      goto LAB_0c858aae;
    }
  }
  iVar14 = -1;
LAB_0c858aae:
  FUN_0c15d810(puVar9,0,iVar14);
  if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
    uVar13 = puVar9[1];
    pbVar7 = (byte *)puVar9[2];
  }
  else {
    pbVar7 = (byte *)((int)puVar9 + 1);
    uVar13 = (uint)(byte)((byte)*puVar9 >> 1);
  }
  pbVar11 = pbVar7 + uVar13;
  do {
    if (pbVar7 == pbVar11) {
      pbVar11 = (byte *)0x0;
      goto LAB_0c858ad6;
    }
    pbVar11 = pbVar11 + -1;
  } while (*pbVar11 == 0x20);
  pbVar11 = pbVar11 + (1 - (int)pbVar7);
LAB_0c858ad6:
  FUN_0c15d810(puVar9,pbVar11,0xffffffff);
  if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
    uVar13 = puVar9[1];
    uVar6 = puVar9[2];
    if (uVar13 < 0xb) {
      puVar4 = (undefined1 *)((int)puVar8 + 1);
      *(char *)puVar8 = (char)(uVar13 << 1);
    }
    else {
      if (0xffffffef < uVar13) {
        puVar8 = (uint *)heapcheck();
        FUN_0c824ccc();
        return puVar8;
      }
      uVar12 = uVar13 + 0x10 & 0xfffffff0;
      puVar4 = (undefined1 *)FUN_0c689664(uVar12);
      *puVar8 = uVar12 | 1;
      puVar8[1] = uVar13;
      puVar8[2] = (uint)puVar4;
    }
    func_0x0c4c7d80(puVar4,uVar6,uVar13 + 1);
    return puVar8;
  }
LAB_0c858b08:
  uVar13 = puVar9[1];
  uVar6 = puVar9[2];
  *puVar8 = *puVar9;
  puVar8[1] = uVar13;
  puVar8[2] = uVar6;
  return puVar8;
}



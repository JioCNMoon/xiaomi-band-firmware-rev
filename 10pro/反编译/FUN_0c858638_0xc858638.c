// FUN_0c858638 @ 0xc858638  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c858638(uint *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint *puVar9;
  uint *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  bool bVar19;
  undefined8 uVar20;
  uint uStack_cc;
  char acStack_c8 [4];
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined1 *puStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 auStack_b0 [2];
  uint auStack_a8 [6];
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  int aiStack_7c [18];
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  *param_1 = 0;
  param_1[1] = 0;
  iStack_b8 = 0x2ccca650;
  param_1[2] = 0;
  uStack_c4 = 0;
  aiStack_7c[0] = 0x2ccca664;
  uStack_c0 = 0;
  puStack_bc = (undefined1 *)0x0;
  uStack_b4 = 0;
  FUN_0c14bdb0(aiStack_7c,auStack_b0);
  uStack_34 = 0;
  uStack_30 = 0xffffffff;
  iStack_b8 = _FUN_0c858928;
  aiStack_7c[0] = _FUN_0c858928 + 0x14;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(auStack_b0);
  uStack_80 = 8;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_84 = 0;
  auStack_b0[0] = 0x2ccca4bc;
  FUN_0c15daf8(&uStack_90,param_2);
  uStack_84 = 0;
  bVar19 = (uStack_90 & 1) == 0;
  bVar1 = (byte)uStack_90;
  if (bVar19) {
    bVar1 = (byte)uStack_90 >> 1;
  }
  uVar7 = uStack_8c;
  uVar16 = uStack_88;
  if (bVar19) {
    uVar7 = (uint)bVar1;
    uVar16 = (int)&uStack_90 + 1;
  }
  if ((int)(uStack_80 << 0x1c) < 0) {
    auStack_a8[2] = uVar16 + uVar7;
    auStack_a8[0] = uVar16;
    auStack_a8[1] = uVar16;
    uStack_84 = auStack_a8[2];
  }
  if ((int)(uStack_80 << 0x1b) < 0) {
    uVar15 = uVar16 + uVar7;
    if ((uStack_90 & 1) == 0) {
      iVar6 = 10;
    }
    else {
      iVar6 = (uStack_90 & 0xfffffffe) - 1;
    }
    uStack_84 = uVar15;
    FUN_0c15dd98(&uStack_90,iVar6,0);
    auStack_a8[5] = uStack_8c;
    if (-1 < (int)((uStack_90 & 0xff) << 0x1f)) {
      auStack_a8[5] = (uStack_90 & 0xff) >> 1;
    }
    auStack_a8[5] = auStack_a8[5] + uVar16;
    auStack_a8[3] = uVar16;
    auStack_a8[4] = uVar16;
    if ((uStack_80 & 3) != 0) {
      if ((int)uVar7 < 0) {
        if ((int)(uVar7 + 0x80000001) < 0) {
          uVar15 = uVar16 - 1;
        }
        else {
          uVar15 = uVar16 + 0x7fffffff + uVar7 + 0x80000001;
        }
      }
      else if (uVar7 == 0) goto LAB_0c858740;
      auStack_a8[4] = uVar15;
    }
  }
LAB_0c858740:
  do {
    FUN_0c14da6c(acStack_c8,&iStack_b8,1);
    if (acStack_c8[0] != '\0') {
      if ((uStack_c4 & 1) == 0) {
        uStack_c4 = CONCAT22(uStack_c4._2_2_,(ushort)(byte)uStack_c4) & 0xffff0001;
      }
      else {
        *puStack_bc = 0;
        uStack_c0 = 0;
      }
      iVar6 = 0;
      do {
        piVar2 = *(int **)((int)auStack_a8 + *(int *)(iStack_b8 + -0xc) + 8);
        pbVar8 = (byte *)piVar2[3];
        if (pbVar8 == (byte *)piVar2[4]) {
          uVar7 = (**(code **)(*piVar2 + 0x28))();
          if (uVar7 == 0xffffffff) {
            if (iVar6 == 0) {
              uVar7 = 6;
            }
            else {
              uVar7 = 2;
            }
            goto LAB_0c8587a4;
          }
          uVar7 = uVar7 & 0xff;
        }
        else {
          piVar2[3] = (int)(pbVar8 + 1);
          uVar7 = (uint)*pbVar8;
        }
        if (param_3 == uVar7) {
          uVar7 = 0;
          goto LAB_0c8587a4;
        }
        iVar6 = iVar6 + 1;
        FUN_0c15d6e0(&uStack_c4);
      } while ((-1 < (int)(uStack_c4 << 0x1f)) || (uStack_c0 != 0xffffffef));
      uVar7 = 4;
LAB_0c8587a4:
      FUN_0c14bd94((int)&iStack_b8 + *(int *)(iStack_b8 + -0xc),
                   *(uint *)((int)auStack_a8 + *(int *)(iStack_b8 + -0xc)) | uVar7);
    }
    puVar5 = puStack_bc;
    uVar7 = uStack_c0;
    if ((*(uint *)((int)auStack_a8 + *(int *)(iStack_b8 + -0xc)) & 5) != 0) {
      iStack_b8 = 0x2ccca688;
      aiStack_7c[0] = 0x2ccca69c;
      auStack_b0[0] = 0x2ccca4bc;
      if ((int)(uStack_90 << 0x1f) < 0) {
        FUN_0c688864(uStack_88,uStack_90 & 0xfffffffe);
      }
      clearGlobalTimeout(auStack_b0);
      FUN_0c14d990(&iStack_b8,0x2ccca670);
      iIK(aiStack_7c);
      if ((int)(uStack_c4 << 0x1f) < 0) {
        FUN_0c688864(puStack_bc,uStack_c4 & 0xfffffffe);
        return param_1;
      }
      return param_1;
    }
    puVar9 = (uint *)param_1[1];
    if (puVar9 == (uint *)param_1[2]) {
      uVar16 = (int)puVar9 - *param_1;
      iVar6 = (int)uVar16 >> 2;
      uVar7 = iVar6 * -0x55555555 + 1;
      if (0x15555555 < uVar7) {
LAB_0c858a6e:
        uVar20 = heapcheck();
        puVar10 = (uint *)((ulonglong)uVar20 >> 0x20);
        puVar9 = (uint *)uVar20;
        if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
          uVar7 = puVar10[1];
          pbVar8 = (byte *)puVar10[2];
          if (uVar7 == 0) {
            *(undefined1 *)puVar9 = 0;
            *(byte *)((int)puVar9 + 1) = *pbVar8;
            return puVar9;
          }
        }
        else {
          uVar7 = (uint)(byte)((byte)*puVar10 >> 1);
          if (uVar7 == 0) goto LAB_0c858b08;
          pbVar8 = (byte *)((int)puVar10 + 1);
        }
        pbVar12 = pbVar8;
        break;
      }
      if (uVar16 < 0x7fffffed) {
        if ((uint)(iVar6 * 0x55555556) < uVar7) {
          iVar6 = uVar16 + 0xc;
          goto LAB_0c858842;
        }
        if (iVar6 * 0x55555556 != 0) {
          iVar6 = iVar6 << 3;
          goto LAB_0c858842;
        }
        iVar3 = 0;
        uStack_cc = 0;
      }
      else {
        iVar6 = -4;
LAB_0c858842:
        iVar3 = FUN_0c689664(iVar6);
        uStack_cc = iVar3 + iVar6;
      }
      puVar5 = puStack_bc;
      uVar7 = uStack_c0;
      puVar9 = (uint *)(iVar3 + uVar16);
      if (puVar9 == (uint *)0x0) {
LAB_0c858864:
        puVar14 = (uint *)*param_1;
        puVar10 = (uint *)param_1[1];
        if (puVar10 != puVar14) goto LAB_0c858872;
LAB_0c8589fe:
        *param_1 = (uint)puVar9;
        param_1[1] = (uint)(puVar9 + 3);
        uVar7 = param_1[2];
        param_1[2] = uStack_cc;
      }
      else {
        if (-1 < (int)(uStack_c4 << 0x1f)) {
          *puVar9 = uStack_c4;
          puVar9[1] = uStack_c0;
          puVar9[2] = (uint)puStack_bc;
          goto LAB_0c858864;
        }
        if (uStack_c0 < 0xb) {
          puVar4 = (undefined1 *)((int)puVar9 + 1);
          *(char *)puVar9 = (char)(uStack_c0 << 1);
        }
        else {
          if (0xffffffef < uStack_c0) goto LAB_0c858a6e;
          uVar16 = uStack_c0 + 0x10 & 0xfffffff0;
          puVar4 = (undefined1 *)FUN_0c689664(uVar16);
          *puVar9 = uVar16 | 1;
          puVar9[1] = uVar7;
          puVar9[2] = (uint)puVar4;
        }
        func_0x0c4c7d80(puVar4,puVar5,uVar7 + 1);
        puVar14 = (uint *)*param_1;
        puVar10 = (uint *)param_1[1];
        if (puVar10 == puVar14) goto LAB_0c8589fe;
LAB_0c858872:
        puVar13 = puVar9;
        puVar18 = puVar10;
        do {
          puVar17 = puVar18 + -3;
          uVar7 = *puVar17;
          uVar16 = puVar18[-2];
          uVar15 = puVar18[-1];
          puVar18[-3] = 0;
          puVar13[-3] = uVar7;
          puVar13[-2] = uVar16;
          puVar13[-1] = uVar15;
          puVar18[-2] = 0;
          puVar18[-1] = 0;
          puVar13 = puVar13 + -3;
          puVar18 = puVar17;
        } while (puVar14 != puVar17);
        iVar6 = -0xc - (int)puVar14;
        puVar14 = (uint *)*param_1;
        puVar13 = (uint *)param_1[1];
        *param_1 = (uint)(puVar9 + ((((uint)((int)puVar10 + iVar6) >> 2) * 0x2aaaaaab & 0x3fffffff)
                                   + 1) * -3);
        uVar7 = param_1[2];
        param_1[1] = (uint)(puVar9 + 3);
        param_1[2] = uStack_cc;
        if (puVar14 != puVar13) {
          do {
            while (puVar9 = puVar13 + -3, -1 < (int)((uint)(byte)*puVar9 << 0x1f)) {
              puVar13 = puVar9;
              if (puVar9 == puVar14) goto LAB_0c8588e6;
            }
            FUN_0c688864(puVar13[-1],*puVar9 & 0xfffffffe);
            puVar13 = puVar9;
          } while (puVar9 != puVar14);
          FUN_0c688864(puVar14,uVar7 - (int)puVar14);
          goto LAB_0c858740;
        }
      }
      if (puVar14 != (uint *)0x0) {
LAB_0c8588e6:
        FUN_0c688864(puVar14,uVar7 - (int)puVar14);
      }
      goto LAB_0c858740;
    }
    if (puVar9 != (uint *)0x0) {
      if ((int)(uStack_c4 << 0x1f) < 0) {
        if (uStack_c0 < 0xb) {
          puVar4 = (undefined1 *)((int)puVar9 + 1);
          *(char *)puVar9 = (char)(uStack_c0 << 1);
        }
        else {
          if (0xffffffef < uStack_c0) goto LAB_0c858a6e;
          uVar16 = uStack_c0 + 0x10 & 0xfffffff0;
          puVar4 = (undefined1 *)FUN_0c689664(uVar16);
          *puVar9 = uVar16 | 1;
          puVar9[1] = uVar7;
          puVar9[2] = (uint)puVar4;
        }
        func_0x0c4c7d80(puVar4,puVar5,uVar7 + 1);
      }
      else {
        *puVar9 = uStack_c4;
        puVar9[1] = uStack_c0;
        puVar9[2] = (uint)puStack_bc;
      }
    }
    param_1[1] = (uint)(puVar9 + 3);
  } while( true );
  while (pbVar12 = pbVar11, pbVar8 + uVar7 != pbVar11) {
    pbVar11 = pbVar12 + 1;
    if (*pbVar12 != 0x20) {
      iVar6 = (int)pbVar12 - (int)pbVar8;
      goto LAB_0c858aae;
    }
  }
  iVar6 = -1;
LAB_0c858aae:
  FUN_0c15d810(puVar10,0,iVar6);
  if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
    uVar7 = puVar10[1];
    pbVar8 = (byte *)puVar10[2];
  }
  else {
    pbVar8 = (byte *)((int)puVar10 + 1);
    uVar7 = (uint)(byte)((byte)*puVar10 >> 1);
  }
  pbVar12 = pbVar8 + uVar7;
  do {
    if (pbVar8 == pbVar12) {
      pbVar12 = (byte *)0x0;
      goto LAB_0c858ad6;
    }
    pbVar12 = pbVar12 + -1;
  } while (*pbVar12 == 0x20);
  pbVar12 = pbVar12 + (1 - (int)pbVar8);
LAB_0c858ad6:
  FUN_0c15d810(puVar10,pbVar12,0xffffffff);
  if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
    uVar7 = puVar10[1];
    uVar16 = puVar10[2];
    if (uVar7 < 0xb) {
      puVar5 = (undefined1 *)((int)puVar9 + 1);
      *(char *)puVar9 = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) {
        puVar9 = (uint *)heapcheck();
        FUN_0c824ccc();
        return puVar9;
      }
      uVar15 = uVar7 + 0x10 & 0xfffffff0;
      puVar5 = (undefined1 *)FUN_0c689664(uVar15);
      *puVar9 = uVar15 | 1;
      puVar9[1] = uVar7;
      puVar9[2] = (uint)puVar5;
    }
    func_0x0c4c7d80(puVar5,uVar16,uVar7 + 1);
    return puVar9;
  }
LAB_0c858b08:
  uVar7 = puVar10[1];
  uVar16 = puVar10[2];
  *puVar9 = *puVar10;
  puVar9[1] = uVar7;
  puVar9[2] = uVar16;
  return puVar9;
}



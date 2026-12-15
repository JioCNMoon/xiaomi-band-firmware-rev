// FUN_0c2a70f8 @ 0xc2a70f8  (thumb)

undefined4 FUN_0c2a70f8(int param_1,int *param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  uint uVar22;
  undefined1 *puVar23;
  int iVar24;
  undefined2 *puVar25;
  uint uVar26;
  bool bVar27;
  bool bVar28;
  longlong lVar29;
  undefined2 uStack_2d8;
  undefined1 auStack_2d4 [10];
  undefined1 auStack_2ca [118];
  undefined4 auStack_254 [16];
  undefined4 auStack_214 [117];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 in_stack_ffffffdc;
  
  if (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x18) + 0x1c3) << 0x1d)) {
    iVar17 = *(int *)(param_1 + 0x928);
    *param_2 = 0;
    if (iVar17 == 0) {
      return 6;
    }
    FUN_0ca4584c(*(undefined4 *)(iVar17 + 0x10));
    iVar24 = *(int *)(iVar17 + 0x14);
    FUN_0ca458a8(*(undefined4 *)(iVar17 + 0x10));
    if (iVar24 == 0) {
      FUN_0c2be79c(&uStack_30);
      uStack_40 = *(undefined4 *)(param_1 + 0x708);
      uStack_3c = *(undefined4 *)(param_1 + 0x70c);
      uStack_38 = *(undefined4 *)(param_1 + 0x710);
      iStack_34 = *(undefined4 *)(param_1 + 0x714);
      lVar29 = FUN_0c2be7e4(uStack_30,iStack_2c,uStack_28,in_stack_ffffffdc);
      uVar4 = (uint)lVar29;
      if (lVar29 < 0) {
        uVar4 = 0;
      }
      uVar11 = *(uint *)(iVar17 + 4);
      uVar18 = (uint)((ulonglong)lVar29 >> 0x20);
      if (lVar29 < 0) {
        uVar18 = uVar4;
      }
      if (uVar11 == 0) {
        uVar11 = 1;
        *(undefined4 *)(iVar17 + 4) = 1;
      }
      else {
        iVar24 = *(int *)(iVar17 + 0xc);
        bVar27 = uVar4 < *(uint *)(iVar17 + 8);
        bVar28 = SBORROW4(uVar18,iVar24) != SBORROW4(uVar18 - iVar24,(uint)bVar27);
        bVar27 = (int)((uVar18 - iVar24) - (uint)bVar27) < 0;
        if (bVar27 == bVar28) {
          uVar11 = uVar11 << 1;
        }
        if (bVar27 == bVar28) {
          *(uint *)(iVar17 + 4) = uVar11;
        }
        if (0xfa < uVar11) {
          uVar11 = 0xfa;
          *(undefined4 *)(iVar17 + 4) = 0xfa;
        }
      }
      iVar24 = uVar18 + CARRY4(uVar4,uVar11);
      *(uint *)(iVar17 + 8) = uVar4 + uVar11;
      *(int *)(iVar17 + 0xc) = iVar24;
      uStack_40 = 1;
      FUN_0c2b4048(param_1,iVar24,uVar11,0);
    }
    else {
      iVar17 = *(int *)(param_1 + 0x928);
      FUN_0c2a63b8(param_1,*(undefined4 *)(iVar17 + 0x2c),*(undefined4 *)(iVar17 + 0x30));
      *(undefined4 *)(iVar17 + 0x30) = 0;
      if (*(int *)(param_1 + 0x924) == 0) {
        uVar5 = FUN_0c2a7184(param_1);
        FUN_0c291a9c(param_1 + 0x920);
        return uVar5;
      }
      FUN_0c291a9c(param_1 + 0x920);
      *param_2 = *(int *)(param_1 + 0x924);
    }
    return 0;
  }
  iVar17 = *(int *)(param_1 + 0x120);
  *param_2 = 0;
  if (iVar17 == 0) {
    return 0x1b;
  }
  if ((*(int *)(iVar17 + 4) == 0) && (*(int *)(iVar17 + 0x220) == 0)) {
    FUN_0c29cd8c(param_1,0x2cbe9054,*(undefined4 *)(param_1 + 0x920));
    if ((*(byte *)(*(int *)(param_1 + 0x18) + 0x1c0) & 0x20) == 0) {
      uVar5 = 6;
    }
    else {
      uVar5 = 5;
    }
  }
  else {
    if (*(int *)(iVar17 + 0x43c) == 0) {
      uStack_2d8 = 0;
      FUN_0c2b49b0(*(undefined4 *)(param_1 + 0x78));
      FUN_0c2c0ec8(iVar17 + 4);
      FUN_0c2b49b0(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(iVar17 + 0x220));
      FUN_0c2c0ec8(iVar17 + 0x220);
      func_0x0c596e18(auStack_254,0,0x22c);
      uStack_30 = 0x7fffffff;
      puVar20 = auStack_254;
      puVar16 = puVar20;
      do {
        puVar14 = puVar16 + 4;
        FUN_0c29e2c0(puVar16,0x100);
        puVar16 = puVar14;
      } while (auStack_214 != puVar14);
      puVar25 = &uStack_2d8;
      iVar24 = iVar17;
LAB_0c29dace:
      if (*(char *)(iVar24 + 8) != '\0') {
        iVar15 = iVar24 + 0x210;
        pcVar6 = (char *)FUN_0c29e4e4(iVar15);
        uVar4 = FUN_0c29e4f4(iVar15);
        bVar1 = *(byte *)(iVar24 + 8);
        if (0xb < uVar4) {
          if (((pcVar6 == (char *)0x0) || (*pcVar6 != '\0')) || (pcVar6[1] != '\0')) {
            *(undefined1 *)puVar25 = 0xc;
            FUN_0c29e2d8(iVar15);
            iVar21 = 0xc;
            goto LAB_0c29db62;
          }
          if ((pcVar6[3] & 0xfU) != 0) {
            iVar21 = 8;
            *(undefined1 *)puVar25 = 8;
            FUN_0c29e2d8(iVar15);
            goto LAB_0c29db62;
          }
          uVar2 = *(ushort *)(pcVar6 + 4);
          uVar18 = 0xc;
          uVar11 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
          uVar12 = (uint)uVar2;
          do {
            if (uVar12 == 0) {
              uVar11 = (uint)*(ushort *)(pcVar6 + 6);
              uVar12 = (uVar11 & 0xff) << 8 | (uint)(*(ushort *)(pcVar6 + 6) >> 8);
              iVar21 = iStack_34;
              uVar26 = uVar11;
              goto joined_r0x0c29de26;
            }
            do {
              if (uVar4 < uVar18 + 1) goto LAB_0c29db56;
              uVar12 = (uint)(byte)pcVar6[uVar18];
              if ((uVar12 & 0xc0) == 0xc0) {
                uVar18 = uVar18 + 2;
                if (uVar4 < uVar18) goto LAB_0c29db56;
                break;
              }
              uVar18 = uVar12 + uVar18 + 1;
              if (0x3f < uVar12) goto LAB_0c29de58;
              if (uVar4 < uVar18) goto LAB_0c29db56;
            } while (uVar12 != 0);
            uVar18 = uVar18 + 4;
            uVar11 = uVar11 - 1 & 0xffff;
            uVar12 = uVar11;
          } while (uVar18 <= uVar4);
          goto LAB_0c29db56;
        }
        iVar21 = 4;
        *(undefined1 *)puVar25 = 4;
        FUN_0c29e2d8(iVar15);
        goto LAB_0c29db62;
      }
      goto LAB_0c29db90;
    }
    uVar5 = 0;
  }
  return uVar5;
joined_r0x0c29de26:
  iStack_34 = iVar21;
  if (uVar26 == 0) goto LAB_0c29e018;
  do {
    if (uVar4 < uVar18 + 1) {
LAB_0c29de50:
      iVar21 = 2;
      goto LAB_0c29db58;
    }
    uVar11 = (uint)(byte)pcVar6[uVar18];
    if ((uVar11 & 0xc0) == 0xc0) {
      uVar18 = uVar18 + 2;
      if (uVar4 < uVar18) goto LAB_0c29db56;
      break;
    }
    if (0x3f < uVar11) goto LAB_0c29de58;
    uVar18 = uVar11 + uVar18 + 1;
    if (uVar4 < uVar18) goto LAB_0c29de50;
  } while (uVar11 != 0);
  if (uVar4 < uVar18 + 2) goto LAB_0c29db56;
  uVar2 = CONCAT11(pcVar6[uVar18],pcVar6[uVar18 + 1]);
  uVar11 = (uint)uVar2;
  if (((uVar11 != 5) && (uVar11 != 0x27)) && (uVar11 != bVar1)) {
    iVar21 = 9;
    goto LAB_0c29db58;
  }
  if (uVar4 < uVar18 + 4) goto LAB_0c29db56;
  if (CONCAT11(pcVar6[uVar18 + 2],pcVar6[uVar18 + 3]) != 1) {
    iVar21 = 10;
    goto LAB_0c29db58;
  }
  if (uVar4 < uVar18 + 8) goto LAB_0c29db56;
  uVar26 = *(uint *)(pcVar6 + uVar18 + 4);
  uVar26 = uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8 |
           uVar26 >> 0x18;
  if (uVar26 < uStack_30) {
    uStack_30 = uVar26;
  }
  uVar26 = uVar18 + 10;
  if (uVar4 < uVar26) goto LAB_0c29db56;
  uVar10 = (uint)CONCAT11(pcVar6[uVar18 + 8],pcVar6[uVar18 + 9]);
  uVar22 = uVar10 + uVar26;
  if (uVar4 < uVar22) goto LAB_0c29db56;
  if (uVar2 == 5) {
    if (iStack_2c != 4) {
      puVar16 = auStack_254 + iStack_2c * 4;
      iVar21 = 0x80;
      iStack_2c = iStack_2c + 1;
      while( true ) {
        if (uVar4 <= uVar26) goto LAB_0c29db56;
        uVar18 = (uint)(byte)pcVar6[uVar26];
        if ((uVar18 & 0xc0) != 0xc0) break;
        if (uVar4 <= uVar26 + 1) goto LAB_0c29db56;
        uVar26 = (uVar18 & 0x3f) << 8 | (uint)(byte)pcVar6[uVar26 + 1];
LAB_0c29e106:
        iVar21 = iVar21 + -1;
        if (iVar21 == 0) {
          iVar21 = 3;
          goto LAB_0c29db58;
        }
      }
      if (0x3f < uVar18) goto LAB_0c29de58;
      iVar8 = uVar26 + 1;
      if (uVar18 != 0) {
        iVar19 = FUN_0c29e4f4(puVar16);
        if ((iVar19 == 0) || (iVar19 = FUN_0c29e350(puVar16,0x2cc774f8,1), iVar19 == 0)) {
          uVar26 = iVar8 + uVar18;
          if (uVar4 < uVar26) goto LAB_0c29de58;
          iVar8 = FUN_0c29e350(puVar16,pcVar6 + iVar8,uVar18);
          if (iVar8 == 0) goto LAB_0c29e106;
        }
        iVar21 = 5;
        goto LAB_0c29db58;
      }
    }
  }
  else if (uVar2 == 0x1c) {
    if (uVar10 != 0x10) {
LAB_0c29e1dc:
      iVar21 = 6;
      goto LAB_0c29db58;
    }
    if (iVar21 < 0x18) {
      auStack_214[iVar21 * 5] = 0x1c;
      uVar5 = *(undefined4 *)(pcVar6 + uVar18 + 0xe);
      uVar9 = *(undefined4 *)(pcVar6 + uVar18 + 0x12);
      uVar13 = *(undefined4 *)(pcVar6 + uVar18 + 0x16);
      auStack_214[iVar21 * 5 + 1] = *(undefined4 *)(pcVar6 + uVar26);
      auStack_214[iVar21 * 5 + 2] = uVar5;
      auStack_214[iVar21 * 5 + 3] = uVar9;
      auStack_214[iVar21 * 5 + 4] = uVar13;
      iStack_34 = iStack_34 + 1;
    }
  }
  else if (uVar2 == 1) {
    if (uVar10 != 4) goto LAB_0c29e1dc;
    if (iVar21 < 0x18) {
      auStack_214[iVar21 * 5] = 1;
      auStack_214[iVar21 * 5 + 1] = *(undefined4 *)(pcVar6 + uVar26);
      iStack_34 = iStack_34 + 1;
    }
  }
  uVar12 = uVar12 - 1 & 0xffff;
  uVar18 = uVar22;
  iVar21 = iStack_34;
  uVar26 = uVar12;
  goto joined_r0x0c29de26;
LAB_0c29e018:
  uVar2 = *(ushort *)(pcVar6 + 8);
  uVar12 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
  uVar26 = (uint)uVar2;
  do {
    if (uVar26 == 0) {
      uVar2 = *(ushort *)(pcVar6 + 10);
      uVar12 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      uVar26 = (uint)uVar2;
      goto joined_r0x0c29e180;
    }
    do {
      if (uVar4 < uVar18 + 1) goto LAB_0c29db56;
      uVar26 = (uint)(byte)pcVar6[uVar18];
      if ((uVar26 & 0xc0) == 0xc0) {
        uVar18 = uVar18 + 2;
        if (uVar4 < uVar18) goto LAB_0c29db56;
        break;
      }
      uVar18 = uVar26 + uVar18 + 1;
      if (0x3f < uVar26) goto LAB_0c29de58;
      if (uVar4 < uVar18) goto LAB_0c29db56;
    } while (uVar26 != 0);
    uVar12 = uVar12 - 1 & 0xffff;
  } while (((uVar18 + 8 <= uVar4) && (uVar18 + 10 <= uVar4)) &&
          (uVar18 = (uint)CONCAT11(pcVar6[uVar18 + 8],pcVar6[uVar18 + 9]) + uVar18 + 10,
          uVar26 = uVar12, uVar18 <= uVar4));
  goto LAB_0c29db56;
joined_r0x0c29e180:
  do {
    if (uVar26 == 0) {
      if (uVar4 != uVar18) {
        iVar21 = 7;
        *(undefined1 *)puVar25 = 7;
        FUN_0c29e2d8(iVar15);
        goto LAB_0c29db62;
      }
      if ((uVar11 == 2) || (iStack_2c != 0)) {
        *(undefined1 *)puVar25 = 0;
        FUN_0c29e2d8(iVar15);
        goto LAB_0c29db90;
      }
      if (iVar21 == 0) {
        iVar21 = 0xb;
        *(undefined1 *)puVar25 = 0xb;
        FUN_0c29e2d8(iVar15);
        goto LAB_0c29db62;
      }
      *(undefined1 *)puVar25 = 0;
      FUN_0c29e2d8(iVar15);
      goto LAB_0c29db90;
    }
    do {
      if (uVar4 < uVar18 + 1) goto LAB_0c29db56;
      uVar26 = (uint)(byte)pcVar6[uVar18];
      if ((uVar26 & 0xc0) == 0xc0) {
        uVar18 = uVar18 + 2;
        if (uVar4 < uVar18) goto LAB_0c29db56;
        break;
      }
      uVar18 = uVar26 + uVar18 + 1;
      if (0x3f < uVar26) goto LAB_0c29de58;
      if (uVar4 < uVar18) goto LAB_0c29db56;
    } while (uVar26 != 0);
    uVar12 = uVar12 - 1 & 0xffff;
  } while (((uVar18 + 8 <= uVar4) && (uVar18 + 10 <= uVar4)) &&
          (uVar18 = (uint)CONCAT11(pcVar6[uVar18 + 8],pcVar6[uVar18 + 9]) + uVar18 + 10,
          uVar26 = uVar12, uVar18 <= uVar4));
LAB_0c29db56:
  iVar21 = 2;
LAB_0c29db58:
  *(char *)puVar25 = (char)iVar21;
  FUN_0c29e2d8(iVar15);
LAB_0c29db62:
  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
    uVar5 = 0x2cbe904c;
    if (*(char *)(iVar24 + 8) == '\x01') {
      uVar5 = 0x2cc82374;
    }
    FUN_0c29ce60(param_1,0x2cbe9070,*(undefined4 *)(iVar21 * 4 + 0x2cd96bdc),uVar5,
                 *(undefined4 *)(iVar17 + 0x444));
  }
LAB_0c29db90:
  iVar24 = iVar24 + 0x21c;
  puVar25 = (undefined2 *)((int)puVar25 + 1);
  if (iVar17 + 0x438 == iVar24) goto code_r0x0c29db9c;
  goto LAB_0c29dace;
LAB_0c29de58:
  iVar21 = 1;
  goto LAB_0c29db58;
code_r0x0c29db9c:
  if (((char)uStack_2d8 == '\0') || (uStack_2d8._1_1_ == '\0')) {
    if (((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) &&
       (FUN_0c29ce60(param_1,0x2cbe9088,*(undefined4 *)(iVar17 + 0x444)),
       (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      FUN_0c29ce60(param_1,0x2cbe909c,uStack_30);
    }
    if (0 < iStack_34) {
      iVar15 = 0;
      puVar16 = auStack_254;
      iVar24 = iStack_34;
LAB_0c29dbda:
      do {
        if (puVar16[0x10] == 1) {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbe90ac,*(undefined1 *)(puVar16 + 0x11),
                         *(undefined1 *)((int)puVar16 + 0x45),*(undefined1 *)((int)puVar16 + 0x46),
                         *(undefined1 *)((int)puVar16 + 0x47));
            iVar15 = iVar15 + 1;
            puVar16 = puVar16 + 5;
            iVar24 = iStack_34;
            if (iStack_34 <= iVar15) break;
            goto LAB_0c29dbda;
          }
        }
        else if (puVar16[0x10] == 0x1c) {
          FUN_0c2b0b2c(auStack_2d4,0x80,0x2cbe90c0);
          FUN_0c2b0b2c(auStack_2ca,0x76,0x2cbe90cc,0x2ccef414,*(undefined1 *)(puVar16 + 0x11),
                       *(undefined1 *)((int)puVar16 + 0x45));
          iVar24 = func_0x0c5975d8(auStack_2ca);
          iVar21 = 2;
          puVar23 = auStack_2ca + iVar24;
          iVar24 = 0x76 - iVar24;
          puVar14 = puVar16;
          do {
            FUN_0c2b0b2c(puVar23,iVar24,0x2cbe90cc,0x2cd054b0,*(undefined1 *)((int)puVar14 + 0x46),
                         *(undefined1 *)((int)puVar14 + 0x47));
            iVar8 = func_0x0c5975d8(puVar23);
            iVar21 = iVar21 + 2;
            iVar24 = iVar24 - iVar8;
            puVar23 = puVar23 + iVar8;
            puVar14 = (undefined4 *)((int)puVar14 + 2);
          } while (iVar21 != 0x10);
          iVar24 = iStack_34;
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbe8de4,auStack_2d4);
            iVar24 = iStack_34;
          }
        }
        iVar15 = iVar15 + 1;
        puVar16 = puVar16 + 5;
      } while (iVar15 < iVar24);
    }
    if (0 < iStack_2c) {
      iVar24 = 0;
      do {
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) break;
        uVar5 = FUN_0c29e4d4(auStack_254 + iVar24 * 4);
        FUN_0c29ce60(param_1,0x2cbe90d8,uVar5);
        iVar24 = iVar24 + 1;
      } while (iVar24 < iStack_2c);
    }
    uVar5 = *(undefined4 *)(iVar17 + 0x444);
    uVar4 = *(uint *)(iVar17 + 0x440);
    iVar24 = func_0x0c5975d8();
    if (iStack_34 < 1) {
LAB_0c29ddbe:
      if (0 < iStack_2c) {
        iVar17 = 0;
        do {
          FUN_0c29e2d8(puVar20);
          iVar17 = iVar17 + 1;
          puVar20 = puVar20 + 4;
        } while (iVar17 < iStack_2c);
      }
      return 0x1b;
    }
    puVar16 = auStack_254;
    iVar21 = 0;
    iVar19 = 0;
    iVar15 = iStack_34;
    iVar8 = 0;
    do {
      iVar7 = iVar8;
      if (puVar16[0x10] != 0x1c) {
        iVar7 = (*pcRam200d3008)(1,iVar24 + 0x31);
        if (iVar7 == 0) {
          FUN_0c29bc28(iVar21);
          goto LAB_0c29ddbe;
        }
        *(int *)(iVar7 + 0x14) = iVar7 + 0x30;
        *(int *)(iVar7 + 0x18) = iVar7 + 0x20;
        func_0x0c595e30(iVar7 + 0x30,uVar5,iVar24 + 1);
        if (iVar21 == 0) {
          iVar21 = iVar7;
        }
        if (iVar8 != 0) {
          *(int *)(iVar8 + 0x1c) = iVar7;
        }
        *(undefined4 *)(iVar7 + 4) = 2;
        *(undefined4 *)(iVar7 + 8) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0x10;
        puVar25 = *(undefined2 **)(iVar7 + 0x18);
        uVar9 = puVar16[0x11];
        *puVar25 = 2;
        *(undefined4 *)(puVar25 + 2) = uVar9;
        uVar3 = FUN_0ca43e70(uVar4 & 0xffff);
        puVar25[1] = uVar3;
        iVar15 = iStack_34;
      }
      iVar19 = iVar19 + 1;
      puVar16 = puVar16 + 5;
      iVar8 = iVar7;
    } while (iVar19 < iVar15);
    if (iVar21 == 0) goto LAB_0c29ddbe;
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c2bcf0c(param_1,3,2);
    }
    iVar17 = FUN_0c2a6700(param_1,iVar21,*(undefined4 *)(iVar17 + 0x444),0,
                          *(undefined4 *)(iVar17 + 0x440));
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c2bcf34(param_1,3);
    }
    if (iVar17 != 0) {
      uVar5 = 0;
      *(int *)(param_1 + 0x924) = iVar17;
      *param_2 = iVar17;
      goto LAB_0c29dd22;
    }
    FUN_0c29bc28(iVar21);
  }
  uVar5 = 6;
LAB_0c29dd22:
  if (0 < iStack_2c) {
    iVar17 = 0;
    do {
      FUN_0c29e2d8(puVar20);
      iVar17 = iVar17 + 1;
      puVar20 = puVar20 + 4;
    } while (iVar17 < iStack_2c);
  }
  (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x120));
  *(undefined4 *)(param_1 + 0x120) = 0;
  return uVar5;
}



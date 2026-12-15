// FUN_0c29da34 @ 0xc29da34  (thumb)

undefined4 FUN_0c29da34(int param_1,int *param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  undefined1 *puVar22;
  undefined2 *puVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  undefined2 uStack_2d8;
  undefined1 auStack_2d4 [10];
  undefined1 auStack_2ca [118];
  undefined4 auStack_254 [16];
  undefined4 auStack_214 [120];
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar10 = *(int *)(param_1 + 0x120);
  *param_2 = 0;
  if (iVar10 == 0) {
    return 0x1b;
  }
  if ((*(int *)(iVar10 + 4) == 0) && (*(int *)(iVar10 + 0x220) == 0)) {
    FUN_0c29cd8c(param_1,0x2cbe9054,*(undefined4 *)(param_1 + 0x920));
    if ((*(byte *)(*(int *)(param_1 + 0x18) + 0x1c0) & 0x20) == 0) {
      uVar11 = 6;
    }
    else {
      uVar11 = 5;
    }
  }
  else {
    if (*(int *)(iVar10 + 0x43c) == 0) {
      uStack_2d8 = 0;
      FUN_0c2b49b0(*(undefined4 *)(param_1 + 0x78));
      FUN_0c2c0ec8(iVar10 + 4);
      FUN_0c2b49b0(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(iVar10 + 0x220));
      FUN_0c2c0ec8(iVar10 + 0x220);
      func_0x0c596e18(auStack_254,0,0x22c);
      uStack_30 = 0x7fffffff;
      puVar19 = auStack_254;
      puVar16 = puVar19;
      do {
        puVar14 = puVar16 + 4;
        FUN_0c29e2c0(puVar16,0x100);
        puVar16 = puVar14;
      } while (auStack_214 != puVar14);
      puVar23 = &uStack_2d8;
      iVar24 = iVar10;
LAB_0c29dace:
      if (*(char *)(iVar24 + 8) != '\0') {
        iVar15 = iVar24 + 0x210;
        pcVar4 = (char *)FUN_0c29e4e4(iVar15);
        uVar5 = FUN_0c29e4f4(iVar15);
        bVar1 = *(byte *)(iVar24 + 8);
        if (0xb < uVar5) {
          if (((pcVar4 == (char *)0x0) || (*pcVar4 != '\0')) || (pcVar4[1] != '\0')) {
            *(undefined1 *)puVar23 = 0xc;
            FUN_0c29e2d8(iVar15);
            iVar20 = 0xc;
            goto LAB_0c29db62;
          }
          if ((pcVar4[3] & 0xfU) != 0) {
            iVar20 = 8;
            *(undefined1 *)puVar23 = 8;
            FUN_0c29e2d8(iVar15);
            goto LAB_0c29db62;
          }
          uVar2 = *(ushort *)(pcVar4 + 4);
          uVar17 = 0xc;
          uVar25 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
          uVar12 = (uint)uVar2;
          do {
            if (uVar12 == 0) {
              uVar25 = (uint)*(ushort *)(pcVar4 + 6);
              uVar12 = (uVar25 & 0xff) << 8 | (uint)(*(ushort *)(pcVar4 + 6) >> 8);
              iVar20 = iStack_34;
              uVar26 = uVar25;
              goto joined_r0x0c29de26;
            }
            do {
              if (uVar5 < uVar17 + 1) goto LAB_0c29db56;
              uVar12 = (uint)(byte)pcVar4[uVar17];
              if ((uVar12 & 0xc0) == 0xc0) {
                uVar17 = uVar17 + 2;
                if (uVar5 < uVar17) goto LAB_0c29db56;
                break;
              }
              uVar17 = uVar12 + uVar17 + 1;
              if (0x3f < uVar12) goto LAB_0c29de58;
              if (uVar5 < uVar17) goto LAB_0c29db56;
            } while (uVar12 != 0);
            uVar17 = uVar17 + 4;
            uVar25 = uVar25 - 1 & 0xffff;
            uVar12 = uVar25;
          } while (uVar17 <= uVar5);
          goto LAB_0c29db56;
        }
        iVar20 = 4;
        *(undefined1 *)puVar23 = 4;
        FUN_0c29e2d8(iVar15);
        goto LAB_0c29db62;
      }
      goto LAB_0c29db90;
    }
    uVar11 = 0;
  }
  return uVar11;
joined_r0x0c29de26:
  iStack_34 = iVar20;
  if (uVar26 == 0) goto LAB_0c29e018;
  do {
    if (uVar5 < uVar17 + 1) {
LAB_0c29de50:
      iVar20 = 2;
      goto LAB_0c29db58;
    }
    uVar25 = (uint)(byte)pcVar4[uVar17];
    if ((uVar25 & 0xc0) == 0xc0) {
      uVar17 = uVar17 + 2;
      if (uVar5 < uVar17) goto LAB_0c29db56;
      break;
    }
    if (0x3f < uVar25) goto LAB_0c29de58;
    uVar17 = uVar25 + uVar17 + 1;
    if (uVar5 < uVar17) goto LAB_0c29de50;
  } while (uVar25 != 0);
  if (uVar5 < uVar17 + 2) goto LAB_0c29db56;
  uVar2 = CONCAT11(pcVar4[uVar17],pcVar4[uVar17 + 1]);
  uVar25 = (uint)uVar2;
  if (((uVar25 != 5) && (uVar25 != 0x27)) && (uVar25 != bVar1)) {
    iVar20 = 9;
    goto LAB_0c29db58;
  }
  if (uVar5 < uVar17 + 4) goto LAB_0c29db56;
  if (CONCAT11(pcVar4[uVar17 + 2],pcVar4[uVar17 + 3]) != 1) {
    iVar20 = 10;
    goto LAB_0c29db58;
  }
  if (uVar5 < uVar17 + 8) goto LAB_0c29db56;
  uVar26 = *(uint *)(pcVar4 + uVar17 + 4);
  uVar26 = uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8 |
           uVar26 >> 0x18;
  if (uVar26 < uStack_30) {
    uStack_30 = uVar26;
  }
  uVar26 = uVar17 + 10;
  if (uVar5 < uVar26) goto LAB_0c29db56;
  uVar9 = (uint)CONCAT11(pcVar4[uVar17 + 8],pcVar4[uVar17 + 9]);
  uVar21 = uVar9 + uVar26;
  if (uVar5 < uVar21) goto LAB_0c29db56;
  if (uVar2 == 5) {
    if (iStack_2c != 4) {
      puVar16 = auStack_254 + iStack_2c * 4;
      iVar20 = 0x80;
      iStack_2c = iStack_2c + 1;
      while( true ) {
        if (uVar5 <= uVar26) goto LAB_0c29db56;
        uVar17 = (uint)(byte)pcVar4[uVar26];
        if ((uVar17 & 0xc0) != 0xc0) break;
        if (uVar5 <= uVar26 + 1) goto LAB_0c29db56;
        uVar26 = (uVar17 & 0x3f) << 8 | (uint)(byte)pcVar4[uVar26 + 1];
LAB_0c29e106:
        iVar20 = iVar20 + -1;
        if (iVar20 == 0) {
          iVar20 = 3;
          goto LAB_0c29db58;
        }
      }
      if (0x3f < uVar17) goto LAB_0c29de58;
      iVar7 = uVar26 + 1;
      if (uVar17 != 0) {
        iVar18 = FUN_0c29e4f4(puVar16);
        if ((iVar18 == 0) || (iVar18 = FUN_0c29e350(puVar16,0x2cc774f8,1), iVar18 == 0)) {
          uVar26 = iVar7 + uVar17;
          if (uVar5 < uVar26) goto LAB_0c29de58;
          iVar7 = FUN_0c29e350(puVar16,pcVar4 + iVar7,uVar17);
          if (iVar7 == 0) goto LAB_0c29e106;
        }
        iVar20 = 5;
        goto LAB_0c29db58;
      }
    }
  }
  else if (uVar2 == 0x1c) {
    if (uVar9 != 0x10) {
LAB_0c29e1dc:
      iVar20 = 6;
      goto LAB_0c29db58;
    }
    if (iVar20 < 0x18) {
      auStack_214[iVar20 * 5] = 0x1c;
      uVar11 = *(undefined4 *)(pcVar4 + uVar17 + 0xe);
      uVar8 = *(undefined4 *)(pcVar4 + uVar17 + 0x12);
      uVar13 = *(undefined4 *)(pcVar4 + uVar17 + 0x16);
      auStack_214[iVar20 * 5 + 1] = *(undefined4 *)(pcVar4 + uVar26);
      auStack_214[iVar20 * 5 + 2] = uVar11;
      auStack_214[iVar20 * 5 + 3] = uVar8;
      auStack_214[iVar20 * 5 + 4] = uVar13;
      iStack_34 = iStack_34 + 1;
    }
  }
  else if (uVar2 == 1) {
    if (uVar9 != 4) goto LAB_0c29e1dc;
    if (iVar20 < 0x18) {
      auStack_214[iVar20 * 5] = 1;
      auStack_214[iVar20 * 5 + 1] = *(undefined4 *)(pcVar4 + uVar26);
      iStack_34 = iStack_34 + 1;
    }
  }
  uVar12 = uVar12 - 1 & 0xffff;
  uVar17 = uVar21;
  iVar20 = iStack_34;
  uVar26 = uVar12;
  goto joined_r0x0c29de26;
LAB_0c29e018:
  uVar2 = *(ushort *)(pcVar4 + 8);
  uVar12 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
  uVar26 = (uint)uVar2;
  do {
    if (uVar26 == 0) {
      uVar2 = *(ushort *)(pcVar4 + 10);
      uVar12 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      uVar26 = (uint)uVar2;
      goto joined_r0x0c29e180;
    }
    do {
      if (uVar5 < uVar17 + 1) goto LAB_0c29db56;
      uVar26 = (uint)(byte)pcVar4[uVar17];
      if ((uVar26 & 0xc0) == 0xc0) {
        uVar17 = uVar17 + 2;
        if (uVar5 < uVar17) goto LAB_0c29db56;
        break;
      }
      uVar17 = uVar26 + uVar17 + 1;
      if (0x3f < uVar26) goto LAB_0c29de58;
      if (uVar5 < uVar17) goto LAB_0c29db56;
    } while (uVar26 != 0);
    uVar12 = uVar12 - 1 & 0xffff;
  } while (((uVar17 + 8 <= uVar5) && (uVar17 + 10 <= uVar5)) &&
          (uVar17 = (uint)CONCAT11(pcVar4[uVar17 + 8],pcVar4[uVar17 + 9]) + uVar17 + 10,
          uVar26 = uVar12, uVar17 <= uVar5));
  goto LAB_0c29db56;
joined_r0x0c29e180:
  do {
    if (uVar26 == 0) {
      if (uVar5 != uVar17) {
        iVar20 = 7;
        *(undefined1 *)puVar23 = 7;
        FUN_0c29e2d8(iVar15);
        goto LAB_0c29db62;
      }
      if ((uVar25 == 2) || (iStack_2c != 0)) {
        *(undefined1 *)puVar23 = 0;
        FUN_0c29e2d8(iVar15);
        goto LAB_0c29db90;
      }
      if (iVar20 == 0) {
        iVar20 = 0xb;
        *(undefined1 *)puVar23 = 0xb;
        FUN_0c29e2d8(iVar15);
        goto LAB_0c29db62;
      }
      *(undefined1 *)puVar23 = 0;
      FUN_0c29e2d8(iVar15);
      goto LAB_0c29db90;
    }
    do {
      if (uVar5 < uVar17 + 1) goto LAB_0c29db56;
      uVar26 = (uint)(byte)pcVar4[uVar17];
      if ((uVar26 & 0xc0) == 0xc0) {
        uVar17 = uVar17 + 2;
        if (uVar5 < uVar17) goto LAB_0c29db56;
        break;
      }
      uVar17 = uVar26 + uVar17 + 1;
      if (0x3f < uVar26) goto LAB_0c29de58;
      if (uVar5 < uVar17) goto LAB_0c29db56;
    } while (uVar26 != 0);
    uVar12 = uVar12 - 1 & 0xffff;
  } while (((uVar17 + 8 <= uVar5) && (uVar17 + 10 <= uVar5)) &&
          (uVar17 = (uint)CONCAT11(pcVar4[uVar17 + 8],pcVar4[uVar17 + 9]) + uVar17 + 10,
          uVar26 = uVar12, uVar17 <= uVar5));
LAB_0c29db56:
  iVar20 = 2;
LAB_0c29db58:
  *(char *)puVar23 = (char)iVar20;
  FUN_0c29e2d8(iVar15);
LAB_0c29db62:
  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
    uVar11 = 0x2cbe904c;
    if (*(char *)(iVar24 + 8) == '\x01') {
      uVar11 = 0x2cc82374;
    }
    FUN_0c29ce60(param_1,0x2cbe9070,*(undefined4 *)(iVar20 * 4 + 0x2cd96bdc),uVar11,
                 *(undefined4 *)(iVar10 + 0x444));
  }
LAB_0c29db90:
  iVar24 = iVar24 + 0x21c;
  puVar23 = (undefined2 *)((int)puVar23 + 1);
  if (iVar10 + 0x438 == iVar24) goto code_r0x0c29db9c;
  goto LAB_0c29dace;
LAB_0c29de58:
  iVar20 = 1;
  goto LAB_0c29db58;
code_r0x0c29db9c:
  if (((char)uStack_2d8 == '\0') || (uStack_2d8._1_1_ == '\0')) {
    if (((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) &&
       (FUN_0c29ce60(param_1,0x2cbe9088,*(undefined4 *)(iVar10 + 0x444)),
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
          iVar20 = 2;
          puVar22 = auStack_2ca + iVar24;
          iVar24 = 0x76 - iVar24;
          puVar14 = puVar16;
          do {
            FUN_0c2b0b2c(puVar22,iVar24,0x2cbe90cc,0x2cd054b0,*(undefined1 *)((int)puVar14 + 0x46),
                         *(undefined1 *)((int)puVar14 + 0x47));
            iVar7 = func_0x0c5975d8(puVar22);
            iVar20 = iVar20 + 2;
            iVar24 = iVar24 - iVar7;
            puVar22 = puVar22 + iVar7;
            puVar14 = (undefined4 *)((int)puVar14 + 2);
          } while (iVar20 != 0x10);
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
        uVar11 = FUN_0c29e4d4(auStack_254 + iVar24 * 4);
        FUN_0c29ce60(param_1,0x2cbe90d8,uVar11);
        iVar24 = iVar24 + 1;
      } while (iVar24 < iStack_2c);
    }
    uVar11 = *(undefined4 *)(iVar10 + 0x444);
    uVar5 = *(uint *)(iVar10 + 0x440);
    iVar24 = func_0x0c5975d8();
    if (iStack_34 < 1) {
LAB_0c29ddbe:
      if (0 < iStack_2c) {
        iVar10 = 0;
        do {
          FUN_0c29e2d8(puVar19);
          iVar10 = iVar10 + 1;
          puVar19 = puVar19 + 4;
        } while (iVar10 < iStack_2c);
      }
      return 0x1b;
    }
    puVar16 = auStack_254;
    iVar20 = 0;
    iVar18 = 0;
    iVar15 = iStack_34;
    iVar7 = 0;
    do {
      iVar6 = iVar7;
      if (puVar16[0x10] != 0x1c) {
        iVar6 = (*pcRam200d3008)(1,iVar24 + 0x31);
        if (iVar6 == 0) {
          FUN_0c29bc28(iVar20);
          goto LAB_0c29ddbe;
        }
        *(int *)(iVar6 + 0x14) = iVar6 + 0x30;
        *(int *)(iVar6 + 0x18) = iVar6 + 0x20;
        func_0x0c595e30(iVar6 + 0x30,uVar11,iVar24 + 1);
        if (iVar20 == 0) {
          iVar20 = iVar6;
        }
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0x1c) = iVar6;
        }
        *(undefined4 *)(iVar6 + 4) = 2;
        *(undefined4 *)(iVar6 + 8) = 1;
        *(undefined4 *)(iVar6 + 0x10) = 0x10;
        puVar23 = *(undefined2 **)(iVar6 + 0x18);
        uVar8 = puVar16[0x11];
        *puVar23 = 2;
        *(undefined4 *)(puVar23 + 2) = uVar8;
        uVar3 = FUN_0ca43e70(uVar5 & 0xffff);
        puVar23[1] = uVar3;
        iVar15 = iStack_34;
      }
      iVar18 = iVar18 + 1;
      puVar16 = puVar16 + 5;
      iVar7 = iVar6;
    } while (iVar18 < iVar15);
    if (iVar20 == 0) goto LAB_0c29ddbe;
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c2bcf0c(param_1,3,2);
    }
    iVar10 = FUN_0c2a6700(param_1,iVar20,*(undefined4 *)(iVar10 + 0x444),0,
                          *(undefined4 *)(iVar10 + 0x440));
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c2bcf34(param_1,3);
    }
    if (iVar10 != 0) {
      uVar11 = 0;
      *(int *)(param_1 + 0x924) = iVar10;
      *param_2 = iVar10;
      goto LAB_0c29dd22;
    }
    FUN_0c29bc28(iVar20);
  }
  uVar11 = 6;
LAB_0c29dd22:
  if (0 < iStack_2c) {
    iVar10 = 0;
    do {
      FUN_0c29e2d8(puVar19);
      iVar10 = iVar10 + 1;
      puVar19 = puVar19 + 4;
    } while (iVar10 < iStack_2c);
  }
  (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x120));
  *(undefined4 *)(param_1 + 0x120) = 0;
  return uVar11;
}



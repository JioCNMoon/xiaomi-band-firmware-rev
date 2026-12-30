// FUN_0c2403ec @ 0xc2403ec  (thumb)

undefined4 FUN_0c2403ec(int param_1,int *param_2)

{
  ushort uVar1;
  byte bVar2;
  undefined2 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  undefined1 *puVar21;
  uint uVar22;
  undefined2 *puVar23;
  int iVar24;
  int iVar25;
  ushort uVar26;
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
    FUN_0c23f74c(param_1,0x2cb41a0c,*(undefined4 *)(param_1 + 0x920));
    if ((*(byte *)(*(int *)(param_1 + 0x18) + 0x1c0) & 0x20) == 0) {
      uVar6 = 6;
    }
    else {
      uVar6 = 5;
    }
  }
  else {
    if (*(int *)(iVar10 + 0x43c) == 0) {
      uStack_2d8 = 0;
      FUN_0c257668(*(undefined4 *)(param_1 + 0x78));
      FUN_0c263cb0(iVar10 + 4);
      FUN_0c257668(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(iVar10 + 0x220));
      FUN_0c263cb0(iVar10 + 0x220);
      func_0x0c4c8980(auStack_254,0,0x22c);
      uStack_30 = 0x7fffffff;
      puVar18 = auStack_254;
      puVar16 = puVar18;
      do {
        puVar15 = puVar16 + 4;
        FUN_0c240c3c(puVar16,0x100);
        puVar16 = puVar15;
      } while (auStack_214 != puVar15);
      puVar23 = &uStack_2d8;
      iVar25 = iVar10;
LAB_0c240480:
      if (*(char *)(iVar25 + 8) != '\0') {
        iVar12 = iVar25 + 0x210;
        pcVar4 = (char *)FUN_0c240e78(iVar12);
        uVar5 = FUN_0c240e88(iVar12);
        bVar2 = *(byte *)(iVar25 + 8);
        if (0xb < uVar5) {
          if (((pcVar4 == (char *)0x0) || (*pcVar4 != '\0')) || (pcVar4[1] != '\0')) {
            *(undefined1 *)puVar23 = 0xc;
            FUN_0c240c54(iVar12);
            iVar7 = 0xc;
            goto LAB_0c240508;
          }
          if ((pcVar4[3] & 0xfU) != 0) {
            iVar7 = 8;
            *(undefined1 *)puVar23 = 8;
            FUN_0c240c54(iVar12);
            goto LAB_0c240508;
          }
          uVar26 = *(ushort *)(pcVar4 + 4);
          uVar17 = 0xc;
          uVar19 = (uVar26 & 0xff) << 8 | (uint)(uVar26 >> 8);
          uVar14 = (uint)uVar26;
          do {
            if (uVar14 == 0) {
              uVar26 = *(ushort *)(pcVar4 + 6);
              uVar19 = (uVar26 & 0xff) << 8 | (uint)(uVar26 >> 8);
              if (uVar26 != 0) goto LAB_0c2407ec;
              uVar26 = 0;
              goto LAB_0c2408fa;
            }
            do {
              if (uVar5 < uVar17 + 1) goto LAB_0c2404fc;
              uVar14 = (uint)(byte)pcVar4[uVar17];
              if ((uVar14 & 0xc0) == 0xc0) {
                uVar17 = uVar17 + 2;
                if (uVar5 < uVar17) goto LAB_0c2404fc;
                break;
              }
              uVar17 = uVar14 + uVar17 + 1;
              if (0x3f < uVar14) goto LAB_0c2407fc;
              if (uVar5 < uVar17) goto LAB_0c2404fc;
            } while (uVar14 != 0);
            uVar17 = uVar17 + 4;
            uVar19 = uVar19 - 1 & 0xffff;
            uVar14 = uVar19;
          } while (uVar17 <= uVar5);
          goto LAB_0c2404fc;
        }
        iVar7 = 4;
        *(undefined1 *)puVar23 = 4;
        FUN_0c240c54(iVar12);
        goto LAB_0c240508;
      }
      goto LAB_0c240536;
    }
    uVar6 = 0;
  }
  return uVar6;
LAB_0c2407ec:
  do {
    iVar7 = iStack_34;
    if (uVar5 < uVar17 + 1) goto LAB_0c2404fc;
    uVar14 = (uint)(byte)pcVar4[uVar17];
    if ((uVar14 & 0xc0) == 0xc0) {
      uVar22 = uVar17 + 2;
      if (uVar5 < uVar22) goto LAB_0c2404fc;
    }
    else {
      if (0x3f < uVar14) goto LAB_0c2407fc;
      uVar17 = uVar14 + uVar17 + 1;
      if (uVar5 < uVar17) goto LAB_0c2404fc;
      uVar22 = uVar17;
      if (uVar14 != 0) goto LAB_0c2407ec;
    }
    if (uVar5 < uVar22 + 2) goto LAB_0c2404fc;
    uVar26 = CONCAT11(pcVar4[uVar22],pcVar4[uVar22 + 1]);
    if (((uVar26 != 5) && (uVar26 != 0x27)) && (uVar26 != bVar2)) {
      iVar7 = 9;
      goto LAB_0c2404fe;
    }
    if (uVar5 < uVar22 + 4) goto LAB_0c2404fc;
    if (CONCAT11(pcVar4[uVar22 + 2],pcVar4[uVar22 + 3]) != 1) {
      iVar7 = 10;
      goto LAB_0c2404fe;
    }
    if (uVar5 < uVar22 + 8) goto LAB_0c2404fc;
    uVar17 = *(uint *)(pcVar4 + uVar22 + 4);
    uVar17 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
             uVar17 >> 0x18;
    uVar14 = uVar22 + 10;
    if (uVar17 < uStack_30) {
      uStack_30 = uVar17;
    }
    if (uVar5 < uVar14) goto LAB_0c2404fc;
    uVar9 = (uint)CONCAT11(pcVar4[uVar22 + 8],pcVar4[uVar22 + 9]);
    uVar17 = uVar9 + uVar14;
    if (uVar5 < uVar17) goto LAB_0c2404fc;
    if (uVar26 == 5) {
      if (iStack_2c != 4) {
        puVar16 = auStack_254 + iStack_2c * 4;
        iVar7 = 0x80;
        iStack_2c = iStack_2c + 1;
        while( true ) {
          if (uVar5 <= uVar14) goto LAB_0c2404fc;
          uVar22 = (uint)(byte)pcVar4[uVar14];
          if ((uVar22 & 0xc0) != 0xc0) break;
          if (uVar5 <= uVar14 + 1) goto LAB_0c2404fc;
          uVar14 = (uVar22 & 0x3f) << 8 | (uint)(byte)pcVar4[uVar14 + 1];
LAB_0c240a9c:
          iVar7 = iVar7 + -1;
          if (iVar7 == 0) {
            iVar7 = 3;
            goto LAB_0c2404fe;
          }
        }
        if (0x3f < uVar22) goto LAB_0c2407fc;
        iVar24 = uVar14 + 1;
        if (uVar22 != 0) {
          iVar20 = FUN_0c240e88(puVar16);
          if ((iVar20 == 0) || (iVar20 = FUN_0c240ccc(puVar16,0x2cb9e350,1), iVar20 == 0)) {
            uVar14 = iVar24 + uVar22;
            if (uVar5 < uVar14) goto LAB_0c2407fc;
            iVar24 = FUN_0c240ccc(puVar16,pcVar4 + iVar24,uVar22);
            if (iVar24 == 0) goto LAB_0c240a9c;
          }
          iVar7 = 5;
          goto LAB_0c2404fe;
        }
      }
    }
    else if (uVar26 == 0x1c) {
      if (uVar9 != 0x10) {
LAB_0c240ab8:
        iVar7 = 6;
        goto LAB_0c2404fe;
      }
      if (iStack_34 < 0x18) {
        auStack_214[iStack_34 * 5] = 0x1c;
        uVar6 = *(undefined4 *)(pcVar4 + uVar22 + 0xe);
        uVar11 = *(undefined4 *)(pcVar4 + uVar22 + 0x12);
        uVar13 = *(undefined4 *)(pcVar4 + uVar22 + 0x16);
        auStack_214[iVar7 * 5 + 1] = *(undefined4 *)(pcVar4 + uVar14);
        auStack_214[iVar7 * 5 + 2] = uVar6;
        auStack_214[iVar7 * 5 + 3] = uVar11;
        auStack_214[iVar7 * 5 + 4] = uVar13;
        iStack_34 = iStack_34 + 1;
      }
    }
    else if (uVar26 == 1) {
      if (uVar9 != 4) goto LAB_0c240ab8;
      if (iStack_34 < 0x18) {
        auStack_214[iStack_34 * 5] = 1;
        auStack_214[iVar7 * 5 + 1] = *(undefined4 *)(pcVar4 + uVar14);
        iStack_34 = iStack_34 + 1;
      }
    }
    uVar19 = uVar19 - 1 & 0xffff;
  } while (uVar19 != 0);
LAB_0c2408fa:
  uVar1 = *(ushort *)(pcVar4 + 8);
  uVar19 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  uVar14 = (uint)uVar1;
  do {
    if (uVar14 == 0) {
      uVar1 = *(ushort *)(pcVar4 + 10);
      uVar19 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      uVar14 = (uint)uVar1;
      goto joined_r0x0c240b0c;
    }
    do {
      if (uVar5 < uVar17 + 1) goto LAB_0c2404fc;
      uVar14 = (uint)(byte)pcVar4[uVar17];
      if ((uVar14 & 0xc0) == 0xc0) {
        uVar17 = uVar17 + 2;
        if (uVar5 < uVar17) goto LAB_0c2404fc;
        break;
      }
      uVar17 = uVar14 + uVar17 + 1;
      if (0x3f < uVar14) goto LAB_0c2407fc;
      if (uVar5 < uVar17) goto LAB_0c2404fc;
    } while (uVar14 != 0);
    uVar19 = uVar19 - 1 & 0xffff;
  } while (((uVar17 + 8 <= uVar5) && (uVar17 + 10 <= uVar5)) &&
          (uVar17 = (uint)CONCAT11(pcVar4[uVar17 + 8],pcVar4[uVar17 + 9]) + uVar17 + 10,
          uVar14 = uVar19, uVar17 <= uVar5));
  goto LAB_0c2404fc;
joined_r0x0c240b0c:
  do {
    if (uVar14 == 0) {
      if (uVar5 != uVar17) {
        iVar7 = 7;
        *(undefined1 *)puVar23 = 7;
        FUN_0c240c54(iVar12);
        goto LAB_0c240508;
      }
      if ((uVar26 == 2) || (iStack_2c != 0)) {
        *(undefined1 *)puVar23 = 0;
        FUN_0c240c54(iVar12);
        goto LAB_0c240536;
      }
      if (iStack_34 == 0) {
        iVar7 = 0xb;
        *(undefined1 *)puVar23 = 0xb;
        FUN_0c240c54(iVar12);
        goto LAB_0c240508;
      }
      *(undefined1 *)puVar23 = 0;
      FUN_0c240c54(iVar12);
      goto LAB_0c240536;
    }
    do {
      if (uVar5 < uVar17 + 1) goto LAB_0c2404fc;
      uVar14 = (uint)(byte)pcVar4[uVar17];
      if ((uVar14 & 0xc0) == 0xc0) {
        uVar17 = uVar17 + 2;
        if (uVar5 < uVar17) goto LAB_0c2404fc;
        break;
      }
      uVar17 = uVar14 + uVar17 + 1;
      if (0x3f < uVar14) goto LAB_0c2407fc;
      if (uVar5 < uVar17) goto LAB_0c2404fc;
    } while (uVar14 != 0);
    uVar19 = uVar19 - 1 & 0xffff;
  } while (((uVar17 + 8 <= uVar5) && (uVar17 + 10 <= uVar5)) &&
          (uVar17 = (uint)CONCAT11(pcVar4[uVar17 + 8],pcVar4[uVar17 + 9]) + uVar17 + 10,
          uVar14 = uVar19, uVar17 <= uVar5));
LAB_0c2404fc:
  iVar7 = 2;
LAB_0c2404fe:
  *(char *)puVar23 = (char)iVar7;
  FUN_0c240c54(iVar12);
LAB_0c240508:
  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
    uVar6 = 0x2cb41a04;
    if (*(char *)(iVar25 + 8) == '\x01') {
      uVar6 = 0x2cbe83d4;
    }
    FUN_0c23f820(param_1,0x2cb41a28,*(undefined4 *)(iVar7 * 4 + 0x2ccf5bfc),uVar6,
                 *(undefined4 *)(iVar10 + 0x444));
  }
LAB_0c240536:
  iVar25 = iVar25 + 0x21c;
  puVar23 = (undefined2 *)((int)puVar23 + 1);
  if (iVar10 + 0x438 == iVar25) goto code_r0x0c240542;
  goto LAB_0c240480;
LAB_0c2407fc:
  iVar7 = 1;
  goto LAB_0c2404fe;
code_r0x0c240542:
  if (((char)uStack_2d8 == '\0') || (uStack_2d8._1_1_ == '\0')) {
    if (((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) &&
       (FUN_0c23f820(param_1,0x2cb41a40,*(undefined4 *)(iVar10 + 0x444)),
       (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      FUN_0c23f820(param_1,0x2cb41a54,uStack_30);
    }
    if (iStack_34 < 1) {
      if (iStack_2c < 1) {
        return 0x1b;
      }
LAB_0c2405c0:
      iVar12 = 0;
      puVar16 = auStack_254;
      while (iVar25 = iStack_34, (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        uVar6 = FUN_0c240e68(puVar16);
        FUN_0c23f820(param_1,0x2cb41a90,uVar6);
        iVar12 = iVar12 + 1;
        iVar25 = iStack_34;
        if (iStack_2c <= iVar12) break;
        puVar16 = puVar16 + 4;
      }
    }
    else {
      iVar12 = 0;
      puVar16 = auStack_254;
      iVar25 = iStack_34;
LAB_0c240580:
      do {
        if (puVar16[0x10] == 1) {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            iVar12 = iVar12 + 1;
            FUN_0c23f820(param_1,0x2cb41a64,*(undefined1 *)(puVar16 + 0x11),
                         *(undefined1 *)((int)puVar16 + 0x45),*(undefined1 *)((int)puVar16 + 0x46),
                         *(undefined1 *)((int)puVar16 + 0x47));
            puVar16 = puVar16 + 5;
            iVar25 = iStack_34;
            if (iStack_34 <= iVar12) break;
            goto LAB_0c240580;
          }
        }
        else if (puVar16[0x10] == 0x1c) {
          wakeup_next_send(auStack_2d4,0x80,0x2cb41a78);
          wakeup_next_send(auStack_2ca,0x76,0x2cb41a84,0x2cb31d9c,*(undefined1 *)(puVar16 + 0x11),
                           *(undefined1 *)((int)puVar16 + 0x45));
          iVar25 = func_0x0c4c85b0(auStack_2ca);
          iVar7 = 2;
          puVar21 = auStack_2ca + iVar25;
          iVar25 = 0x76 - iVar25;
          puVar15 = puVar16;
          do {
            wakeup_next_send(puVar21,iVar25,0x2cb41a84,0x2cb343d8,
                             *(undefined1 *)((int)puVar15 + 0x46),
                             *(undefined1 *)((int)puVar15 + 0x47));
            iVar24 = func_0x0c4c85b0(puVar21);
            iVar7 = iVar7 + 2;
            iVar25 = iVar25 - iVar24;
            puVar21 = puVar21 + iVar24;
            puVar15 = (undefined4 *)((int)puVar15 + 2);
          } while (iVar7 != 0x10);
          iVar25 = iStack_34;
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_1,0x2cb417c4,auStack_2d4);
            iVar25 = iStack_34;
          }
        }
        iVar12 = iVar12 + 1;
        puVar16 = puVar16 + 5;
      } while (iVar12 < iVar25);
      if (0 < iStack_2c) goto LAB_0c2405c0;
    }
    iVar12 = iStack_2c;
    uVar6 = *(undefined4 *)(iVar10 + 0x444);
    uVar5 = *(uint *)(iVar10 + 0x440);
    iVar7 = func_0x0c4c85b0();
    if (iVar25 < 1) {
LAB_0c24076c:
      if (0 < iVar12) {
        iVar10 = 0;
        do {
          FUN_0c240c54(puVar18);
          iVar10 = iVar10 + 1;
          puVar18 = puVar18 + 4;
        } while (iVar10 < iStack_2c);
      }
      return 0x1b;
    }
    iVar24 = 0;
    iVar20 = 0;
    puVar16 = auStack_254;
    iVar12 = 0;
    do {
      iVar8 = iVar12;
      if (puVar16[0x10] != 0x1c) {
        iVar8 = (*pcRam200c9ae0)(1,iVar7 + 0x31);
        if (iVar8 == 0) {
          FUN_0c23e600(iVar24);
          iVar12 = iStack_2c;
          goto LAB_0c24076c;
        }
        puVar23 = (undefined2 *)(iVar8 + 0x20);
        *(int *)(iVar8 + 0x14) = iVar8 + 0x30;
        *(undefined2 **)(iVar8 + 0x18) = puVar23;
        func_0x0c4c8db0(iVar8 + 0x30,uVar6,iVar7 + 1);
        if (iVar24 == 0) {
          iVar24 = iVar8;
        }
        if (iVar12 != 0) {
          *(int *)(iVar12 + 0x1c) = iVar8;
          puVar23 = *(undefined2 **)(iVar8 + 0x18);
        }
        *(undefined4 *)(iVar8 + 0x10) = 0x10;
        *(undefined4 *)(iVar8 + 4) = 2;
        *(undefined4 *)(iVar8 + 8) = 1;
        *(undefined4 *)(puVar23 + 2) = puVar16[0x11];
        *puVar23 = 2;
        uVar3 = FUN_0c12892c(uVar5 & 0xffff);
        puVar23[1] = uVar3;
        iVar25 = iStack_34;
      }
      iVar20 = iVar20 + 1;
      puVar16 = puVar16 + 5;
      iVar12 = iVar8;
    } while (iVar20 < iVar25);
    iVar12 = iStack_2c;
    if (iVar24 == 0) goto LAB_0c24076c;
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c25fcb0(param_1,3,2);
    }
    iVar10 = FUN_0c249094(param_1,iVar24,*(undefined4 *)(iVar10 + 0x444),0,
                          *(undefined4 *)(iVar10 + 0x440));
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c25fcd8(param_1,3);
    }
    if (iVar10 != 0) {
      uVar6 = 0;
      *(int *)(param_1 + 0x924) = iVar10;
      *param_2 = iVar10;
      goto LAB_0c2406cc;
    }
    FUN_0c23e600(iVar24);
  }
  uVar6 = 6;
LAB_0c2406cc:
  if (0 < iStack_2c) {
    iVar10 = 0;
    do {
      FUN_0c240c54(puVar18);
      iVar10 = iVar10 + 1;
      puVar18 = puVar18 + 4;
    } while (iVar10 < iStack_2c);
  }
  (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x120));
  *(undefined4 *)(param_1 + 0x120) = 0;
  return uVar6;
}



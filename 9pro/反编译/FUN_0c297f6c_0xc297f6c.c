// FUN_0c297f6c @ 0xc297f6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c297f6c(undefined4 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 *unaff_r4;
  uint uVar12;
  undefined4 *unaff_r5;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  int unaff_r7;
  undefined4 *puVar16;
  uint unaff_r10;
  int unaff_r11;
  
  FUN_0c06b0e8(param_1,0x2c6c8986);
  if (unaff_r10 == 0) {
    uVar8 = 2;
  }
  else {
    FUN_0c06b0e8(6,0x2c6c8943,0x2c6c58e6,0x2c6c9d20);
    uRam200ceb34 = 0;
    uRam200ceb38 = unaff_r10;
    iRam200ceb3c = FUN_0c07110c();
    if (iRam200ceb3c == 0) {
      func_0x0c4349c0(0x200ceaf4,0,0x6c);
      uVar8 = 0x2c6c89b5;
LAB_0c297fb8:
      FUN_0c06b0e8(3,uVar8,0x2c6c58e6,0x2c6c9d20);
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      goto LAB_0c2976ee;
    }
    *(undefined4 **)(unaff_r7 + 0x20) = unaff_r5 + unaff_r10;
    puVar13 = unaff_r5;
    do {
      puVar16 = puVar13 + 1;
      uVar8 = *puVar13;
      *(int *)(unaff_r7 + 0x18) = (int)puVar13 - (int)unaff_r5;
      iVar4 = func_0x0c434888(uVar8);
      iVar5 = FUN_0c07110c(iVar4 + 1,1);
      if (iVar5 == 0) {
        func_0x0c4349c0(0x200ceaf4,0,0x6c);
        uVar8 = 0x2c6c88ff;
        goto LAB_0c297fb8;
      }
      FUN_0c068350(iVar5,iVar4 + 1,0x2c64bb12,*puVar13);
      *(int *)(iRam200ceb3c + *(int *)(unaff_r7 + 0x18)) = iVar5;
      puVar13 = puVar16;
    } while (puVar16 != *(undefined4 **)(unaff_r7 + 0x20));
    if (unaff_r10 < *(uint *)(unaff_r7 + 0x30)) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
  *(uint *)(unaff_r7 + 0x30) = unaff_r10 & 0xff;
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x2c) = 1;
  iVar4 = *(int *)(unaff_r4 + 0x10);
  if (((iVar4 != 0) &&
      (iVar5 = *(int *)(unaff_r4 + 0x48), *(int *)(unaff_r7 + 0x18) = iVar5, iVar5 != 0)) &&
     (uVar3 = *(ushort *)(unaff_r4 + 0x44), *(uint *)(unaff_r7 + 0x20) = (uint)uVar3, uVar3 != 0)) {
    uVar12 = 0;
    do {
      FUN_0c06b0e8(6,0x2c6c89d5,0x2c6c58e6,0x2c6c9bed);
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)(unaff_r7 + 0x20));
    if ((*(int *)(unaff_r11 + 0x24) == 0) || (*(int *)(unaff_r11 + 0x20) == 0)) {
      if ((*(int *)(unaff_r11 + 0x2c) == 0) ||
         ((*(int *)(unaff_r11 + 0x28) == 0 || (iVar5 = LD2OS_closeLog(), iVar5 < 1))))
      goto LAB_0c2982b0;
LAB_0c298356:
      if (iRam200ceb44 != 0) {
        for (uVar12 = 0; uVar12 < uRam200ceb40; uVar12 = uVar12 + 1) {
          if (*(int *)(iRam200ceb44 + uVar12 * 4) != 0) {
            FUN_0c070790();
            *(undefined4 *)(iRam200ceb44 + uVar12 * 4) = 0;
          }
        }
        if (iRam200ceb44 != 0) {
          FUN_0c070790();
          iRam200ceb44 = 0;
        }
      }
    }
    else {
      iVar5 = 0;
      while (*(int *)(unaff_r7 + 0x10) = iVar5,
            *(uint *)(unaff_r7 + 0x10) < *(uint *)(unaff_r11 + 0x24)) {
        iVar5 = 0;
        iVar7 = *(int *)(unaff_r7 + 0x10) * 4;
        do {
          iVar9 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r11 + 0x20) + iVar7),
                                  *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar5 * 4));
          if (iVar9 == 0) goto LAB_0c298114;
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(unaff_r7 + 0x20));
        iVar5 = *(int *)(*(int *)(unaff_r11 + 0x20) + iVar7);
        if (iVar5 == 0) {
          FUN_0c06b0e8(3,_asyncIterator,0x2c69dc67,0x2c6ca220);
        }
        else {
          iVar7 = FUN_0c3d5d80(iVar4);
          if (iVar7 == 0) {
            uVar8 = 0x2c6c805f;
LAB_0c29812c:
            FUN_0c06b0e8(3,uVar8,0x2c69dc67,0x2c6ca220);
          }
          else if (*(int *)(iVar7 + 0x24) != 0) {
            uVar12 = FUN_0c3d2d0c(iVar4);
            if (uVar12 < 3) {
              uVar14 = 0;
              *(uint *)(unaff_r7 + 0xc) = uVar12;
              *(undefined4 *)(unaff_r7 + 0xe8) = 0;
              func_0x0c4349c0(unaff_r7 + 0xec,0,0xfc);
              iVar10 = unaff_r7 + 0xe8;
              FUN_0c068350(iVar10,0x100,0x2c6c4c33,
                           *(undefined4 *)(*(int *)(unaff_r7 + 0xc) * 4 + 0x200ce85c));
              uVar8 = func_0x0c434888(iVar10);
              *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
              iVar9 = func_0x0c434888(iVar5);
              if ((uint)(iVar9 + *(int *)(unaff_r7 + 0xc)) < 0x100) {
                FUN_0c0665b6(iVar10,iVar5);
                FUN_0c2ffe00(iVar10);
                FUN_0c06b0e8(6,0x2c6c88a0,0x2c69dc67,0x2c6ca220);
                iVar9 = FUN_0c07110c(*(undefined4 *)(iVar7 + 0x24),4);
                *(int *)(unaff_r7 + 0xc) = iVar9;
                if (iVar9 == 0) {
                  uVar8 = 0x2c6c8a1e;
                  goto LAB_0c29812c;
                }
                iVar9 = 0;
                *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar7 + 0x24);
                for (; uVar14 < *(uint *)(iVar7 + 0x24); uVar14 = uVar14 + 1) {
                  uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x20) + uVar14 * 4);
                  *(uint *)(unaff_r7 + 4) = uVar14 << 2;
                  iVar10 = func_0x0c434c78(uVar8,iVar5);
                  iVar11 = *(int *)(iVar7 + 0x20);
                  if (iVar10 == 0) {
                    *(undefined4 *)(unaff_r7 + 4) = 0;
                    if (*(int *)(iVar11 + uVar14 * 4) != 0) {
                      FUN_0c070790();
                      *(undefined4 *)(*(int *)(iVar7 + 0x20) + uVar14 * 4) =
                           *(undefined4 *)(unaff_r7 + 4);
                    }
                    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + -1;
                  }
                  else {
                    *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + iVar9 * 4) =
                         *(undefined4 *)(iVar11 + uVar14 * 4);
                    iVar9 = iVar9 + 1;
                  }
                }
                if (*(int *)(iVar7 + 0x20) != 0) {
                  FUN_0c070790();
                }
                *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(unaff_r7 + 0xc);
                *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
                FUN_0c3d68c4(iVar4,iVar7);
                goto LAB_0c298152;
              }
              uVar8 = 0x2c6c8871;
            }
            else {
              uVar8 = 0x2c6c4c0c;
            }
            FUN_0c06b0e8(3,uVar8,0x2c69dc67,0x2c6ca220);
          }
LAB_0c298152:
          FUN_0c3d2ba2(iVar7);
        }
LAB_0c298114:
        iVar5 = *(int *)(unaff_r7 + 0x10) + 1;
      }
      uRam200ceb40 = *(uint *)(unaff_r7 + 0x20);
      iRam200ceb44 = FUN_0c07110c(uRam200ceb40,4);
      if (iRam200ceb44 == 0) {
        FUN_0c06b0e8(3,0x2c6c8a43,0x2c6c58e6,0x2c6c9b86);
LAB_0c2982b0:
        if (iRam200ceb44 != 0) goto LAB_0c297d12;
      }
      else {
LAB_0c297d12:
        uVar12 = 0;
        do {
          iVar5 = FUN_0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x18) + uVar12 * 4));
          if (iVar5 == 0) {
            FUN_0c06b0e8(3,0x2c6c88ff,0x2c6c58e6,0x2c6c9bed);
            goto LAB_0c298356;
          }
          *(int *)(iRam200ceb44 + uVar12 * 4) = iVar5;
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)(unaff_r7 + 0x20));
      }
      FUN_0c468ab4(iVar4);
    }
  }
  bVar2 = unaff_r4[0x68];
  *(uint *)(unaff_r7 + 0x20) = (uint)bVar2;
  if (bVar2 == 0) goto LAB_0c298454;
  if ((((unaff_r4[0x78] == '\0') ||
       ((*(int *)(unaff_r4 + 0x74) != 0 && (*(int *)(unaff_r4 + 0x7c) != 0)))) &&
      (puVar13 = *(undefined4 **)(unaff_r4 + 0x70), puVar13 != (undefined4 *)0x0)) &&
     (uVar3 = *(ushort *)(unaff_r4 + 0x6c), *(uint *)(unaff_r7 + 0x18) = (uint)uVar3, uVar3 != 0)) {
    FUN_0c2923a8();
    FUN_0c068350(0x200ceab0,0x40,0x2c64bb12,*(undefined4 *)(unaff_r4 + 0x10));
    piVar6 = (int *)FUN_0c07110c(1,*(int *)(unaff_r7 + 0x18) * 0x10 + 8);
    piRam200ceaf0 = piVar6;
    if (piVar6 == (int *)0x0) {
      uVar8 = 0x2c6c8a6a;
LAB_0c298326:
      FUN_0c06b0e8(3,uVar8,0x2c6c58e6,0x2c6c9acc);
      FUN_0c2923a8();
    }
    else {
      piVar6[1] = *(int *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      piVar15 = piVar6;
      do {
        iVar4 = FUN_0c065b16(*puVar13);
        piVar15[2] = iVar4;
        if (*(char *)(puVar13 + 3) != '\0') {
          piVar15[3] = puVar13[4];
        }
        iVar4 = FUN_0c07110c(4,*(undefined2 *)(puVar13 + 1));
        piVar15[5] = iVar4;
        if (iVar4 == 0) goto LAB_0c2983ca;
        piVar15[4] = (uint)*(ushort *)(puVar13 + 1);
        for (uVar12 = 0; uVar12 < (uint)piVar15[4]; uVar12 = uVar12 + 1) {
          uVar8 = *(undefined4 *)(puVar13[2] + uVar12 * 4);
          *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
          iVar4 = func_0x0c434888(uVar8);
          iVar5 = piVar15[5];
          uVar8 = FUN_0c07110c(iVar4 + 1);
          *(undefined4 *)(iVar5 + uVar12 * 4) = uVar8;
          iVar4 = *(int *)(piVar15[5] + uVar12 * 4);
          if (iVar4 == 0) goto LAB_0c2983ca;
          iVar5 = func_0x0c434888(*(undefined4 *)(unaff_r7 + 0xc));
          func_0x0c4349f0(iVar4,*(undefined4 *)(unaff_r7 + 0xc),iVar5 + 1);
        }
        puVar13 = puVar13 + 5;
        *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + 1;
        piVar15 = piVar15 + 4;
      } while (*(int *)(unaff_r7 + 0x10) < *(int *)(unaff_r7 + 0x18));
      if (unaff_r4[0x78] == '\0') {
        FUN_0c42e294(piRam200ceaf0,0);
        FUN_0c2923a8();
        *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
        *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined1 *)(unaff_r7 + 0x40) = 0xd;
        bg_img_opa(0x20001,unaff_r7 + 0x40,1);
      }
      else {
        iVar4 = func_0x0c434888(*(undefined4 *)(unaff_r4 + 0x74));
        iVar4 = FUN_0c07110c(iVar4 + 1);
        *piVar6 = iVar4;
        if (iVar4 == 0) {
LAB_0c2983ca:
          uVar8 = 0x2c6c8432;
          goto LAB_0c298326;
        }
        uVar8 = *(undefined4 *)(unaff_r4 + 0x74);
        *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
        uVar8 = func_0x0c434888(uVar8);
        func_0x0c4349f0(iVar4,*(undefined4 *)(unaff_r7 + 0x20),uVar8);
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
      }
LAB_0c298454:
      if ((*(uint *)(unaff_r7 + 0x24) < *(uint *)(*(int *)(unaff_r7 + 0x28) + 0x98)) &&
         (piVar6 = *(int **)(*(int *)(unaff_r7 + 0x28) + 0xc0),
         *(uint *)(unaff_r7 + 0x1c) <= (uint)piVar6[1])) {
        if (piVar6[0xb] == 0) {
          uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
          if (piVar6[9] != 0) {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0;
        }
        *(undefined4 *)(unaff_r7 + 0x14) = uVar8;
        FUN_0c06b0e8(6,0x2c6c8a8a,0x2c6c58e6,0x2c6c9d4e);
        if (((*(int *)(*(int *)(unaff_r7 + 0x28) + 0xac) == 0) ||
            (*(int *)(*(int *)(unaff_r7 + 0x28) + 0xa8) < 1)) ||
           (piVar6[4] == (uint)(byte)unaff_r4[0x5a])) {
          iVar4 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xa0);
          if (iVar4 < 1) {
            iVar5 = 0;
LAB_0c29878c:
            iVar7 = 0;
          }
          else {
            iVar5 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xa4);
            iVar7 = iVar5;
            if (iVar5 != 0) {
              if (((int)(uint)(byte)unaff_r4[0x5a] < iVar4) &&
                 ((iVar4 = *(int *)(iVar5 + (uint)(byte)unaff_r4[0x5a] * 4), iVar4 != piVar6[6] ||
                  ((char)piVar6[5] == '\0')))) {
                iVar5 = 1;
                piVar6[6] = iVar4;
                *(undefined1 *)(piVar6 + 5) = 1;
                goto LAB_0c29878c;
              }
              iVar5 = 0;
              iVar7 = iVar5;
            }
          }
        }
        else {
          iVar5 = 0;
          piVar6[4] = (uint)(byte)unaff_r4[0x5a];
          iVar7 = 1;
        }
        FUN_0c06b0e8(6,0x2c6c8abd,0x2c6c58e6,0x2c6c9d4e);
        *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x24);
        if (((*(int *)(unaff_r7 + 0x24) != *piVar6) || (iVar7 != 0)) ||
           ((*(int *)(unaff_r7 + 0x1c) != piVar6[2] || (*(int *)(unaff_r7 + 0x14) != 0)))) {
          *piVar6 = *(int *)(unaff_r7 + 0x24);
          piVar6[2] = *(int *)(unaff_r7 + 0x1c);
          FUN_0c468ab4(*(undefined4 *)(unaff_r4 + 0x10),piVar6);
          FUN_0c06b0e8(6,0x2c6c8af1,0x2c6c58e6,0x2c6c9d4e);
          *(undefined1 *)(unaff_r7 + 0x40) = 3;
          *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
          bg_img_opa(0x20001,unaff_r7 + 0x40,1);
          FUN_0c06b0e8(6,0x2c6c8b28,0x2c6c583e,0x2c6c9d4e);
          *(undefined4 *)(unaff_r7 + 0x20) = 1;
        }
        if ((iVar5 != 0) && (*(char *)(unaff_r7 + 0x40) != '\x03')) {
          *(undefined1 *)(unaff_r7 + 0x40) = 8;
          *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
          bg_img_opa(0x20001,unaff_r7 + 0x40,1);
          FUN_0c06b0e8(6,0x2c6c8b65,0x2c6c583e,0x2c6c9d4e);
        }
        if ((*(short *)(unaff_r4 + 0x44) != 0) ||
           ((unaff_r4[0x4c] != '\0' && (unaff_r4[0x4d] != '\0')))) {
          FUN_0c3d6984(*(undefined4 *)(unaff_r4 + 0x10));
          *(undefined1 *)(unaff_r7 + 0x40) = 4;
          *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
          bg_img_opa(0x20001,unaff_r7 + 0x40,1);
        }
        if (((*(short *)(unaff_r4 + 0x34) == 0) && (*(short *)(unaff_r4 + 0x5c) == 0)) ||
           (unaff_r10 == 0)) {
          FUN_0c4297e4();
          FUN_0c3ce76c(0x2c6c8b8c,0xd);
        }
        iVar4 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xc0);
        uVar3 = *(ushort *)(unaff_r4 + 0x4e);
        *(uint *)(unaff_r7 + 0x1c) = (uint)uVar3;
        if (uVar3 == 0) {
LAB_0c298878:
          if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c2976ee;
        }
        else {
          iVar5 = 0;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          do {
            iVar10 = *(int *)(unaff_r7 + 0x24) * 0xc;
            iVar9 = *(int *)(unaff_r4 + 0x50);
            iVar7 = FUN_0c065b16(*(undefined4 *)(iVar9 + iVar10));
            iVar9 = FUN_0c065b16(*(undefined4 *)(iVar9 + iVar10 + 4));
            if (((*(char *)(iVar4 + 0x48) == '\0') || (*(int *)(iVar4 + 0x58) != iVar7)) ||
               (*(int *)(iVar4 + 0x5c) == iVar9)) {
              if (((*(char *)(iVar4 + 0x30) != '\0') && (*(int *)(iVar4 + 0x40) == iVar7)) &&
                 (iVar7 != iVar9)) {
                *(int *)(iVar4 + 0x44) = iVar9;
                iVar7 = iVar4 + 0x34;
LAB_0c2987b4:
                func_0x0c4349f0(unaff_r7 + 0x5c,iVar7,0x14);
                *(undefined1 *)(unaff_r7 + 0x40) = 5;
                *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                bg_img_opa(0x20001,unaff_r7 + 0x40,1);
                goto LAB_0c298662;
              }
              if (*(int *)(iVar4 + 0x60) != 0) {
                iVar10 = 0;
                do {
                  iVar11 = *(int *)(iVar4 + 100) + iVar10 * 0x14;
                  if ((*(int *)(iVar11 + 0xc) == iVar7) && (*(int *)(iVar11 + 0x10) != iVar9)) {
                    *(int *)(iVar11 + 0x10) = iVar9;
                    func_0x0c4349f0(unaff_r7 + 0x5c,iVar10 * 0x14 + *(int *)(iVar4 + 100),0x14);
                    *(undefined1 *)(unaff_r7 + 0x40) = 5;
                    *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                    bg_img_opa(0x20001,unaff_r7 + 0x40,1);
                    iVar5 = iVar5 + 1;
                    FUN_0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61);
                    break;
                  }
                  iVar10 = iVar10 + 1;
                } while (*(int *)(iVar4 + 0x60) != iVar10);
              }
              if (*(int *)(iVar4 + 0x68) != 0) {
                iVar10 = 0;
                do {
                  iVar11 = *(int *)(iVar4 + 0x6c) + iVar10 * 0x14;
                  if ((*(int *)(iVar11 + 0xc) == iVar7) && (*(int *)(iVar11 + 0x10) != iVar9)) {
                    *(int *)(iVar11 + 0x10) = iVar9;
                    iVar7 = iVar10 * 0x14 + *(int *)(iVar4 + 0x6c);
                    goto LAB_0c2987b4;
                  }
                  iVar10 = iVar10 + 1;
                } while (*(int *)(iVar4 + 0x68) != iVar10);
              }
            }
            else {
              *(int *)(iVar4 + 0x5c) = iVar9;
              *(int *)(unaff_r7 + 0x18) = *(int *)(iVar4 + 0x58);
              func_0x0c4349f0(unaff_r7 + 0x5c,iVar4 + 0x4c,0x14);
              *(undefined1 *)(unaff_r7 + 0x40) = 5;
              *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
              bg_img_opa(0x20001,unaff_r7 + 0x40,1);
LAB_0c298662:
              iVar5 = iVar5 + 1;
              FUN_0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61);
            }
            *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
          } while (*(int *)(unaff_r7 + 0x24) < *(int *)(unaff_r7 + 0x1c));
          if (iVar5 == 0) goto LAB_0c298878;
          FUN_0c468ab4(*(undefined4 *)(unaff_r4 + 0x10),
                       *(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0xc0));
        }
        *(undefined1 *)(unaff_r7 + 0x40) = 9;
        bg_img_opa(0x20001,unaff_r7 + 0x40,1);
        *(undefined1 *)(unaff_r7 + 0x40) = 2;
        bg_img_opa(0x20001,unaff_r7 + 0x40,1);
        goto LAB_0c2976ee;
      }
    }
  }
  *(undefined4 *)(unaff_r7 + 0x34) = 3;
LAB_0c2976ee:
  uVar8 = *(undefined4 *)(unaff_r4 + 0x10);
  *(char *)(unaff_r7 + 0x4c) = (char)*(undefined4 *)(unaff_r7 + 0x34);
  *(char *)(unaff_r7 + 0x4d) = (char)*(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x48) = uVar8;
  *(char *)(unaff_r7 + 0x4e) = (char)*(undefined4 *)(unaff_r7 + 0x30);
  *(undefined1 *)(unaff_r7 + 0x1e8) = *unaff_r4;
  uVar1 = unaff_r4[1];
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined1 *)(unaff_r7 + 0x1e9) = uVar1;
  *(undefined2 *)(unaff_r7 + 0x1ea) = 6;
  *(undefined2 *)(unaff_r7 + 0x70) = 0xd;
  *(char *)(unaff_r7 + 0x7c) = (char)*(undefined4 *)(unaff_r7 + 0x34);
  *(char *)(unaff_r7 + 0x7d) = (char)*(undefined4 *)(unaff_r7 + 0x2c);
  *(char *)(unaff_r7 + 0x7e) = (char)*(undefined4 *)(unaff_r7 + 0x30);
  func_0x0c4349f0(unaff_r7 + 0x1f0,unaff_r7 + 0x70,0x78);
  FUN_0c44f53e(unaff_r7 + 0x1e8);
  return;
}



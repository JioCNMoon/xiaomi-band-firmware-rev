// FUN_0c297b98 @ 0xc297b98  (thumb)

void FUN_0c297b98(undefined4 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *unaff_r4;
  uint unaff_r5;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  int unaff_r7;
  uint uVar14;
  
  FUN_0c06b0e8(param_1,0x2c6c88bb,0x2c69dc67);
  iVar4 = FUN_0c3d5d80();
  uVar14 = unaff_r5;
  if (iVar4 == 0) {
    uVar7 = 0x2c6c805f;
LAB_0c2978fe:
    FUN_0c06b0e8(3,uVar7,0x2c69dc67,0x2c6ca128);
  }
  else {
    for (; uVar14 < *(uint *)(iVar4 + 0x24); uVar14 = uVar14 + 1) {
      if (*(int *)(*(int *)(iVar4 + 0x20) + uVar14 * 4) != 0) {
        FUN_0c070790();
        *(uint *)(*(int *)(iVar4 + 0x20) + uVar14 * 4) = unaff_r5;
      }
    }
    if (*(int *)(iVar4 + 0x20) != 0) {
      FUN_0c070790();
      *(undefined4 *)(iVar4 + 0x20) = 0;
    }
    *(undefined4 *)(iVar4 + 0x24) = 0;
    iVar12 = FUN_0c3d68c4();
    if (iVar12 < 0) {
      FUN_0c3d2ba2(iVar4);
      uVar7 = 0x2c6c88d9;
      goto LAB_0c2978fe;
    }
    FUN_0c3d2ba2(iVar4);
  }
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  bVar2 = unaff_r4[0x68];
  *(uint *)(unaff_r7 + 0x20) = (uint)bVar2;
  if (bVar2 == 0) goto LAB_0c298454;
  if ((((unaff_r4[0x78] == '\0') ||
       ((*(int *)(unaff_r4 + 0x74) != 0 && (*(int *)(unaff_r4 + 0x7c) != 0)))) &&
      (puVar11 = *(undefined4 **)(unaff_r4 + 0x70), puVar11 != (undefined4 *)0x0)) &&
     (uVar3 = *(ushort *)(unaff_r4 + 0x6c), *(uint *)(unaff_r7 + 0x18) = (uint)uVar3, uVar3 != 0)) {
    FUN_0c2923a8();
    FUN_0c068350(0x200ceab0,0x40,0x2c64bb12,*(undefined4 *)(unaff_r4 + 0x10));
    piVar5 = (int *)FUN_0c07110c(1,*(int *)(unaff_r7 + 0x18) * 0x10 + 8);
    piRam200ceaf0 = piVar5;
    if (piVar5 == (int *)0x0) {
      uVar7 = 0x2c6c8a6a;
LAB_0c298326:
      FUN_0c06b0e8(3,uVar7,0x2c6c58e6,0x2c6c9acc);
      FUN_0c2923a8();
    }
    else {
      piVar5[1] = *(int *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      piVar13 = piVar5;
      do {
        iVar4 = FUN_0c065b16(*puVar11);
        piVar13[2] = iVar4;
        if (*(char *)(puVar11 + 3) != '\0') {
          piVar13[3] = puVar11[4];
        }
        iVar4 = FUN_0c07110c(4,*(undefined2 *)(puVar11 + 1));
        piVar13[5] = iVar4;
        if (iVar4 == 0) goto LAB_0c2983ca;
        piVar13[4] = (uint)*(ushort *)(puVar11 + 1);
        for (uVar14 = 0; uVar14 < (uint)piVar13[4]; uVar14 = uVar14 + 1) {
          uVar7 = *(undefined4 *)(puVar11[2] + uVar14 * 4);
          *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
          iVar4 = func_0x0c434888(uVar7);
          iVar12 = piVar13[5];
          uVar7 = FUN_0c07110c(iVar4 + 1);
          *(undefined4 *)(iVar12 + uVar14 * 4) = uVar7;
          iVar4 = *(int *)(piVar13[5] + uVar14 * 4);
          if (iVar4 == 0) goto LAB_0c2983ca;
          iVar12 = func_0x0c434888(*(undefined4 *)(unaff_r7 + 0xc));
          func_0x0c4349f0(iVar4,*(undefined4 *)(unaff_r7 + 0xc),iVar12 + 1);
        }
        puVar11 = puVar11 + 5;
        *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + 1;
        piVar13 = piVar13 + 4;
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
        *piVar5 = iVar4;
        if (iVar4 == 0) {
LAB_0c2983ca:
          uVar7 = 0x2c6c8432;
          goto LAB_0c298326;
        }
        uVar7 = *(undefined4 *)(unaff_r4 + 0x74);
        *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
        uVar7 = func_0x0c434888(uVar7);
        func_0x0c4349f0(iVar4,*(undefined4 *)(unaff_r7 + 0x20),uVar7);
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
      }
LAB_0c298454:
      if ((*(uint *)(unaff_r7 + 0x24) < *(uint *)(*(int *)(unaff_r7 + 0x28) + 0x98)) &&
         (piVar5 = *(int **)(*(int *)(unaff_r7 + 0x28) + 0xc0),
         *(uint *)(unaff_r7 + 0x1c) <= (uint)piVar5[1])) {
        if (piVar5[0xb] == 0) {
          uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
          if (piVar5[9] != 0) {
            uVar7 = 0;
          }
        }
        else {
          uVar7 = 0;
        }
        *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
        FUN_0c06b0e8(6,0x2c6c8a8a,0x2c6c58e6,0x2c6c9d4e);
        if (((*(int *)(*(int *)(unaff_r7 + 0x28) + 0xac) == 0) ||
            (*(int *)(*(int *)(unaff_r7 + 0x28) + 0xa8) < 1)) ||
           (piVar5[4] == (uint)(byte)unaff_r4[0x5a])) {
          iVar4 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xa0);
          if (iVar4 < 1) {
            iVar12 = 0;
LAB_0c29878c:
            iVar6 = 0;
          }
          else {
            iVar12 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xa4);
            iVar6 = iVar12;
            if (iVar12 != 0) {
              if (((int)(uint)(byte)unaff_r4[0x5a] < iVar4) &&
                 ((iVar4 = *(int *)(iVar12 + (uint)(byte)unaff_r4[0x5a] * 4), iVar4 != piVar5[6] ||
                  ((char)piVar5[5] == '\0')))) {
                iVar12 = 1;
                piVar5[6] = iVar4;
                *(undefined1 *)(piVar5 + 5) = 1;
                goto LAB_0c29878c;
              }
              iVar12 = 0;
              iVar6 = iVar12;
            }
          }
        }
        else {
          iVar12 = 0;
          piVar5[4] = (uint)(byte)unaff_r4[0x5a];
          iVar6 = 1;
        }
        FUN_0c06b0e8(6,0x2c6c8abd,0x2c6c58e6,0x2c6c9d4e);
        *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x24);
        if (((*(int *)(unaff_r7 + 0x24) != *piVar5) || (iVar6 != 0)) ||
           ((*(int *)(unaff_r7 + 0x1c) != piVar5[2] || (*(int *)(unaff_r7 + 0x14) != 0)))) {
          *piVar5 = *(int *)(unaff_r7 + 0x24);
          piVar5[2] = *(int *)(unaff_r7 + 0x1c);
          FUN_0c468ab4(*(undefined4 *)(unaff_r4 + 0x10),piVar5);
          FUN_0c06b0e8(6,0x2c6c8af1,0x2c6c58e6,0x2c6c9d4e);
          *(undefined1 *)(unaff_r7 + 0x40) = 3;
          *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
          bg_img_opa(0x20001,unaff_r7 + 0x40,1);
          FUN_0c06b0e8(6,0x2c6c8b28,0x2c6c583e,0x2c6c9d4e);
          *(undefined4 *)(unaff_r7 + 0x20) = 1;
        }
        if ((iVar12 != 0) && (*(char *)(unaff_r7 + 0x40) != '\x03')) {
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
        FUN_0c4297e4();
        FUN_0c3ce76c(0x2c6c8b8c,0xd);
        iVar4 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xc0);
        uVar3 = *(ushort *)(unaff_r4 + 0x4e);
        *(uint *)(unaff_r7 + 0x1c) = (uint)uVar3;
        if (uVar3 == 0) {
LAB_0c298878:
          if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c2976ee;
        }
        else {
          iVar12 = 0;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          do {
            iVar9 = *(int *)(unaff_r7 + 0x24) * 0xc;
            iVar8 = *(int *)(unaff_r4 + 0x50);
            iVar6 = FUN_0c065b16(*(undefined4 *)(iVar8 + iVar9));
            iVar8 = FUN_0c065b16(*(undefined4 *)(iVar8 + iVar9 + 4));
            if (((*(char *)(iVar4 + 0x48) == '\0') || (*(int *)(iVar4 + 0x58) != iVar6)) ||
               (*(int *)(iVar4 + 0x5c) == iVar8)) {
              if (((*(char *)(iVar4 + 0x30) != '\0') && (*(int *)(iVar4 + 0x40) == iVar6)) &&
                 (iVar6 != iVar8)) {
                *(int *)(iVar4 + 0x44) = iVar8;
                iVar6 = iVar4 + 0x34;
LAB_0c2987b4:
                func_0x0c4349f0(unaff_r7 + 0x5c,iVar6,0x14);
                *(undefined1 *)(unaff_r7 + 0x40) = 5;
                *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                bg_img_opa(0x20001,unaff_r7 + 0x40,1);
                goto LAB_0c298662;
              }
              if (*(int *)(iVar4 + 0x60) != 0) {
                iVar9 = 0;
                do {
                  iVar10 = *(int *)(iVar4 + 100) + iVar9 * 0x14;
                  if ((*(int *)(iVar10 + 0xc) == iVar6) && (*(int *)(iVar10 + 0x10) != iVar8)) {
                    *(int *)(iVar10 + 0x10) = iVar8;
                    func_0x0c4349f0(unaff_r7 + 0x5c,iVar9 * 0x14 + *(int *)(iVar4 + 100),0x14);
                    *(undefined1 *)(unaff_r7 + 0x40) = 5;
                    *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
                    bg_img_opa(0x20001,unaff_r7 + 0x40,1);
                    iVar12 = iVar12 + 1;
                    FUN_0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61);
                    break;
                  }
                  iVar9 = iVar9 + 1;
                } while (*(int *)(iVar4 + 0x60) != iVar9);
              }
              if (*(int *)(iVar4 + 0x68) != 0) {
                iVar9 = 0;
                do {
                  iVar10 = *(int *)(iVar4 + 0x6c) + iVar9 * 0x14;
                  if ((*(int *)(iVar10 + 0xc) == iVar6) && (*(int *)(iVar10 + 0x10) != iVar8)) {
                    *(int *)(iVar10 + 0x10) = iVar8;
                    iVar6 = iVar9 * 0x14 + *(int *)(iVar4 + 0x6c);
                    goto LAB_0c2987b4;
                  }
                  iVar9 = iVar9 + 1;
                } while (*(int *)(iVar4 + 0x68) != iVar9);
              }
            }
            else {
              *(int *)(iVar4 + 0x5c) = iVar8;
              *(int *)(unaff_r7 + 0x18) = *(int *)(iVar4 + 0x58);
              func_0x0c4349f0(unaff_r7 + 0x5c,iVar4 + 0x4c,0x14);
              *(undefined1 *)(unaff_r7 + 0x40) = 5;
              *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
              bg_img_opa(0x20001,unaff_r7 + 0x40,1);
LAB_0c298662:
              iVar12 = iVar12 + 1;
              FUN_0c06b0e8(6,0x2c6c8ba3,0x2c6c583e,0x2c6c9a61);
            }
            *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
          } while (*(int *)(unaff_r7 + 0x24) < *(int *)(unaff_r7 + 0x1c));
          if (iVar12 == 0) goto LAB_0c298878;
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
  uVar7 = *(undefined4 *)(unaff_r4 + 0x10);
  *(char *)(unaff_r7 + 0x4c) = (char)*(undefined4 *)(unaff_r7 + 0x34);
  *(char *)(unaff_r7 + 0x4d) = (char)*(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x48) = uVar7;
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



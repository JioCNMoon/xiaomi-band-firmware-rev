//  @ 0xc296a58  (thumb)

void FUN_0c296a58(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint in_r3;
  int iVar8;
  int iVar9;
  int *unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint uVar10;
  int iVar11;
  int unaff_r11;
  bool bVar12;
  uint uStack00000000;
  
  do {
    uStack00000000 = in_r3;
    func_0x0c06b0e8(6,0x2c6c8309,0x2c6c583e,0x2c6c9dce);
LAB_0c29694c:
    do {
      unaff_r7[3] = unaff_r7[5] * 0x68;
      iVar5 = unaff_r7[3];
      iVar6 = unaff_r7[7];
      *(int *)(iVar6 + iVar5) = unaff_r6;
      iVar6 = iVar6 + iVar5;
      *(undefined1 *)(iVar6 + 8) = *(undefined1 *)(unaff_r11 + 0x90);
      uVar2 = func_0x0c3d2f6c(unaff_r11);
      *(undefined1 *)(iVar6 + 0xb) = 1;
      *(undefined4 *)(iVar6 + 4) = uVar2;
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(unaff_r11 + 0x8c);
      *(undefined4 *)(iVar6 + 0x14) = 0;
      *(undefined1 *)(iVar6 + 0x18) = 1;
      *(undefined2 *)(iVar6 + 0x30) = 0x201;
      *(undefined1 *)(iVar6 + 0x58) = 1;
      uVar1 = func_0x0c28f8b0(unaff_r6);
      *(undefined1 *)(iVar6 + 0x59) = uVar1;
      *(undefined1 *)(iVar6 + 9) = 1;
      if ((cRam200c8f38 == '\0') || (cRam200c8eb8 == '\0')) {
        uVar7 = unaff_r7[6];
      }
      else {
        uVar7 = unaff_r7[6] - 1;
      }
      if (uVar7 < 2) {
        uVar1 = func_0x0c28f8b0(unaff_r6);
      }
      else {
        uVar1 = 1;
      }
      *(undefined1 *)(iVar6 + 10) = uVar1;
      if (*(char *)(unaff_r11 + 0x93) != '\0') {
        *(undefined1 *)(iVar6 + 0x47) = 1;
        *(undefined2 *)(iVar6 + 0x48) = 0x101;
        *(undefined2 *)(iVar6 + 0x54) = 0x801;
        *(undefined4 *)(iVar6 + 0x50) = 0;
        *(undefined2 *)(iVar6 + 0x4c) = 0;
      }
      iVar5 = func_0x0c07110c(0x40,1);
      *(int *)(iVar6 + 0x24) = iVar5;
      if (iVar5 == 0) {
        func_0x0c06b0e8(3,0x2c6c834b,0x2c6c58e6,0x2c6c9dce);
        *(undefined2 *)((int)unaff_r7 + 0x22) = 100;
        *(undefined1 *)(unaff_r7 + 10) = 0xff;
        func_0x0c44f53e(unaff_r7 + 8);
        iVar5 = unaff_r7[7];
        if (iVar5 != 0) {
          uVar2 = unaff_r7[6];
LAB_0c29691c:
          func_0x0c2924b6(iVar5,uVar2);
        }
        return;
      }
      if (unaff_r4 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *unaff_r4;
      }
      func_0x0c068350(iVar5,0x40,0x2c64bb12,iVar8 * 0x41 + *(int *)(unaff_r11 + 0x9c));
      if (unaff_r4 != (int *)0x0) {
        if ((unaff_r4[9] == 0) || (unaff_r4[8] == 0)) {
          if (unaff_r4[0xb] != 0) {
            *(short *)(iVar6 + 0x4c) = (short)unaff_r4[0xb];
            iVar5 = func_0x0c07110c(unaff_r4[0xb],0x24);
            *(int *)(iVar6 + 0x50) = iVar5;
            if (iVar5 == 0) {
              uVar2 = 0x2c6c83e8;
              goto LAB_0c296af6;
            }
            for (uVar7 = 0; uVar7 < (uint)unaff_r4[0xb]; uVar7 = uVar7 + 1) {
              iVar5 = *(int *)(iVar6 + 0x50);
              iVar8 = uVar7 * 0x10;
              unaff_r7[2] = iVar5;
              unaff_r7[4] = iVar5 + uVar7 * 0x24;
              *(undefined1 *)(unaff_r7[4] + 4) = *(undefined1 *)(unaff_r4[10] + uVar7 * 0x10 + 0xc);
              iVar5 = func_0x0c434888(*(undefined4 *)(unaff_r4[10] + iVar8));
              uVar2 = func_0x0c07110c(iVar5 + 1,1);
              uVar4 = *(undefined4 *)(unaff_r4[10] + iVar8);
              *unaff_r7 = uVar2;
              func_0x0c068350(uVar2,iVar5 + 1,0x2c64bb12,uVar4);
              *(undefined4 *)(unaff_r7[2] + uVar7 * 0x24) = *unaff_r7;
              iVar5 = func_0x0c434888(*(undefined4 *)(unaff_r4[10] + iVar8 + 4));
              uVar2 = func_0x0c07110c(iVar5 + 1,1);
              func_0x0c068350(uVar2,iVar5 + 1,0x2c64bb12,*(undefined4 *)(unaff_r4[10] + iVar8 + 4));
              *(undefined4 *)(unaff_r7[4] + 8) = uVar2;
              if (*(int *)(unaff_r4[10] + iVar8 + 8) == 0) {
                *(undefined4 *)(unaff_r7[4] + 0x18) = 0;
              }
              else {
                iVar5 = func_0x0c434888();
                uVar2 = func_0x0c07110c(iVar5 + 1,1);
                func_0x0c068350(uVar2,iVar5 + 1,0x2c64bb12,*(undefined4 *)(unaff_r4[10] + iVar8 + 8)
                               );
                iVar5 = unaff_r7[4];
                *(undefined4 *)(iVar5 + 0x18) = uVar2;
                *(undefined1 *)(iVar5 + 0x14) = 1;
              }
            }
          }
        }
        else {
          if (unaff_r4[7] < 0) {
LAB_0c296b60:
            *(short *)(iVar6 + 0x32) = (short)unaff_r4[9];
            iVar5 = func_0x0c07110c(unaff_r4[9],4);
            *(int *)(iVar6 + 0x34) = iVar5;
            if (iVar5 != 0) {
              for (uVar7 = 0; uVar7 < (uint)unaff_r4[9]; uVar7 = uVar7 + 1) {
                iVar8 = func_0x0c434888(*(undefined4 *)(unaff_r4[8] + uVar7 * 4));
                iVar3 = func_0x0c07110c(iVar8 + 1,1);
                *(int *)(iVar5 + uVar7 * 4) = iVar3;
                if (iVar3 == 0) {
                  uVar2 = 0x2c6c83c1;
                  goto LAB_0c296af6;
                }
                func_0x0c068350(iVar3,iVar8 + 1,0x2c64bb12,*(undefined4 *)(unaff_r4[8] + uVar7 * 4))
                ;
              }
              goto LAB_0c296afc;
            }
            uVar2 = 0x2c6c839a;
          }
          else {
            uVar2 = *(undefined4 *)(unaff_r4[8] + unaff_r4[7] * 4);
            unaff_r7[4] = uVar2;
            iVar5 = func_0x0c434888(uVar2);
            iVar8 = func_0x0c07110c(iVar5 + 1,1);
            uVar2 = unaff_r7[4];
            *(int *)(iVar6 + 0x20) = iVar8;
            if (iVar8 != 0) {
              func_0x0c068350(iVar8,iVar5 + 1,0x2c64bb12,uVar2);
              goto LAB_0c296b60;
            }
            uVar2 = 0x2c6c836d;
          }
LAB_0c296af6:
          func_0x0c06b0e8(3,uVar2,0x2c6c58e6,0x2c6c9db0);
        }
LAB_0c296afc:
        bVar12 = (char)unaff_r4[0x12] == '\0';
        if (bVar12) {
          iVar5 = 0;
        }
        else {
          iVar5 = func_0x0c0710bc(0,0xc);
          FUN_0c296788(iVar5,unaff_r4,unaff_r4 + 0x13);
        }
        uVar7 = (uint)!bVar12;
        if ((char)unaff_r4[0xc] != '\0') {
          uVar7 = uVar7 + 1;
          iVar5 = func_0x0c0710bc(iVar5,uVar7 * 0xc);
          FUN_0c296788(uVar7 * 0xc + -0xc + iVar5,unaff_r4,unaff_r4 + 0xd);
        }
        for (uVar10 = 0; uVar10 < (uint)unaff_r4[0x18]; uVar10 = uVar10 + 1) {
          uVar7 = uVar7 + 1;
          unaff_r7[4] = uVar7 * 0xc;
          iVar5 = func_0x0c0710bc(iVar5);
          FUN_0c296788(unaff_r7[4] + -0xc + iVar5,unaff_r4,uVar10 * 0x14 + unaff_r4[0x19]);
        }
        for (uVar10 = 0; uVar10 < (uint)unaff_r4[0x1a]; uVar10 = uVar10 + 1) {
          uVar7 = uVar7 + 1;
          unaff_r7[4] = uVar7 * 0xc;
          iVar5 = func_0x0c0710bc(iVar5);
          FUN_0c296788(unaff_r7[4] + -0xc + iVar5,unaff_r4,uVar10 * 0x14 + unaff_r4[0x1b]);
        }
        *(short *)(iVar6 + 0x38) = (short)uVar7;
        *(int *)(iVar6 + 0x3c) = iVar5;
        if ((*(int *)(unaff_r11 + 0xa8) < 1) || (*(int *)(unaff_r11 + 0xac) == 0)) {
          if ((char)unaff_r4[5] != '\0') {
            *(undefined1 *)(iVar6 + 0x45) = 1;
            for (iVar5 = 0; iVar5 < *(int *)(unaff_r11 + 0xa0); iVar5 = iVar5 + 1) {
              if (*(int *)(*(int *)(unaff_r11 + 0xa4) + iVar5 * 4) == unaff_r4[6])
              goto LAB_0c296cfc;
            }
            iVar5 = 0;
            goto LAB_0c296cfc;
          }
        }
        else {
          *(undefined1 *)(iVar6 + 0x45) = 1;
          iVar5 = unaff_r4[4];
LAB_0c296cfc:
          *(char *)(iVar6 + 0x46) = (char)iVar5;
        }
        if ((((char)unaff_r4[0x1c] != '\0') && (iVar5 = unaff_r4[0x1d], iVar5 != 0)) &&
           (*(int *)(iVar5 + 4) != 0)) {
          unaff_r7[0x5c] = 0;
          func_0x0c4349c0(unaff_r7 + 0x5d,0,0x1fc);
          iVar8 = func_0x0c07110c(0x14,*(undefined4 *)(iVar5 + 4));
          *(int *)(iVar6 + 0x60) = iVar8;
          if (iVar8 == 0) {
            uVar2 = 0x2c6c8415;
LAB_0c296d38:
            func_0x0c06b0e8(3,uVar2,0x2c6c58e6,0x2c6c9d90);
            func_0x0c292430(iVar6);
          }
          else {
            uVar2 = *(undefined4 *)(iVar5 + 4);
            unaff_r7[4] = 0;
            *(short *)(iVar6 + 0x5c) = (short)uVar2;
            iVar8 = iVar5;
            while ((int)unaff_r7[4] < *(int *)(iVar5 + 4)) {
              iVar9 = unaff_r7[4];
              uVar2 = *(undefined4 *)(iVar8 + 8);
              iVar11 = *(int *)(iVar6 + 0x60) + iVar9 * 0x14;
              unaff_r7[2] = *(int *)(iVar6 + 0x60);
              func_0x0c068300(unaff_r7 + 0x5c,0x2c69c717,uVar2);
              iVar3 = func_0x0c434888(unaff_r7 + 0x5c);
              uVar2 = func_0x0c07110c(iVar3 + 1);
              *(undefined4 *)(unaff_r7[2] + iVar9 * 0x14) = uVar2;
              uVar4 = func_0x0c434888(unaff_r7 + 0x5c);
              func_0x0c4349f0(uVar2,unaff_r7 + 0x5c,uVar4);
              if (*(int *)(iVar8 + 0xc) != 0) {
                *(undefined1 *)(iVar11 + 0xc) = 1;
                *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)(iVar8 + 0xc);
              }
              iVar3 = func_0x0c07110c(4,*(undefined4 *)(iVar8 + 0x10));
              *(int *)(iVar11 + 8) = iVar3;
              if (iVar3 == 0) {
LAB_0c296e70:
                uVar2 = 0x2c6c8432;
                goto LAB_0c296d38;
              }
              *(short *)(iVar11 + 4) = (short)*(undefined4 *)(iVar8 + 0x10);
              for (uVar7 = 0; uVar7 < *(uint *)(iVar8 + 0x10); uVar7 = uVar7 + 1) {
                uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x14) + uVar7 * 4);
                iVar3 = func_0x0c434888(uVar4);
                unaff_r7[2] = *(undefined4 *)(iVar11 + 8);
                uVar2 = func_0x0c07110c(iVar3 + 1);
                *(undefined4 *)(unaff_r7[2] + uVar7 * 4) = uVar2;
                iVar3 = *(int *)(*(int *)(iVar11 + 8) + uVar7 * 4);
                unaff_r7[2] = iVar3;
                if (iVar3 == 0) goto LAB_0c296e70;
                iVar3 = func_0x0c434888(uVar4);
                func_0x0c4349f0(unaff_r7[2],uVar4,iVar3 + 1);
              }
              iVar8 = iVar8 + 0x10;
              unaff_r7[4] = unaff_r7[4] + 1;
            }
            *(undefined1 *)(iVar6 + 0x5a) = 1;
          }
        }
      }
      uStack00000000 = unaff_r7[5];
      func_0x0c06b0e8(6,0x2c6c8451,0x2c6c58e6,0x2c6c9dce);
      unaff_r7[5] = unaff_r7[5] + 1;
      do {
        unaff_r11 = *(int *)(unaff_r11 + 4);
        if (unaff_r11 == unaff_r7[1]) {
          *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[6];
          unaff_r7[0xd] = unaff_r7[7];
          func_0x0c44f53e(unaff_r7 + 8);
          func_0x0c06b0e8(6,0x2c6c8471,0x2c6c58e6,0x2c6c9dce);
          uVar2 = unaff_r7[6];
          iVar5 = unaff_r7[7];
          goto LAB_0c29691c;
        }
      } while ((*(char *)(unaff_r11 + 0x88) == '\x02') || (*(char *)(unaff_r11 + 0x91) != '\0'));
      unaff_r6 = unaff_r11 + 8;
      if ((*(short *)(unaff_r11 + 0x92) == 0) && (*(char *)(unaff_r11 + 0x96) == '\0')) {
LAB_0c29694a:
        unaff_r4 = (int *)0x0;
        goto LAB_0c29694c;
      }
      unaff_r4 = (int *)func_0x0c3d393c(unaff_r6);
      if (unaff_r4 != (int *)0x0) {
        unaff_r4 = (int *)unaff_r4[0x30];
      }
      iVar5 = unaff_r7[5] * 0x68 + unaff_r7[7];
      *(undefined1 *)(iVar5 + 0x19) = 1;
      if (unaff_r4 == (int *)0x0) goto LAB_0c29694a;
      uStack00000000 = (uint)*(byte *)(unaff_r4 + 5);
      *(byte *)(iVar5 + 0x40) = *(byte *)(unaff_r4 + 5);
      func_0x0c06b0e8(6,0x2c6c82f5,0x2c6c583e,0x2c6c9dce);
    } while ((char)unaff_r4[5] == '\0');
    *(undefined1 *)(iVar5 + 0x41) = 0xff;
    *(char *)(iVar5 + 0x42) = (char)*(undefined2 *)((int)unaff_r4 + 0x1a);
    *(char *)(iVar5 + 0x43) = (char)((uint)unaff_r4[6] >> 8);
    *(char *)(iVar5 + 0x44) = (char)unaff_r4[6];
    in_r3 = unaff_r4[6];
  } while( true );
}



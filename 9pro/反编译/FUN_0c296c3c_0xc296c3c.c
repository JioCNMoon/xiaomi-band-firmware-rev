//  @ 0xc296c3c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c296c3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint uVar8;
  int unaff_r8;
  uint uVar9;
  undefined4 unaff_r9;
  int iVar10;
  uint unaff_r10;
  int unaff_r11;
  bool bVar11;
  
  do {
    func_0x0c068350(param_1,unaff_r8,0x2c64bb12,*(undefined4 *)(param_4 + unaff_r6 + 4));
    *(undefined4 *)(unaff_r7[4] + 8) = unaff_r9;
    if (*(int *)(unaff_r4[10] + unaff_r6 + 8) == 0) {
      *(undefined4 *)(unaff_r7[4] + 0x18) = 0;
    }
    else {
      iVar2 = func_0x0c434888();
      uVar3 = func_0x0c07110c(iVar2 + 1,1);
      func_0x0c068350(uVar3,iVar2 + 1,0x2c64bb12,*(undefined4 *)(unaff_r4[10] + unaff_r6 + 8));
      iVar2 = unaff_r7[4];
      *(undefined4 *)(iVar2 + 0x18) = uVar3;
      *(undefined1 *)(iVar2 + 0x14) = 1;
    }
    unaff_r10 = unaff_r10 + 1;
LAB_0c296c86:
    if ((uint)unaff_r4[0xb] <= unaff_r10) {
FUN_0c296afc:
      bVar11 = (char)unaff_r4[0x12] == '\0';
      if (bVar11) {
        iVar2 = 0;
      }
      else {
        iVar2 = func_0x0c0710bc(0,0xc);
        FUN_0c296788(iVar2,unaff_r4,unaff_r4 + 0x13);
      }
      uVar8 = (uint)!bVar11;
      if ((char)unaff_r4[0xc] != '\0') {
        uVar8 = uVar8 + 1;
        iVar2 = func_0x0c0710bc(iVar2,uVar8 * 0xc);
        FUN_0c296788(uVar8 * 0xc + -0xc + iVar2,unaff_r4,unaff_r4 + 0xd);
      }
      for (uVar9 = 0; uVar9 < (uint)unaff_r4[0x18]; uVar9 = uVar9 + 1) {
        uVar8 = uVar8 + 1;
        unaff_r7[4] = uVar8 * 0xc;
        iVar2 = func_0x0c0710bc(iVar2);
        FUN_0c296788(unaff_r7[4] + -0xc + iVar2,unaff_r4,uVar9 * 0x14 + unaff_r4[0x19]);
      }
      for (uVar9 = 0; uVar9 < (uint)unaff_r4[0x1a]; uVar9 = uVar9 + 1) {
        uVar8 = uVar8 + 1;
        unaff_r7[4] = uVar8 * 0xc;
        iVar2 = func_0x0c0710bc(iVar2);
        FUN_0c296788(unaff_r7[4] + -0xc + iVar2,unaff_r4,uVar9 * 0x14 + unaff_r4[0x1b]);
      }
      *(short *)(unaff_r5 + 0x38) = (short)uVar8;
      *(int *)(unaff_r5 + 0x3c) = iVar2;
      if ((*(int *)(unaff_r11 + 0xa8) < 1) || (*(int *)(unaff_r11 + 0xac) == 0)) {
        if ((char)unaff_r4[5] != '\0') {
          *(undefined1 *)(unaff_r5 + 0x45) = 1;
          for (iVar2 = 0; iVar2 < *(int *)(unaff_r11 + 0xa0); iVar2 = iVar2 + 1) {
            if (*(int *)(*(int *)(unaff_r11 + 0xa4) + iVar2 * 4) == unaff_r4[6]) goto LAB_0c296cfc;
          }
          iVar2 = 0;
          goto LAB_0c296cfc;
        }
      }
      else {
        *(undefined1 *)(unaff_r5 + 0x45) = 1;
        iVar2 = unaff_r4[4];
LAB_0c296cfc:
        *(char *)(unaff_r5 + 0x46) = (char)iVar2;
      }
      if ((((char)unaff_r4[0x1c] != '\0') && (iVar2 = unaff_r4[0x1d], iVar2 != 0)) &&
         (*(int *)(iVar2 + 4) != 0)) {
        unaff_r7[0x5c] = 0;
        func_0x0c4349c0(unaff_r7 + 0x5d,0,0x1fc);
        iVar4 = func_0x0c07110c(0x14,*(undefined4 *)(iVar2 + 4));
        *(int *)(unaff_r5 + 0x60) = iVar4;
        if (iVar4 == 0) {
          uVar3 = 0x2c6c8415;
LAB_0c296d38:
          func_0x0c06b0e8(3,uVar3,0x2c6c58e6,0x2c6c9d90);
          func_0x0c292430(unaff_r5);
        }
        else {
          uVar3 = *(undefined4 *)(iVar2 + 4);
          unaff_r7[4] = 0;
          *(short *)(unaff_r5 + 0x5c) = (short)uVar3;
          iVar4 = iVar2;
          while ((int)unaff_r7[4] < *(int *)(iVar2 + 4)) {
            iVar7 = unaff_r7[4];
            uVar3 = *(undefined4 *)(iVar4 + 8);
            iVar10 = *(int *)(unaff_r5 + 0x60) + iVar7 * 0x14;
            unaff_r7[2] = *(int *)(unaff_r5 + 0x60);
            func_0x0c068300(unaff_r7 + 0x5c,0x2c69c717,uVar3);
            iVar6 = func_0x0c434888(unaff_r7 + 0x5c);
            uVar3 = func_0x0c07110c(iVar6 + 1);
            *(undefined4 *)(unaff_r7[2] + iVar7 * 0x14) = uVar3;
            uVar5 = func_0x0c434888(unaff_r7 + 0x5c);
            func_0x0c4349f0(uVar3,unaff_r7 + 0x5c,uVar5);
            if (*(int *)(iVar4 + 0xc) != 0) {
              *(undefined1 *)(iVar10 + 0xc) = 1;
              *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(iVar4 + 0xc);
            }
            iVar6 = func_0x0c07110c(4,*(undefined4 *)(iVar4 + 0x10));
            *(int *)(iVar10 + 8) = iVar6;
            if (iVar6 == 0) {
LAB_0c296e70:
              uVar3 = 0x2c6c8432;
              goto LAB_0c296d38;
            }
            *(short *)(iVar10 + 4) = (short)*(undefined4 *)(iVar4 + 0x10);
            for (uVar8 = 0; uVar8 < *(uint *)(iVar4 + 0x10); uVar8 = uVar8 + 1) {
              uVar5 = *(undefined4 *)(*(int *)(iVar4 + 0x14) + uVar8 * 4);
              iVar6 = func_0x0c434888(uVar5);
              unaff_r7[2] = *(undefined4 *)(iVar10 + 8);
              uVar3 = func_0x0c07110c(iVar6 + 1);
              *(undefined4 *)(unaff_r7[2] + uVar8 * 4) = uVar3;
              iVar6 = *(int *)(*(int *)(iVar10 + 8) + uVar8 * 4);
              unaff_r7[2] = iVar6;
              if (iVar6 == 0) goto LAB_0c296e70;
              iVar6 = func_0x0c434888(uVar5);
              func_0x0c4349f0(unaff_r7[2],uVar5,iVar6 + 1);
            }
            iVar4 = iVar4 + 0x10;
            unaff_r7[4] = unaff_r7[4] + 1;
          }
          *(undefined1 *)(unaff_r5 + 0x5a) = 1;
        }
      }
      do {
        func_0x0c06b0e8(6,0x2c6c8451,0x2c6c58e6,0x2c6c9dce);
        unaff_r7[5] = unaff_r7[5] + 1;
        do {
          unaff_r11 = *(int *)(unaff_r11 + 4);
          if (unaff_r11 == unaff_r7[1]) {
            *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[6];
            unaff_r7[0xd] = unaff_r7[7];
            func_0x0c44f53e(unaff_r7 + 8);
            func_0x0c06b0e8(6,FUN_0c296a88,0x2c6c58e6,0x2c6c9dce);
            uVar3 = unaff_r7[6];
            iVar2 = unaff_r7[7];
            goto LAB_0c29691c;
          }
        } while ((*(char *)(unaff_r11 + 0x88) == '\x02') || (*(char *)(unaff_r11 + 0x91) != '\0'));
        iVar2 = unaff_r11 + 8;
        if ((*(short *)(unaff_r11 + 0x92) == 0) && (*(char *)(unaff_r11 + 0x96) == '\0')) {
LAB_0c29694a:
          unaff_r4 = (int *)0x0;
        }
        else {
          unaff_r4 = (int *)func_0x0c3d393c(iVar2);
          if (unaff_r4 != (int *)0x0) {
            unaff_r4 = (int *)unaff_r4[0x30];
          }
          iVar4 = unaff_r7[5] * 0x68 + unaff_r7[7];
          *(undefined1 *)(iVar4 + 0x19) = 1;
          if (unaff_r4 == (int *)0x0) goto LAB_0c29694a;
          *(char *)(iVar4 + 0x40) = (char)unaff_r4[5];
          func_0x0c06b0e8(6,0x2c6c82f5,uRam0c296a98,0x2c6c9dce);
          if ((char)unaff_r4[5] != '\0') {
            *(undefined1 *)(iVar4 + 0x41) = 0xff;
            *(char *)(iVar4 + 0x42) = (char)*(undefined2 *)((int)unaff_r4 + 0x1a);
            *(char *)(iVar4 + 0x43) = (char)((uint)unaff_r4[6] >> 8);
            *(char *)(iVar4 + 0x44) = (char)unaff_r4[6];
            func_0x0c06b0e8(6,_FUN_0c296aa0,0x2c6c583e,0x2c6c9dce);
          }
        }
        unaff_r7[3] = unaff_r7[5] * 0x68;
        iVar4 = unaff_r7[3];
        iVar6 = unaff_r7[7];
        *(int *)(iVar6 + iVar4) = iVar2;
        unaff_r5 = iVar6 + iVar4;
        *(undefined1 *)(unaff_r5 + 8) = *(undefined1 *)(unaff_r11 + 0x90);
        uVar3 = func_0x0c3d2f6c(unaff_r11);
        *(undefined1 *)(unaff_r5 + 0xb) = 1;
        *(undefined4 *)(unaff_r5 + 4) = uVar3;
        *(undefined4 *)(unaff_r5 + 0x10) = *(undefined4 *)(unaff_r11 + 0x8c);
        *(undefined4 *)(unaff_r5 + 0x14) = 0;
        *(undefined1 *)(unaff_r5 + 0x18) = 1;
        *(undefined2 *)(unaff_r5 + 0x30) = 0x201;
        *(undefined1 *)(unaff_r5 + 0x58) = 1;
        uVar1 = func_0x0c28f8b0(iVar2);
        iVar4 = FUN_0c296a8e;
        *(undefined1 *)(unaff_r5 + 0x59) = uVar1;
        *(undefined1 *)(unaff_r5 + 9) = 1;
        if ((*(char *)(iVar4 + 0xd8) == '\0') || (*(char *)(iVar4 + 0x58) == '\0')) {
          uVar8 = unaff_r7[6];
        }
        else {
          uVar8 = unaff_r7[6] - 1;
        }
        if (uVar8 < 2) {
          uVar1 = func_0x0c28f8b0(iVar2);
        }
        else {
          uVar1 = 1;
        }
        *(undefined1 *)(unaff_r5 + 10) = uVar1;
        if (*(char *)(unaff_r11 + 0x93) != '\0') {
          *(undefined1 *)(unaff_r5 + 0x47) = 1;
          *(undefined2 *)(unaff_r5 + 0x48) = 0x101;
          *(undefined2 *)(unaff_r5 + 0x54) = 0x801;
          *(undefined4 *)(unaff_r5 + 0x50) = 0;
          *(undefined2 *)(unaff_r5 + 0x4c) = 0;
        }
        iVar2 = func_0x0c07110c(0x40,1);
        *(int *)(unaff_r5 + 0x24) = iVar2;
        if (iVar2 == 0) {
          func_0x0c06b0e8(3,_FUN_0c296a94,0x2c6c58e6,0x2c6c9dce);
          *(undefined2 *)((int)unaff_r7 + 0x22) = 100;
          *(undefined1 *)(unaff_r7 + 10) = 0xff;
          func_0x0c44f53e(unaff_r7 + 8);
          iVar2 = unaff_r7[7];
          if (iVar2 != 0) {
            uVar3 = unaff_r7[6];
LAB_0c29691c:
            func_0x0c2924b6(iVar2,uVar3);
          }
          return;
        }
        if (unaff_r4 == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *unaff_r4;
        }
        func_0x0c068350(iVar2,0x40,0x2c64bb12,iVar4 * 0x41 + *(int *)(unaff_r11 + 0x9c));
      } while (unaff_r4 == (int *)0x0);
      if ((unaff_r4[9] == 0) || (unaff_r4[8] == 0)) break;
      if (unaff_r4[7] < 0) {
LAB_0c296b60:
        *(short *)(unaff_r5 + 0x32) = (short)unaff_r4[9];
        iVar2 = func_0x0c07110c(unaff_r4[9],4);
        *(int *)(unaff_r5 + 0x34) = iVar2;
        if (iVar2 == 0) {
          uVar3 = 0x2c6c839a;
          goto LAB_0c296af6;
        }
        for (uVar8 = 0; uVar8 < (uint)unaff_r4[9]; uVar8 = uVar8 + 1) {
          iVar4 = func_0x0c434888(*(undefined4 *)(unaff_r4[8] + uVar8 * 4));
          iVar6 = func_0x0c07110c(iVar4 + 1,1);
          *(int *)(iVar2 + uVar8 * 4) = iVar6;
          if (iVar6 == 0) {
            uVar3 = 0x2c6c83c1;
            goto LAB_0c296af6;
          }
          func_0x0c068350(iVar6,iVar4 + 1,0x2c64bb12,*(undefined4 *)(unaff_r4[8] + uVar8 * 4));
        }
        goto FUN_0c296afc;
      }
      uVar3 = *(undefined4 *)(unaff_r4[8] + unaff_r4[7] * 4);
      unaff_r7[4] = uVar3;
      iVar2 = func_0x0c434888(uVar3);
      iVar4 = func_0x0c07110c(iVar2 + 1,1);
      uVar3 = unaff_r7[4];
      *(int *)(unaff_r5 + 0x20) = iVar4;
      if (iVar4 != 0) {
        func_0x0c068350(iVar4,iVar2 + 1,0x2c64bb12,uVar3);
        goto LAB_0c296b60;
      }
      uVar3 = 0x2c6c836d;
      goto LAB_0c296af6;
    }
    iVar2 = *(int *)(unaff_r5 + 0x50);
    unaff_r6 = unaff_r10 * 0x10;
    unaff_r7[2] = iVar2;
    unaff_r7[4] = iVar2 + unaff_r10 * 0x24;
    *(undefined1 *)(unaff_r7[4] + 4) = *(undefined1 *)(unaff_r4[10] + unaff_r10 * 0x10 + 0xc);
    iVar2 = func_0x0c434888(*(undefined4 *)(unaff_r4[10] + unaff_r6));
    uVar3 = func_0x0c07110c(iVar2 + 1,1);
    uVar5 = *(undefined4 *)(unaff_r4[10] + unaff_r6);
    *unaff_r7 = uVar3;
    func_0x0c068350(uVar3,iVar2 + 1,0x2c64bb12,uVar5);
    *(undefined4 *)(unaff_r7[2] + unaff_r10 * 0x24) = *unaff_r7;
    iVar2 = func_0x0c434888(*(undefined4 *)(unaff_r4[10] + unaff_r6 + 4));
    unaff_r8 = iVar2 + 1;
    param_1 = func_0x0c07110c(unaff_r8,1);
    param_4 = unaff_r4[10];
    unaff_r9 = param_1;
  } while( true );
  if (unaff_r4[0xb] == 0) goto FUN_0c296afc;
  *(short *)(unaff_r5 + 0x4c) = (short)unaff_r4[0xb];
  iVar2 = func_0x0c07110c(unaff_r4[0xb],0x24);
  *(int *)(unaff_r5 + 0x50) = iVar2;
  if (iVar2 != 0) goto LAB_0c296c94;
  uVar3 = 0x2c6c83e8;
LAB_0c296af6:
  func_0x0c06b0e8(3,uVar3,0x2c6c58e6,0x2c6c9db0);
  goto FUN_0c296afc;
LAB_0c296c94:
  unaff_r10 = 0;
  goto LAB_0c296c86;
}



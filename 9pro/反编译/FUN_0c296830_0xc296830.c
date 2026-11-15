//  @ 0xc296830  (thumb)

void FUN_0c296830(char *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  int iStack_388;
  int iStack_384;
  char cStack_378;
  char cStack_377;
  undefined2 uStack_376;
  undefined2 uStack_370;
  undefined2 uStack_368;
  uint uStack_364;
  undefined4 uStack_228;
  undefined1 auStack_224 [512];
  
  if (*param_1 == '\0') {
    pcVar12 = *(char **)(param_1 + 0x18);
    if (*pcVar12 == '\x04') goto LAB_0c296866;
    uVar8 = 0xdf;
    while( true ) {
      func_0x0c064b8a(0x2c6c582d,uVar8);
LAB_0c296866:
      if (pcVar12[1] == '\0') break;
      uVar8 = 0xe0;
    }
    func_0x0c4349c0(&cStack_378,0,0x150);
    iVar2 = iRam200cacd0;
    cStack_378 = *pcVar12;
    cStack_377 = pcVar12[1];
    uStack_376 = 6;
    uStack_370 = 1;
    uVar4 = func_0x0c292a4c();
    if (uVar4 == 0) {
      uStack_368 = 0;
      uStack_364 = uVar4;
      func_0x0c44f53e(&cStack_378);
      func_0x0c06b0e8(6,0x2c6c8296,0x2c6c58e6,0x2c6c9dce);
    }
    else {
      iVar5 = func_0x0c07110c(uVar4,0x68);
      if (iVar5 == 0) {
        uVar8 = 0x2c6c82d3;
LAB_0c2968c6:
        func_0x0c06b0e8(3,uVar8,0x2c6c58e6,0x2c6c9dce);
        uStack_376 = 100;
        uStack_370 = CONCAT11(uStack_370._1_1_,0xff);
        func_0x0c44f53e(&cStack_378);
        if (iVar5 == 0) {
          return;
        }
      }
      else {
        iStack_384 = 0;
        for (iVar19 = *(int *)(iVar2 + 0x74); iVar19 != iVar2 + 0x70; iVar19 = *(int *)(iVar19 + 4))
        {
          if ((*(char *)(iVar19 + 0x88) != '\x02') && (*(char *)(iVar19 + 0x91) == '\0')) {
            iVar15 = iVar19 + 8;
            if ((*(short *)(iVar19 + 0x92) == 0) && (*(char *)(iVar19 + 0x96) == '\0')) {
LAB_0c29694a:
              piVar13 = (int *)0x0;
            }
            else {
              piVar13 = (int *)func_0x0c3d393c(iVar15);
              if (piVar13 != (int *)0x0) {
                piVar13 = (int *)piVar13[0x30];
              }
              iVar9 = iStack_384 * 0x68 + iVar5;
              *(undefined1 *)(iVar9 + 0x19) = 1;
              if (piVar13 == (int *)0x0) goto LAB_0c29694a;
              iVar14 = piVar13[5];
              *(char *)(iVar9 + 0x40) = (char)iVar14;
              func_0x0c06b0e8(6,0x2c6c82f5,0x2c6c583e,0x2c6c9dce,(char)iVar14);
              if ((char)piVar13[5] != '\0') {
                *(undefined1 *)(iVar9 + 0x41) = 0xff;
                uVar3 = (undefined1)*(undefined2 *)((int)piVar13 + 0x1a);
                *(undefined1 *)(iVar9 + 0x42) = uVar3;
                uVar1 = (undefined1)((uint)piVar13[6] >> 8);
                *(undefined1 *)(iVar9 + 0x43) = uVar1;
                uVar16 = piVar13[6];
                *(char *)(iVar9 + 0x44) = (char)uVar16;
                func_0x0c06b0e8(6,0x2c6c8309,0x2c6c583e,0x2c6c9dce,piVar13[6],0xff,uVar3,uVar1,
                                uVar16 & 0xff);
              }
            }
            iVar9 = iStack_384 * 0x68;
            *(int *)(iVar5 + iVar9) = iVar15;
            iVar14 = iVar5 + iVar9;
            *(undefined1 *)(iVar14 + 8) = *(undefined1 *)(iVar19 + 0x90);
            uVar8 = func_0x0c3d2f6c(iVar19);
            *(undefined1 *)(iVar14 + 0xb) = 1;
            *(undefined4 *)(iVar14 + 4) = uVar8;
            *(undefined4 *)(iVar14 + 0x10) = *(undefined4 *)(iVar19 + 0x8c);
            *(undefined4 *)(iVar14 + 0x14) = 0;
            *(undefined1 *)(iVar14 + 0x18) = 1;
            *(undefined2 *)(iVar14 + 0x30) = 0x201;
            *(undefined1 *)(iVar14 + 0x58) = 1;
            uVar3 = func_0x0c28f8b0(iVar15);
            *(undefined1 *)(iVar14 + 0x59) = uVar3;
            *(undefined1 *)(iVar14 + 9) = 1;
            uVar16 = uVar4;
            if ((cRam200c8f38 != '\0') && (cRam200c8eb8 != '\0')) {
              uVar16 = uVar4 - 1;
            }
            if (uVar16 < 2) {
              uVar3 = func_0x0c28f8b0(iVar15);
            }
            else {
              uVar3 = 1;
            }
            *(undefined1 *)(iVar14 + 10) = uVar3;
            if (*(char *)(iVar19 + 0x93) != '\0') {
              *(undefined1 *)(iVar14 + 0x47) = 1;
              *(undefined2 *)(iVar14 + 0x48) = 0x101;
              *(undefined2 *)(iVar14 + 0x54) = 0x801;
              *(undefined4 *)(iVar14 + 0x50) = 0;
              *(undefined2 *)(iVar14 + 0x4c) = 0;
            }
            iVar15 = func_0x0c07110c(0x40,1);
            *(int *)(iVar14 + 0x24) = iVar15;
            if (iVar15 == 0) {
              uVar8 = 0x2c6c834b;
              goto LAB_0c2968c6;
            }
            if (piVar13 == (int *)0x0) {
              iVar10 = 0;
            }
            else {
              iVar10 = *piVar13;
            }
            func_0x0c068350(iVar15,0x40,0x2c64bb12,iVar10 * 0x41 + *(int *)(iVar19 + 0x9c));
            if (piVar13 != (int *)0x0) {
              if ((piVar13[9] == 0) || (piVar13[8] == 0)) {
                if (piVar13[0xb] != 0) {
                  *(short *)(iVar14 + 0x4c) = (short)piVar13[0xb];
                  iVar15 = func_0x0c07110c(piVar13[0xb],0x24);
                  *(int *)(iVar14 + 0x50) = iVar15;
                  if (iVar15 == 0) {
                    uVar8 = 0x2c6c83e8;
                    goto LAB_0c296af6;
                  }
                  for (uVar16 = 0; uVar16 < (uint)piVar13[0xb]; uVar16 = uVar16 + 1) {
                    iVar10 = *(int *)(iVar14 + 0x50);
                    iVar11 = uVar16 * 0x10;
                    iVar6 = iVar10 + uVar16 * 0x24;
                    *(undefined1 *)(iVar6 + 4) = *(undefined1 *)(piVar13[10] + uVar16 * 0x10 + 0xc);
                    iVar15 = func_0x0c434888(*(undefined4 *)(piVar13[10] + iVar11));
                    uVar8 = func_0x0c07110c(iVar15 + 1,1);
                    func_0x0c068350(uVar8,iVar15 + 1,0x2c64bb12,
                                    *(undefined4 *)(piVar13[10] + iVar11));
                    *(undefined4 *)(iVar10 + uVar16 * 0x24) = uVar8;
                    iVar15 = func_0x0c434888(*(undefined4 *)(piVar13[10] + iVar11 + 4));
                    uVar8 = func_0x0c07110c(iVar15 + 1,1);
                    func_0x0c068350(uVar8,iVar15 + 1,0x2c64bb12,
                                    *(undefined4 *)(piVar13[10] + iVar11 + 4));
                    *(undefined4 *)(iVar6 + 8) = uVar8;
                    if (*(int *)(piVar13[10] + iVar11 + 8) == 0) {
                      *(undefined4 *)(iVar6 + 0x18) = 0;
                    }
                    else {
                      iVar15 = func_0x0c434888();
                      uVar8 = func_0x0c07110c(iVar15 + 1,1);
                      func_0x0c068350(uVar8,iVar15 + 1,0x2c64bb12,
                                      *(undefined4 *)(piVar13[10] + iVar11 + 8));
                      *(undefined4 *)(iVar6 + 0x18) = uVar8;
                      *(undefined1 *)(iVar6 + 0x14) = 1;
                    }
                  }
                }
              }
              else {
                if (piVar13[7] < 0) {
LAB_0c296b60:
                  *(short *)(iVar14 + 0x32) = (short)piVar13[9];
                  iVar15 = func_0x0c07110c(piVar13[9],4);
                  *(int *)(iVar14 + 0x34) = iVar15;
                  if (iVar15 != 0) {
                    for (uVar16 = 0; uVar16 < (uint)piVar13[9]; uVar16 = uVar16 + 1) {
                      iVar10 = func_0x0c434888(*(undefined4 *)(piVar13[8] + uVar16 * 4));
                      iVar6 = func_0x0c07110c(iVar10 + 1,1);
                      *(int *)(iVar15 + uVar16 * 4) = iVar6;
                      if (iVar6 == 0) {
                        uVar8 = 0x2c6c83c1;
                        goto LAB_0c296af6;
                      }
                      func_0x0c068350(iVar6,iVar10 + 1,0x2c64bb12,
                                      *(undefined4 *)(piVar13[8] + uVar16 * 4));
                    }
                    goto LAB_0c296afc;
                  }
                  uVar8 = 0x2c6c839a;
                }
                else {
                  uVar8 = *(undefined4 *)(piVar13[8] + piVar13[7] * 4);
                  iVar15 = func_0x0c434888(uVar8);
                  iVar10 = func_0x0c07110c(iVar15 + 1,1);
                  *(int *)(iVar14 + 0x20) = iVar10;
                  if (iVar10 != 0) {
                    func_0x0c068350(iVar10,iVar15 + 1,0x2c64bb12,uVar8);
                    goto LAB_0c296b60;
                  }
                  uVar8 = 0x2c6c836d;
                }
LAB_0c296af6:
                func_0x0c06b0e8(3,uVar8,0x2c6c58e6,0x2c6c9db0);
              }
LAB_0c296afc:
              bVar20 = (char)piVar13[0x12] == '\0';
              if (bVar20) {
                iVar15 = 0;
              }
              else {
                iVar15 = func_0x0c0710bc(0,0xc);
                FUN_0c296788(iVar15,piVar13,piVar13 + 0x13);
              }
              uVar16 = (uint)!bVar20;
              if ((char)piVar13[0xc] != '\0') {
                uVar16 = uVar16 + 1;
                iVar15 = func_0x0c0710bc(iVar15,uVar16 * 0xc);
                FUN_0c296788(uVar16 * 0xc + -0xc + iVar15,piVar13,piVar13 + 0xd);
              }
              for (uVar17 = 0; uVar17 < (uint)piVar13[0x18]; uVar17 = uVar17 + 1) {
                uVar16 = uVar16 + 1;
                iVar15 = func_0x0c0710bc(iVar15);
                FUN_0c296788(uVar16 * 0xc + -0xc + iVar15,piVar13,uVar17 * 0x14 + piVar13[0x19]);
              }
              for (uVar17 = 0; uVar17 < (uint)piVar13[0x1a]; uVar17 = uVar17 + 1) {
                uVar16 = uVar16 + 1;
                iVar15 = func_0x0c0710bc(iVar15);
                FUN_0c296788(uVar16 * 0xc + -0xc + iVar15,piVar13,uVar17 * 0x14 + piVar13[0x1b]);
              }
              *(short *)(iVar14 + 0x38) = (short)uVar16;
              *(int *)(iVar14 + 0x3c) = iVar15;
              if ((*(int *)(iVar19 + 0xa8) < 1) || (*(int *)(iVar19 + 0xac) == 0)) {
                if ((char)piVar13[5] != '\0') {
                  *(undefined1 *)(iVar14 + 0x45) = 1;
                  for (iVar15 = 0; iVar15 < *(int *)(iVar19 + 0xa0); iVar15 = iVar15 + 1) {
                    if (*(int *)(*(int *)(iVar19 + 0xa4) + iVar15 * 4) == piVar13[6])
                    goto LAB_0c296cfc;
                  }
                  iVar15 = 0;
                  goto LAB_0c296cfc;
                }
              }
              else {
                *(undefined1 *)(iVar14 + 0x45) = 1;
                iVar15 = piVar13[4];
LAB_0c296cfc:
                *(char *)(iVar14 + 0x46) = (char)iVar15;
              }
              if ((((char)piVar13[0x1c] != '\0') && (iVar15 = piVar13[0x1d], iVar15 != 0)) &&
                 (*(int *)(iVar15 + 4) != 0)) {
                uStack_228 = 0;
                func_0x0c4349c0(auStack_224,0,0x1fc);
                iVar10 = func_0x0c07110c(0x14,*(undefined4 *)(iVar15 + 4));
                *(int *)(iVar14 + 0x60) = iVar10;
                if (iVar10 == 0) {
                  uVar8 = 0x2c6c8415;
LAB_0c296d38:
                  func_0x0c06b0e8(3,uVar8,0x2c6c58e6,0x2c6c9d90);
                  func_0x0c292430(iVar14);
                }
                else {
                  iStack_388 = 0;
                  *(short *)(iVar14 + 0x5c) = (short)*(undefined4 *)(iVar15 + 4);
                  iVar10 = iVar15;
                  for (; iStack_388 < *(int *)(iVar15 + 4); iStack_388 = iStack_388 + 1) {
                    iVar11 = *(int *)(iVar14 + 0x60);
                    iVar18 = iVar11 + iStack_388 * 0x14;
                    func_0x0c068300(&uStack_228,0x2c69c717,*(undefined4 *)(iVar10 + 8));
                    iVar6 = func_0x0c434888(&uStack_228);
                    uVar8 = func_0x0c07110c(iVar6 + 1);
                    *(undefined4 *)(iVar11 + iStack_388 * 0x14) = uVar8;
                    uVar7 = func_0x0c434888(&uStack_228);
                    func_0x0c4349f0(uVar8,&uStack_228,uVar7);
                    if (*(int *)(iVar10 + 0xc) != 0) {
                      *(undefined1 *)(iVar18 + 0xc) = 1;
                      *(undefined4 *)(iVar18 + 0x10) = *(undefined4 *)(iVar10 + 0xc);
                    }
                    iVar6 = func_0x0c07110c(4,*(undefined4 *)(iVar10 + 0x10));
                    *(int *)(iVar18 + 8) = iVar6;
                    if (iVar6 == 0) {
LAB_0c296e70:
                      uVar8 = 0x2c6c8432;
                      goto LAB_0c296d38;
                    }
                    *(short *)(iVar18 + 4) = (short)*(undefined4 *)(iVar10 + 0x10);
                    for (uVar16 = 0; uVar16 < *(uint *)(iVar10 + 0x10); uVar16 = uVar16 + 1) {
                      uVar7 = *(undefined4 *)(*(int *)(iVar10 + 0x14) + uVar16 * 4);
                      iVar6 = func_0x0c434888(uVar7);
                      iVar11 = *(int *)(iVar18 + 8);
                      uVar8 = func_0x0c07110c(iVar6 + 1);
                      *(undefined4 *)(iVar11 + uVar16 * 4) = uVar8;
                      iVar6 = *(int *)(*(int *)(iVar18 + 8) + uVar16 * 4);
                      if (iVar6 == 0) goto LAB_0c296e70;
                      iVar11 = func_0x0c434888(uVar7);
                      func_0x0c4349f0(iVar6,uVar7,iVar11 + 1);
                    }
                    iVar10 = iVar10 + 0x10;
                  }
                  *(undefined1 *)(iVar14 + 0x5a) = 1;
                }
              }
            }
            func_0x0c06b0e8(6,0x2c6c8451,0x2c6c58e6,0x2c6c9dce,iStack_384,
                            *(undefined4 *)(iVar5 + iVar9));
            iStack_384 = iStack_384 + 1;
          }
        }
        uStack_368 = (undefined2)uVar4;
        uStack_364 = iVar5;
        func_0x0c44f53e(&cStack_378);
        func_0x0c06b0e8(6,0x2c6c8471,0x2c6c58e6,0x2c6c9dce);
      }
      func_0x0c2924b6(iVar5,uVar4);
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6c58e6,0x2c6c9dce,*param_1);
  }
  return;
}



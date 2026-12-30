// FUN_0c0456c0 @ 0xc0456c0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c045f28) */
/* WARNING: Removing unreachable block (ram,0x0c045f34) */
/* WARNING: Removing unreachable block (ram,0x0c045f3c) */
/* WARNING: Removing unreachable block (ram,0x0c045f4c) */

void FUN_0c0456c0(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  undefined1 auStack_98 [4];
  uint uStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  int aiStack_68 [17];
  
  if (param_1 == 0) {
    iRam20103188 = func_0x0c04d074();
  }
  else {
    iRam20103188 = *(int *)(param_1 + 0xc);
    func_0x0c04cebc();
  }
  if (iRam20103188 == 0) {
    uVar6 = 0x16e;
    uVar13 = 0x2cb34b5c;
LAB_0c0456f8:
    func_0x0c04cfd4(2,0x2cb349ec,uVar6,0x2cce04fc,uVar13);
    return;
  }
  iVar8 = *(int *)(iRam20103188 + 0x24);
  if (((iVar8 == 0) || (*(int *)(iVar8 + 0x10) == 0)) || (*(int *)(iVar8 + 0xc) == 0)) {
    uVar6 = 0x175;
    uVar13 = 0x2cb34b74;
    goto LAB_0c0456f8;
  }
  func_0x0c04ce94(iRam20103188,0x34,0);
  func_0x0c04ce2c(*(undefined4 *)(iRam20103188 + 0x2b8));
  if (*(int *)(iRam20103188 + 700) != 0) {
    func_0x0c04ce2c();
  }
  func_0x0c04ce2c(*(undefined4 *)(iRam20103188 + 0x2c4));
  func_0x0c04ce2c(*(undefined4 *)(iRam20103188 + 0x2c8));
  func_0x0c04ce2c(*(undefined4 *)(iRam20103188 + 0x2cc));
  if (*(int *)(iRam20103188 + 0x2b8) == 0) {
    *(undefined4 *)(iRam20103188 + 0x25c) = 0;
    func_0x0c04cfd4(2,0x2cb349ec,0x189,0x2cce04fc,0x2cb34b84);
    goto LAB_0c045afe;
  }
  uVar7 = *(uint *)(iRam20103188 + 0x25c);
  if (uVar7 == 0) {
    if (*(char *)(iRam20103188 + 0x39) != '\x01') goto LAB_0c045afe;
LAB_0c045b1e:
    iVar8 = func_0x0c04cc9c();
    if ((iVar8 != 0) &&
       (iVar18 = func_0x0c04cbf4(iRam20103188 + 0x264), iVar8 = iRam20103188, iVar18 == 0)) {
      func_0x0c04ce94(iRam20103188,0x3a,0);
      if (*(code **)(iVar8 + 0x2c) == (code *)0x0) {
        do {
        } while (*(int *)(iVar8 + 0x30) != 0);
      }
      else {
        (**(code **)(iVar8 + 0x2c))(iVar8);
      }
      *(undefined4 *)(iVar8 + 0x34) = 0;
      func_0x0c04ce94(iVar8,0x3b);
      iVar8 = *(int *)(iRam20103188 + 0x1c);
      iVar18 = *(int *)(iRam20103188 + 0x24);
      if (iVar18 == iVar8) {
        iVar8 = *(int *)(iRam20103188 + 0x20);
      }
      iVar2 = func_0x0c04d08c();
      iVar19 = func_0x0c04cc0c(iRam20103188);
      FUN_0c0005d8(aiStack_68,0,0x40);
      uVar7 = *(uint *)(iRam20103188 + 0x25c);
      iVar16 = iRam20103188;
      if (uVar7 != 0) {
        uVar20 = 0;
        iStack_8c = iVar19;
        iStack_88 = iVar2;
        iStack_84 = iVar8;
        iStack_80 = iVar18;
        do {
          if (*(char *)(iVar16 + uVar20 + 0x23c) == '\0') {
            iVar8 = func_0x0c04cf4c(iVar16 + 0x264);
            if (iVar8 != 0) {
              iVar18 = uVar20 * 0x10;
              uStack_7c = uVar20;
              do {
                iVar16 = func_0x0c04cf1c(iRam20103188 + 0x264,iVar8);
                iVar2 = func_0x0c04d01c(aiStack_68,iVar8,iRam20103188 + iVar18 + 0x3c);
                if (iVar2 != -1) {
                  if (0 < iVar2) {
                    piVar15 = aiStack_68;
                    do {
                      piVar17 = (int *)func_0x0c04cc14(iRam20103188 + 0x264,iVar8);
                      iVar19 = *piVar15;
                      iVar3 = piVar15[1];
                      iVar10 = piVar15[2];
                      iVar11 = piVar15[3];
                      piVar15 = piVar15 + 4;
                      *piVar17 = iVar19;
                      piVar17[1] = iVar3;
                      piVar17[2] = iVar10;
                      piVar17[3] = iVar11;
                    } while (aiStack_68 + iVar2 * 4 != piVar15);
                  }
                  func_0x0c04cfa4(iRam20103188 + 0x264,iVar8);
                  func_0x0c04cbac(iVar8);
                }
                uVar20 = uStack_7c;
                iVar8 = iVar16;
              } while (iVar16 != 0);
            }
            uVar7 = *(uint *)(iRam20103188 + 0x25c);
            iVar16 = iRam20103188;
          }
          uVar20 = uVar20 + 1 & 0xffff;
          iVar8 = iStack_84;
          iVar18 = iStack_80;
          iVar2 = iStack_88;
          iVar19 = iStack_8c;
        } while (uVar20 < uVar7);
      }
      iStack_70 = iVar2 + -1;
      iStack_6c = iVar19 + -1;
      uStack_78 = 0;
      uStack_74 = 0;
      for (iVar16 = func_0x0c04cf4c(iVar16 + 0x264); iVar16 != 0;
          iVar16 = func_0x0c04cf1c(iRam20103188 + 0x264,iVar16)) {
        iVar2 = func_0x0c04cdf4(iVar16,iVar16,&uStack_78);
        if (iVar2 != 0) {
          iVar2 = func_0x0c04cc8c(iRam20103188);
          if (iVar2 != 0) {
            func_0x0c04cc54(iRam20103188,iVar16);
          }
          func_0x0c04ce44(iVar18,iVar16,iVar8,iVar16);
        }
      }
      func_0x0c04cde4(iRam20103188 + 0x264,0);
    }
    uVar7 = *(uint *)(iRam20103188 + 0x25c);
    iVar8 = iRam20103188;
  }
  else {
    iVar8 = iRam20103188;
    if (*(char *)(iRam20103188 + 0x23c) == '\0') {
      uVar20 = 0;
      goto LAB_0c04578a;
    }
    uVar20 = 0;
    while (uVar20 = uVar20 + 1, uVar20 < uVar7) {
      if (*(char *)(iVar8 + uVar20 + 0x23c) == '\0') {
LAB_0c04578a:
        uStack_7c = uVar20 * 0x10 + 0x38;
        uVar14 = 0;
        iVar18 = uVar20 * 0x10 + 0x3c;
        do {
          if ((*(char *)(iVar8 + uVar14 + 0x23c) == '\0') && (uVar14 != uVar20)) {
            iVar16 = uVar14 * 0x10 + 0x3c;
            iVar8 = func_0x0c04cfcc(iVar8 + iVar18,iVar8 + iVar16);
            if (iVar8 == 0) {
              uVar7 = *(uint *)(iRam20103188 + 0x25c);
              iVar8 = iRam20103188;
            }
            else {
              func_0x0c04cbec(aiStack_68,iRam20103188 + iVar18,iRam20103188 + iVar16);
              uVar7 = func_0x0c04d014(aiStack_68);
              iVar2 = func_0x0c04d014(iRam20103188 + iVar18);
              iVar16 = func_0x0c04d014(iRam20103188 + iVar16);
              iVar8 = iRam20103188;
              if (uVar7 < (uint)(iVar2 + iVar16)) {
                iVar16 = iRam20103188 + uStack_7c;
                *(int *)(iVar16 + 4) = aiStack_68[0];
                *(int *)(iVar16 + 8) = aiStack_68[1];
                *(int *)(iVar16 + 0xc) = aiStack_68[2];
                *(int *)(iVar16 + 0x10) = aiStack_68[3];
                *(undefined1 *)(iVar8 + uVar14 + 0x23c) = 1;
              }
              uVar7 = *(uint *)(iVar8 + 0x25c);
            }
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar7);
      }
    }
    if (*(char *)(iVar8 + 0x39) == '\x01') goto LAB_0c045b1e;
  }
  if (uVar7 != 0) {
    func_0x0c04ce94(iVar8,0x36,0);
    iVar8 = iRam20103188;
    iVar18 = *(int *)(iRam20103188 + 0x25c);
    uVar7 = iVar18 - 1;
    if ((int)uVar7 < 0) {
      pbVar1 = (byte *)(iRam20103188 + 0x3a);
      *(byte *)(iRam20103188 + 0x38) = *(byte *)(iRam20103188 + 0x38) & 0xfe;
      *(byte *)(iVar8 + 0x3a) = *pbVar1 | 2;
      *(byte *)(iVar8 + 0x38) = *(byte *)(iVar8 + 0x38) & 0xfd;
    }
    else {
      pcVar9 = (char *)(iVar18 + 0x23c + iRam20103188);
      do {
        pcVar9 = pcVar9 + -1;
        if (*pcVar9 == '\0') goto LAB_0c045878;
        bVar21 = uVar7 != 0;
        uVar7 = uVar7 - 1;
      } while (bVar21);
      uVar7 = 0;
LAB_0c045878:
      pbVar1 = (byte *)(iRam20103188 + 0x3a);
      *(byte *)(iRam20103188 + 0x38) = *(byte *)(iRam20103188 + 0x38) & 0xfe;
      *(byte *)(iVar8 + 0x3a) = *pbVar1 | 2;
      *(byte *)(iVar8 + 0x38) = *(byte *)(iVar8 + 0x38) & 0xfd;
      if (0 < iVar18) {
        uStack_7c = 0;
        iStack_80 = iVar8;
        uStack_94 = uVar7;
        do {
          if (*(char *)(iStack_80 + uStack_7c + 0x23c) == '\0') {
            if (uStack_94 == uStack_7c) {
              *(byte *)(iStack_80 + 0x38) = *(byte *)(iStack_80 + 0x38) | 1;
            }
            piVar15 = *(int **)(iStack_80 + 0x2a8);
            *(byte *)(iStack_80 + 0x38) = *(byte *)(iStack_80 + 0x38) & 0xfd;
            *piVar15 = *(int *)(iStack_80 + 0x24);
            if (*(char *)(iRam20103188 + 0x39) == '\0') {
              iVar19 = iStack_80 + uStack_7c * 0x10;
              iVar16 = *(int *)(iVar19 + 0x44);
              iVar18 = *(int *)(iVar19 + 0x3c);
              iVar2 = *(int *)(iVar19 + 0x48);
              uVar7 = (iVar2 - *(int *)(iVar19 + 0x40)) + 1;
              iStack_90 = uStack_7c << 4;
              iVar8 = func_0x0c04cc0c();
              if (iVar2 < iVar8) {
                iVar8 = *(int *)(iVar19 + 0x48);
              }
              else {
                iVar8 = func_0x0c04cc0c(iRam20103188);
                iVar8 = iVar8 + -1;
              }
              iVar2 = iRam20103188;
              iVar3 = func_0x0c04cec4(*(undefined1 *)(iRam20103188 + 0x3b));
              if (iVar3 == 0) {
                uVar5 = *(undefined1 *)(iVar2 + 0x3b);
              }
              else {
                uVar5 = 0x10;
              }
              uVar20 = func_0x0c04cfe4((iVar16 - iVar18) + 1,uVar5);
              uVar20 = *(uint *)(*(int *)(iVar2 + 0x24) + 0xc) / uVar20;
              if ((int)uVar7 <= (int)uVar20) {
                uVar20 = uVar7;
              }
              aiStack_68[1] = 0;
              aiStack_68[2] = 0;
              aiStack_68[0] = 0;
              uVar7 = uVar20;
              do {
                uVar14 = uVar7 - 1;
                aiStack_68[3] = uVar14;
                func_0x0c04ce94(iRam20103188,0x30,aiStack_68);
                if (aiStack_68[3] - aiStack_68[1] < (int)uVar20) {
                  if (0 < (int)uVar7) {
                    iStack_84 = aiStack_68[3] + 1;
                    goto LAB_0c0459a2;
                  }
                  break;
                }
                uVar7 = uVar14;
              } while (0 < (int)uVar14);
              func_0x0c04cfd4(2,0x2cb349ec,0x4ec,0x2cce04f0,0x2cb34ba0);
              iStack_84 = 0;
LAB_0c0459a2:
              iVar2 = iStack_80 + iStack_90;
              iVar16 = *(int *)(iVar2 + 0x40);
              iVar18 = iVar16 + iStack_84;
              if (iVar8 < iVar18 + -1) {
                if (iVar8 != 0) {
LAB_0c045a34:
                  iVar18 = *(int *)(iRam20103188 + 0x24);
                  iVar3 = *(int *)(iStack_80 + iStack_90 + 0x3c);
                  iVar2 = *(int *)(iVar19 + 0x44);
                  piVar15[6] = iVar3;
                  piVar15[7] = iVar16;
                  piVar15[2] = iVar16;
                  piVar15[3] = iVar2;
                  piVar15[8] = iVar2;
                  piVar15[9] = iVar8;
                  piVar15[0xb] = iVar16;
                  piVar15[0xc] = iVar2;
                  piVar15[4] = iVar8;
                  piVar15[0xd] = iVar8;
                  *piVar15 = iVar18;
                  piVar15[1] = iVar3;
                  piVar15[10] = iVar3;
                  iVar8 = func_0x0c04cd7c(iVar18,(char)piVar15[5],(iVar2 - iVar3) + 1,
                                          (iVar8 - iVar16) + 1,0);
                  if (iVar8 == 0) goto LAB_0c045ee8;
                  *(byte *)(iRam20103188 + 0x38) = *(byte *)(iRam20103188 + 0x38) | 2;
                  FUN_0c045358(piVar15);
                }
              }
              else {
                iStack_8c = (iVar18 - (iVar16 + 1)) + 1;
                iStack_88 = (iVar16 + 1) - iVar18;
                iVar18 = iVar18 + -1;
                do {
                  while( true ) {
                    iVar16 = iVar18;
                    iVar3 = *(int *)(iVar2 + 0x3c);
                    iVar18 = *(int *)(iRam20103188 + 0x24);
                    iVar10 = *(int *)(iVar19 + 0x44);
                    *piVar15 = iVar18;
                    piVar15[1] = iVar3;
                    piVar15[3] = iVar10;
                    piVar15[4] = iVar16;
                    piVar15[8] = iVar10;
                    piVar15[9] = iVar16;
                    piVar15[0xc] = iVar10;
                    piVar15[0xd] = iVar16;
                    piVar15[6] = iVar3;
                    piVar15[10] = iVar3;
                    iVar11 = iStack_88 + iVar16;
                    piVar15[2] = iVar11;
                    piVar15[7] = iVar11;
                    piVar15[0xb] = iVar11;
                    iVar18 = func_0x0c04cd7c(iVar18,(char)piVar15[5],(iVar10 - iVar3) + 1,iStack_8c,
                                             0);
                    if (iVar18 == 0) {
                      func_0x0c04cfd4(3,0x2cb349ec,0x2ff,0x2cce04d8,0x2cb348d4,0x2cb34a20);
                      func_0x0c04cbfc();
                      goto LAB_0c045ee8;
                    }
                    if (iVar8 == iVar16) break;
                    FUN_0c045358(piVar15);
                    iVar18 = iVar16 + iStack_84;
                    if (iVar8 < iVar16 + iStack_84) {
                      iVar16 = iVar16 + 1;
                      goto LAB_0c045a34;
                    }
                  }
                  *(byte *)(iRam20103188 + 0x38) = *(byte *)(iRam20103188 + 0x38) | 2;
                  FUN_0c045358(piVar15);
                  iVar18 = iStack_84 + iVar8;
                } while (iStack_84 + iVar8 <= iVar8);
              }
              iVar18 = *(int *)(iRam20103188 + 0x25c);
              iStack_80 = iRam20103188;
            }
            else {
              piVar15[1] = 0;
              piVar15[2] = 0;
              iVar8 = func_0x0c04cecc(iRam20103188);
              piVar15[3] = iVar8 + -1;
              iVar8 = func_0x0c04cd84(iRam20103188);
              piVar15[4] = iVar8 + -1;
              iVar8 = func_0x0c04cd7c(*piVar15,(char)piVar15[5],(piVar15[3] - piVar15[1]) + 1,
                                      ((iVar8 + -1) - piVar15[2]) + 1,*(undefined2 *)(*piVar15 + 8))
              ;
              if (iVar8 == 0) {
LAB_0c045ee8:
                uVar6 = 0xc045eed;
                FUN_0c0445ac();
                func_0x0c04ccfc(0xf7880000,0xf3c30a00,0xf04f800c,0x8e62fef1,0x8e62fef1,
                                (int)auStack_98 * 0x80000,auStack_98,uVar6);
                if (iRamf78802fc != 0) {
                  FUN_0c0456c0();
                }
                return;
              }
              if (*(char *)(iRam20103188 + 0x39) == '\x02') {
                iVar8 = func_0x0c04cecc();
                iVar18 = func_0x0c04cd84(iRam20103188);
                piVar17 = aiStack_68;
                func_0x0c04ccb4(piVar17,0,0,iVar8 + -1,iVar18 + -1);
                *(byte *)(iRam20103188 + 0x38) = *(byte *)(iRam20103188 + 0x38) | 2;
              }
              else {
                if (*(char *)(iRam20103188 + 0x39) != '\x01') {
                  iVar18 = *(int *)(iRam20103188 + 0x25c);
                  iStack_80 = iRam20103188;
                  goto LAB_0c045a92;
                }
                piVar17 = (int *)(iStack_80 + uStack_7c * 0x10 + 0x3c);
                *(byte *)(iRam20103188 + 0x38) =
                     *(byte *)(iRam20103188 + 0x38) & 0xfd |
                     (byte)((*(uint *)(iRam20103188 + 0x38) & 1) << 1);
              }
              iVar8 = piVar17[1];
              iVar18 = piVar17[2];
              iVar16 = piVar17[3];
              piVar15[6] = *piVar17;
              piVar15[7] = iVar8;
              piVar15[8] = iVar18;
              piVar15[9] = iVar16;
              iVar8 = piVar17[1];
              iVar18 = piVar17[2];
              iVar16 = piVar17[3];
              piVar15[10] = *piVar17;
              piVar15[0xb] = iVar8;
              piVar15[0xc] = iVar18;
              piVar15[0xd] = iVar16;
              FUN_0c045358(piVar15);
              iStack_80 = iRam20103188;
              iVar18 = *(int *)(iRam20103188 + 0x25c);
            }
          }
LAB_0c045a92:
          uStack_7c = uStack_7c + 1;
          iVar8 = iStack_80;
        } while ((int)uStack_7c < iVar18);
      }
    }
    *(byte *)(iVar8 + 0x3a) = *(byte *)(iVar8 + 0x3a) & 0xfd;
    if (*(int *)(iVar8 + 0x25c) != 0) {
      func_0x0c04ce94(iVar8,0x37,0);
      iVar18 = func_0x0c04cc9c(iRam20103188);
      iVar8 = iRam20103188;
      if ((iVar18 != 0) && (*(char *)(iRam20103188 + 0x39) == '\x01')) {
        func_0x0c04ce94(iRam20103188,0x3a,0);
        if (*(code **)(iVar8 + 0x2c) == (code *)0x0) {
          do {
          } while (*(int *)(iVar8 + 0x30) != 0);
        }
        else {
          (**(code **)(iVar8 + 0x2c))(iVar8);
        }
        uVar20 = 0;
        *(undefined4 *)(iVar8 + 0x34) = 0;
        func_0x0c04ce94(iVar8,0x3b,0);
        uVar7 = *(uint *)(iRam20103188 + 0x25c);
        iVar8 = iRam20103188;
        if (uVar7 != 0) {
          do {
            while (*(char *)(iVar8 + uVar20 + 0x23c) != '\0') {
              uVar20 = uVar20 + 1;
              if (uVar7 <= uVar20) goto LAB_0c045ad6;
            }
            puVar4 = (undefined4 *)func_0x0c04cd14(iVar8 + 0x264);
            iVar8 = iRam20103188 + uVar20 * 0x10;
            uVar6 = *(undefined4 *)(iVar8 + 0x40);
            uVar13 = *(undefined4 *)(iVar8 + 0x44);
            uVar12 = *(undefined4 *)(iVar8 + 0x48);
            *puVar4 = *(undefined4 *)(iVar8 + 0x3c);
            puVar4[1] = uVar6;
            puVar4[2] = uVar13;
            puVar4[3] = uVar12;
            uVar20 = uVar20 + 1;
            uVar7 = *(uint *)(iRam20103188 + 0x25c);
            iVar8 = iRam20103188;
          } while (uVar20 < uVar7);
        }
      }
LAB_0c045ad6:
      func_0x0c04cf8c(iVar8 + 0x3c,0,0x200);
      func_0x0c04cf8c(iRam20103188 + 0x23c,0,0x20);
      *(undefined4 *)(iRam20103188 + 0x25c) = 0;
    }
  }
LAB_0c045afe:
  func_0x0c04d064();
  func_0x0c04ce94(iRam20103188,0x35,0);
  return;
}



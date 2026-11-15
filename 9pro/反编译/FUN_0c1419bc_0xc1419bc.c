//  @ 0xc1419bc  (thumb)

int FUN_0c1419bc(int param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  byte bVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  int iStack_2b8;
  int iStack_2b4;
  int iStack_2ac;
  uint uStack_2a4;
  int iStack_2a0;
  int iStack_29c;
  int iStack_298;
  undefined4 uStack_294;
  uint uStack_290;
  undefined1 auStack_238 [516];
  
  iVar16 = *(int *)(param_3 * 0xc + param_2 + 0x15c);
  cVar1 = *(char *)(param_2 + 0xb0);
  if (cVar1 == '\x02') {
    iVar9 = *(int *)(param_2 + 0x134) + 1;
    if (iVar9 != 0) {
      iVar9 = 1;
    }
    if (*(char *)(iVar9 * 0xc + param_2 + 0x170) == '\x02') goto LAB_0c141a66;
    puVar17 = *(undefined4 **)(param_2 + 500);
    if (puVar17 == (undefined4 *)0x0) {
LAB_0c141a8e:
      puVar17 = (undefined4 *)0x0;
      iVar9 = *(int *)(param_2 + 0x1d4);
    }
    else {
      iVar9 = 0;
    }
LAB_0c141a06:
    bVar11 = *(byte *)(param_2 + 0x201) & 1;
LAB_0c141a10:
    iStack_2ac = *(int *)(param_2 + 0x1d0);
LAB_0c141a16:
    iStack_2b4 = *(int *)(param_1 + 0x438);
LAB_0c141a1c:
    puVar18 = *(undefined4 **)(param_1 + 0x44c);
LAB_0c141a20:
    iStack_2b8 = *(int *)(param_1 + 0x448);
LAB_0c141a26:
    iVar12 = *(int *)(param_2 + 0xa4);
LAB_0c141a2e:
    uVar13 = *(undefined4 *)(param_2 + 0x2cc);
  }
  else {
LAB_0c141a66:
    puVar17 = *(undefined4 **)(param_2 + 0x1b8);
    if (puVar17 == (undefined4 *)0x0) {
      if (cVar1 == '\x02') {
        iVar9 = *(int *)(param_2 + 0x134) + 1;
        if (iVar9 != 0) {
          iVar9 = 1;
        }
        if (*(char *)(iVar9 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c141a8e;
      }
      iVar9 = *(int *)(param_2 + 0x198);
    }
    else {
      iVar9 = 0;
    }
    if (cVar1 == '\x02') {
      iVar12 = *(int *)(param_2 + 0x134) + 1;
      if (iVar12 != 0) {
        iVar12 = 1;
      }
      if (*(char *)(iVar12 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c141a06;
    }
    bVar11 = *(byte *)(param_2 + 0x1c5) & 1;
    if (cVar1 == '\x02') {
      iVar12 = *(int *)(param_2 + 0x134) + 1;
      if (iVar12 != 0) {
        iVar12 = 1;
      }
      if (*(char *)(iVar12 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c141a10;
    }
    iStack_2ac = *(int *)(param_2 + 0x194);
    if (cVar1 == '\x02') {
      iVar12 = *(int *)(param_2 + 0x134) + 1;
      if (iVar12 != 0) {
        iVar12 = 1;
      }
      if (*(char *)(iVar12 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c141a16;
    }
    iStack_2b4 = *(int *)(param_1 + 0x3d8);
    if (cVar1 == '\x02') {
      iVar12 = *(int *)(param_2 + 0x134) + 1;
      if (iVar12 != 0) {
        iVar12 = 1;
      }
      if (*(char *)(iVar12 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c141a1c;
    }
    puVar18 = *(undefined4 **)(param_1 + 0x3ec);
    if (cVar1 == '\x02') {
      iVar12 = *(int *)(param_2 + 0x134) + 1;
      if (iVar12 != 0) {
        iVar12 = 1;
      }
      if (*(char *)(iVar12 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c141a20;
    }
    iStack_2b8 = *(int *)(param_1 + 1000);
    if (cVar1 == '\x02') {
      iVar12 = *(int *)(param_2 + 0x134) + 1;
      if (iVar12 != 0) {
        iVar12 = 1;
      }
      if (*(char *)(iVar12 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c141a26;
    }
    iVar12 = *(int *)(param_2 + 0x5c);
    if (cVar1 == '\x02') {
      iVar14 = *(int *)(param_2 + 0x134) + 1;
      if (iVar14 != 0) {
        iVar14 = 1;
      }
      if (*(char *)(iVar14 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c141a2e;
    }
    uVar13 = *(undefined4 *)(param_2 + 0x2d0);
  }
  func_0x0c06b56e(0x200a1a28);
  if (iRam200bd824 == 0) {
    iRam200bd824 = (*pcRam200a19d0)(0x154);
    if (iRam200bd824 == 0) goto LAB_0c141a5c;
    func_0x0c0b4bf8();
  }
  else {
    iVar9 = 0;
    iStack_2ac = 0;
  }
  if (*(char *)(param_2 + 0xb0) == '\x02') {
    iVar14 = *(int *)(param_2 + 0x134) + 1;
    if (iVar14 != 0) {
      iVar14 = 1;
    }
    if (*(char *)(iVar14 * 0xc + param_2 + 0x170) == '\x02') goto LAB_0c141bee;
    if (*(int *)(param_2 + 0x1c8) == 2) goto LAB_0c141bc6;
LAB_0c141c12:
    iVar14 = *(int *)(param_2 + 0x1c8);
  }
  else {
LAB_0c141bee:
    iVar14 = *(int *)(param_2 + 0x18c);
    if (iVar14 == 2) goto LAB_0c141bc6;
    if (*(char *)(param_2 + 0xb0) == '\x02') {
      iVar3 = *(int *)(param_2 + 0x134) + 1;
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      if (*(char *)(iVar3 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c141c12;
    }
  }
  if (iVar14 == 3) {
LAB_0c141bc6:
    FUN_0c12f298(param_1,0x2c6584af);
    func_0x0c03cc28(0x200a1a28);
    return 4;
  }
  func_0x0c06b56e(uRam200bd828);
  if (iRam200bd810 == 0) {
    func_0x0c0a63b0(0x200bd860);
    iRam200bd810 = 1;
  }
  func_0x0c03cc28(uRam200bd828);
  func_0x0c0a752c(iVar16);
  iVar14 = func_0x0c0b1314(iVar16,&UNK_0c1beadd,0x200bd860,0,0);
  if (iVar14 != 0) {
    func_0x0c44f9ac(iVar14,auStack_238);
    FUN_0c12f298(param_1,0x2c657498,-iVar14,auStack_238);
    func_0x0c03cc28(0x200a1a28);
    return 2;
  }
  if (puVar17 == (undefined4 *)0x0) {
    if ((iVar9 == 0) || (bVar11 == 0)) goto LAB_0c14273c;
LAB_0c141d38:
    iVar14 = func_0x0c0bc0fc(iRam200bd824,iVar9);
    if (iVar14 < 0) {
      func_0x0c44f9ac(iVar14,auStack_238);
      FUN_0c12f298(param_1,0x2c6584fe,iVar9,-iVar14,auStack_238);
      goto LAB_0c141d62;
    }
  }
  else {
    if (bVar11 != 0) {
      iVar14 = (*pcRam200a19d0)(puVar17[1] + 1);
      if (iVar14 == 0) {
LAB_0c141a5c:
        func_0x0c03cc28(0x200a1a28);
        return 0x1b;
      }
      func_0x0c4349f0(iVar14,*puVar17,puVar17[1]);
      *(undefined1 *)(iVar14 + puVar17[1]) = 0;
      iVar3 = func_0x0c0bc01c(iRam200bd824,iVar14,puVar17[1] + 1);
      (*pcRam200a19cc)(iVar14);
      if (iVar3 < 0) {
        func_0x0c44f9ac(iVar3,auStack_238);
        FUN_0c12f298(param_1,0x2c6584c9,-iVar3,auStack_238);
        func_0x0c03cc28(0x200a1a28);
        return 0x3a;
      }
      if (iVar9 != 0) goto LAB_0c141d38;
    }
LAB_0c14273c:
    iVar9 = iRam200bd824;
    if (iStack_2ac != 0) {
      iVar14 = func_0x0c064138(iStack_2ac);
      if (iVar14 == 0) {
        iVar3 = -0x2900;
      }
      else {
        iVar3 = func_0x0c0a3702(0x200a1a0c);
        if (iVar3 == 0) {
          func_0x0c4349c0(&iStack_298,0,0x60);
          do {
            while( true ) {
              iVar4 = func_0x0c064198(iVar14);
              if (iVar4 == 0) goto LAB_0c141e1a;
              uVar19 = func_0x0c068350(auStack_238,0x200,0x2c70ab86,iStack_2ac,iVar4 + 1);
              if (0x1ff < uVar19) {
                iVar3 = -0x2980;
                goto LAB_0c141e1a;
              }
              iVar4 = func_0x0c2ffc38(auStack_238,&iStack_298);
              if (iVar4 == -1) break;
              if ((uStack_290 & 0xf000) == 0x8000) {
                iVar4 = func_0x0c0bc0fc(iVar9,auStack_238);
                if (iVar4 < 0) {
                  iVar3 = iVar3 + 1;
                }
                else {
                  iVar3 = iVar3 + iVar4;
                }
              }
            }
            piVar8 = (int *)func_0x0c064120();
          } while (*piVar8 == 2);
          iVar3 = -0x2900;
LAB_0c141e1a:
          func_0x0c064170(iVar14);
          iVar9 = func_0x0c0a3720(0x200a1a0c);
          if (iVar9 != 0) {
            iVar3 = -0x1e;
            goto LAB_0c14275e;
          }
        }
        else {
          func_0x0c064170(iVar14);
        }
        if (-1 < iVar3) goto LAB_0c141d84;
      }
LAB_0c14275e:
      func_0x0c44f9ac(iVar3,auStack_238);
      FUN_0c12f298(param_1,0x2c658534,iStack_2ac,-iVar3,auStack_238);
      if (bVar11 != 0) {
LAB_0c141d62:
        func_0x0c03cc28(0x200a1a28);
        return 0x4d;
      }
    }
  }
LAB_0c141d84:
  func_0x0c03cc28(0x200a1a28);
  iVar9 = iVar16 + 0x69c;
  func_0x0c0b4bf8(iVar9);
  if ((iStack_2b4 != 0) && (iVar14 = func_0x0c0bc0fc(iVar9,iStack_2b4), iVar14 != 0)) {
    func_0x0c44f9ac(iVar14,auStack_238);
    uVar13 = 0x2c65856a;
    goto LAB_0c141dc2;
  }
  if (puVar18 == (undefined4 *)0x0) {
LAB_0c141ee8:
    *(undefined4 *)(iVar16 + 0x8e4) = 0;
    *(undefined4 *)(iVar16 + 0x8e8) = 0;
    cVar1 = *(char *)(param_2 + 0xb0);
    iVar3 = iVar16 + 0x8e4;
    if (cVar1 != '\x02') {
LAB_0c142040:
      iVar14 = *(int *)(param_1 + 0x410);
      if (iVar14 != 0) {
        if (cVar1 == '\x02') {
LAB_0c142078:
          iVar4 = *(int *)(param_2 + 0x134);
          iVar20 = iVar4 + 1;
          if (iVar20 != 0) {
            iVar20 = 1;
          }
          if (*(char *)(iVar20 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c142098;
          if (iVar14 == 0) {
            iVar4 = iVar4 + 1;
            if (iVar4 != 0) {
              iVar4 = 1;
            }
            if (*(char *)(iVar4 * 0xc + param_2 + 0x170) == '\x02') goto LAB_0c1421b2;
            goto LAB_0c14214c;
          }
          iVar20 = iVar4 + 1;
          if (iVar20 != 0) {
            iVar20 = 1;
          }
          if (*(char *)(iVar20 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c1420a0;
          iVar4 = iVar4 + 1;
          if (iVar4 != 0) {
            iVar4 = 1;
          }
          if (*(char *)(iVar4 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c1420a4;
        }
        iVar4 = *(int *)(param_1 + 0x41c);
        goto LAB_0c1420a8;
      }
      if (cVar1 == '\x02') {
        iVar4 = *(int *)(param_2 + 0x134) + 1;
        if (iVar4 != 0) {
          iVar4 = 1;
        }
        if (*(char *)(iVar4 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c141f24;
      }
      if (*(int *)(param_1 + 0x414) != 0) {
        if (cVar1 == '\x02') goto LAB_0c142078;
LAB_0c1421b2:
        puVar17 = *(undefined4 **)(param_1 + 0x414);
LAB_0c142150:
        uVar6 = *puVar17;
        if (cVar1 == '\x02') {
          iVar14 = *(int *)(param_2 + 0x134) + 1;
          if (iVar14 != 0) {
            iVar14 = 1;
          }
          if (*(char *)(iVar14 * 0xc + param_2 + 0x170) == '\x02') goto LAB_0c1421b8;
          iVar14 = *(int *)(param_1 + 0x47c);
        }
        else {
LAB_0c1421b8:
          iVar14 = *(int *)(param_1 + 0x41c);
        }
        uVar10 = puVar17[1];
        if (iVar14 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = func_0x0c434888(iVar14);
        }
        iVar14 = func_0x0c45909c(iVar3,uVar6,uVar10,iVar14,uVar7,iVar16);
        if (iVar14 != 0) {
          func_0x0c44f9ac(iVar14,auStack_238);
          FUN_0c12f298(param_1,0x2c6585d9,-iVar14,auStack_238);
          return 0x3a;
        }
        goto LAB_0c1421c2;
      }
LAB_0c141f2e:
      iVar14 = iVar16 + 0x7f0;
      func_0x0c4349c0(iVar14,0,0xf4);
      if (iStack_2b8 != 0) {
        iVar4 = func_0x0c0a26c4(iStack_2b8,&iStack_2a0,&uStack_2a4);
        if (iVar4 != 0) {
LAB_0c141fe8:
          func_0x0c44f9ac(iVar4,auStack_238);
          FUN_0c12f298(param_1,0x2c65863b,iStack_2b8,-iVar4,auStack_238);
          return 0x52;
        }
        iStack_29c = 0;
        if (iStack_2a0 == 0) {
          iVar4 = -0x2800;
        }
        else {
          bVar2 = false;
          uVar19 = uStack_2a4;
          iVar20 = iStack_2a0;
          do {
            func_0x0c0a616c(&iStack_298);
            if ((uVar19 == 0) || (*(char *)(iVar20 + uVar19 + -1) != '\0')) {
              iVar5 = -0x1080;
LAB_0c1421dc:
              if (bVar2) {
                func_0x0c0af478(&iStack_298);
                iVar4 = iVar5;
                break;
              }
            }
            else {
              iVar5 = func_0x0c0b1eb8(&iStack_298,0x2c658622,0x2c65860b,iVar20,0,0,&iStack_29c);
              if (iVar5 != 0) goto LAB_0c1421dc;
              uVar19 = uVar19 - iStack_29c;
              iVar20 = iVar20 + iStack_29c;
              iVar5 = func_0x0c0a2ca8(iVar14,iStack_298,uStack_294);
              if (iVar5 != 0) {
                func_0x0c0af478(&iStack_298);
                iVar4 = iVar5;
                break;
              }
              bVar2 = true;
            }
            func_0x0c0af478(&iStack_298);
            if (!bVar2) {
              iVar4 = func_0x0c0a2ca8(iVar14,iVar20,uVar19);
              break;
            }
          } while (1 < uVar19);
        }
        func_0x0c0a64c4(iStack_2a0,uStack_2a4);
        func_0x0c070790(iStack_2a0);
        if (iVar4 != 0) goto LAB_0c141fe8;
      }
      iVar4 = iVar16 + 0x8ec;
      on_create(param_1,0x2c65866d,iVar12,uVar13);
      func_0x0c4349c0(iVar4,0,0xe0);
      *(undefined4 *)(iVar16 + 0x938) = 0xc12c70d;
      *(undefined4 *)(iVar16 + 0x93c) = 0xc12c719;
      *(undefined1 *)(iVar16 + 0x8f5) = 1;
      *(undefined1 *)(iVar16 + 0x8f9) = 1;
      *(undefined2 *)(iVar16 + 0x8fa) = 1;
      *(undefined4 *)(iVar16 + 0x9a4) = 1000;
      *(undefined4 *)(iVar16 + 0x9a8) = 60000;
      *(undefined2 *)(iVar16 + 0x8f0) = 0;
      *(undefined4 *)(iVar16 + 0x9ac) = 0x10;
      *(undefined1 *)(iVar16 + 0x8f2) = 2;
      *(undefined2 *)(iVar16 + 0x8f6) = 0x101;
      func_0x0c4349c0(iVar16 + 0x9b0);
      func_0x0c4349c0(iVar16 + 0x9b2,0xff,6);
      *(undefined4 *)(iVar16 + 0x8ec) = 0x3030303;
      if (iRam200b9268 == 0) {
        func_0x0c09f0e0();
      }
      *(undefined4 *)(iVar16 + 0x900) = 0x200b919c;
      *(undefined4 *)(iVar16 + 0x954) = 0x2c658ed8;
      uVar13 = 0x200a1a60;
      if (*(int *)(iVar16 + 0x8ec) != 0x3030303) {
        uVar13 = 0x200a1a52;
      }
      *(undefined4 *)(iVar16 + 0x968) = uVar13;
      iVar20 = iVar16 + 0x3f0;
      *(undefined4 *)(iVar16 + 0x970) = 0x200a1a40;
      *(undefined4 *)(iVar16 + 0x9bc) = 0x400;
      *(undefined4 *)(iVar16 + 0x96c) = 0;
      func_0x0c4349c0(iVar20,0,0x158);
      *(int *)(iVar16 + 0x3f0) = iVar4;
      if (*(int *)(iVar16 + 0x8ec) == 0x3030303) {
        *(undefined4 *)(iVar16 + 0x4b0) = 0;
        iVar5 = func_0x0c07110c(1,0x417d);
        *(int *)(iVar16 + 0x450) = iVar5;
        if (iVar5 != 0) {
          iVar5 = func_0x0c07110c(1,0x417d);
          *(int *)(iVar16 + 0x4b0) = iVar5;
          if (iVar5 != 0) {
            func_0x0c0a5348(iVar20);
            iVar20 = func_0x0c0afdac(iVar20);
            if (iVar20 == 0) {
              *(undefined4 *)(iVar16 + 0x954) = 0x2c658ee8;
              cVar1 = *(char *)(param_2 + 0xb0);
              if (cVar1 == '\x02') {
                iVar20 = *(int *)(param_2 + 0x134) + 1;
                if (iVar20 != 0) {
                  iVar20 = 1;
                }
                if (*(char *)(iVar20 * 0xc + param_2 + 0x170) == '\x02') goto LAB_0c1423f6;
                iVar20 = *(int *)(param_2 + 0x1c8);
              }
              else {
LAB_0c1423f6:
                iVar20 = *(int *)(param_2 + 0x18c);
              }
              if (iVar20 < 2) {
                if (-1 < iVar20) goto LAB_0c14235c;
              }
              else if (iVar20 - 4U < 4) {
LAB_0c14235c:
                if (cVar1 == '\x02') {
                  iVar20 = *(int *)(param_2 + 0x134) + 1;
                  if (iVar20 != 0) {
                    iVar20 = 1;
                  }
                  if (*(char *)(iVar20 * 0xc + param_2 + 0x170) == '\x02') goto LAB_0c142406;
                  uVar19 = *(uint *)(param_2 + 0x1c8);
LAB_0c142386:
                  uVar15 = *(uint *)(param_2 + 0x1cc);
                }
                else {
LAB_0c142406:
                  uVar19 = *(uint *)(param_2 + 0x18c);
                  if (cVar1 == '\x02') {
                    iVar20 = *(int *)(param_2 + 0x134) + 1;
                    if (iVar20 != 0) {
                      iVar20 = 1;
                    }
                    if (*(char *)(iVar20 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c142386;
                  }
                  uVar15 = *(uint *)(param_2 + 400);
                }
                if (uVar19 < 2) {
                  uVar19 = 4;
                }
                if ((uVar15 & 0xfffeffff) == 0) {
                  uVar15 = 0x60000;
                }
                if (2 < uVar19 - 4) {
                  uVar13 = 0x2c65868b;
                  goto LAB_0c1423a4;
                }
                if (2 < ((int)uVar15 >> 0x10) - 4U) {
                  uVar13 = 0x2c6586c1;
                  goto LAB_0c1423a4;
                }
                *(undefined4 *)(*(int *)(param_3 * 0xc + param_2 + 0x15c) + 0x8ec) = 0x3030303;
                *(undefined4 *)(iVar16 + 0x90c) = 0xc131871;
                *(undefined1 *)(iVar16 + 0x8f2) = 1;
                *(int *)(iVar16 + 0x41c) = param_2 + (param_3 + 0x4c) * 4;
                *(int *)(iVar16 + 0x910) = iVar16;
                *(undefined4 *)(iVar16 + 0x410) = 0xc13c6e9;
                *(undefined4 *)(iVar16 + 0x414) = 0xc13c695;
                *(undefined4 *)(iVar16 + 0x418) = 0;
                if (iRam200b9268 == 0) {
                  func_0x0c09f0e0();
                }
                *(undefined2 *)(iVar16 + 0x8f8) = 1;
                *(undefined4 *)(iVar16 + 0x900) = 0x200b919c;
                if (*(char *)(param_2 + 0xb0) == '\x02') {
                  iVar20 = *(int *)(param_2 + 0x134) + 1;
                  if (iVar20 != 0) {
                    iVar20 = 1;
                  }
                  if (*(char *)(iVar20 * 0xc + param_2 + 0x170) == '\x02') goto LAB_0c142622;
                  bVar11 = *(byte *)(param_1 + 0x45d);
                }
                else {
LAB_0c142622:
                  bVar11 = *(byte *)(param_1 + 0x3fd);
                }
                if ((int)((uint)bVar11 << 0x1c) < 0) {
                  iStack_298 = 0;
                  bt_connection_state_change_callback(param_1);
                  uVar19 = 0;
                  if (*(char *)(param_2 + 0xb0) == '\x02') {
                    iVar20 = *(int *)(param_2 + 0x134) + 1;
                    if (iVar20 != 0) {
                      iVar20 = 1;
                    }
                    uVar19 = *(byte *)(iVar20 * 0xc + param_2 + 0x170) - 2;
                    if (uVar19 != 0) {
                      uVar19 = 1;
                    }
                  }
                  iVar20 = func_0x0c442e50(param_1,param_2,uVar19 & 1,&iStack_298);
                  if (iVar20 == 0) {
                    if (((iStack_298 == 0) || (*(int *)(iVar16 + 0x42c) == 0)) ||
                       (*(char *)(*(int *)(iVar16 + 0x3f0) + 4) != '\0')) {
                      iVar20 = -0x7100;
LAB_0c1426aa:
                      create_item(param_1);
                      FUN_0c12f298(param_1,0x2c658745,-iVar20);
                      return 0x23;
                    }
                    if (**(char **)(iVar16 + 0x430) == '\x01') {
                      iVar20 = -0x7080;
                      goto LAB_0c1426aa;
                    }
                    iVar20 = func_0x0c0afb70();
                    if (iVar20 != 0) goto LAB_0c1426aa;
                    **(undefined1 **)(iVar16 + 0x430) = 1;
                    on_create(param_1,0x2c65872c);
                  }
                  create_item(param_1);
                }
                *(int *)(iVar16 + 0x95c) = iRam200bd824;
                *(int *)(iVar16 + 0x960) = iVar14;
                if (*(char *)(param_2 + 0xb0) == '\x02') {
                  iVar14 = *(int *)(param_2 + 0x134) + 1;
                  if (iVar14 != 0) {
                    iVar14 = 1;
                  }
                  if (*(char *)(iVar14 * 0xc + param_2 + 0x170) == '\x02') goto LAB_0c1426c8;
                  if (*(int *)(param_1 + 0x470) == 0) {
LAB_0c14252e:
                    iVar14 = *(int *)(param_1 + 0x474);
                    goto LAB_0c142532;
                  }
LAB_0c142534:
                  piVar8 = (int *)func_0x0c07110c(1,0xc);
                  if (piVar8 != (int *)0x0) {
                    *piVar8 = iVar9;
                    piVar8[1] = iVar3;
                    piVar8[2] = 0;
                    iVar9 = *(int *)(iVar16 + 0x958);
                    if (*(int *)(iVar16 + 0x958) == 0) {
                      *(int **)(iVar16 + 0x958) = piVar8;
                    }
                    else {
                      do {
                        iVar14 = iVar9;
                        iVar9 = *(int *)(iVar14 + 8);
                      } while (iVar9 != 0);
                      *(int **)(iVar14 + 8) = piVar8;
                    }
                  }
                }
                else {
LAB_0c1426c8:
                  if (*(int *)(param_1 + 0x410) != 0) goto LAB_0c142534;
                  if (*(char *)(param_2 + 0xb0) == '\x02') {
                    iVar14 = *(int *)(param_2 + 0x134) + 1;
                    if (iVar14 != 0) {
                      iVar14 = 1;
                    }
                    if (*(char *)(iVar14 * 0xc + param_2 + 0x170) != '\x02') goto LAB_0c14252e;
                  }
                  iVar14 = *(int *)(param_1 + 0x414);
LAB_0c142532:
                  if (iVar14 != 0) goto LAB_0c142534;
                }
                uVar19 = func_0x0c434888(iVar12);
                if ((uVar19 != 0) && (*(char *)(iVar12 + (uVar19 - 1)) == '.')) {
                  uVar19 = uVar19 - 1;
                }
                if (uVar19 < *(uint *)(param_1 + 0x48c)) {
                  if (uVar19 != 0) {
                    message_loading(*(undefined4 *)(param_1 + 0x834),iVar12,uVar19);
                  }
                  *(undefined1 *)(*(int *)(param_1 + 0x834) + uVar19) = 0;
                  iVar9 = *(int *)(param_1 + 0x834);
                  if ((iVar9 != 0) && (uVar19 = func_0x0c434888(iVar9), uVar19 < 0x100)) {
                    iVar12 = *(int *)(iVar16 + 0x4e4);
                    if (iVar12 != 0) {
                      uVar13 = func_0x0c434888(iVar12);
                      func_0x0c0a64c4(iVar12,uVar13);
                      func_0x0c070790(*(undefined4 *)(iVar16 + 0x4e4));
                    }
                    iVar12 = func_0x0c07110c(1,uVar19 + 1);
                    *(int *)(iVar16 + 0x4e4) = iVar12;
                    if (iVar12 != 0) {
                      func_0x0c4349f0(iVar12,iVar9,uVar19);
                      *(undefined1 *)(*(int *)(iVar16 + 0x4e4) + uVar19) = 0;
                      if ((*(code **)(param_1 + 0x404) != (code *)0x0) &&
                         (iVar16 = (**(code **)(param_1 + 0x404))
                                             (param_1,iVar4,*(undefined4 *)(param_1 + 0x408)),
                         iVar16 != 0)) {
                        FUN_0c12f298(param_1,0x2c65877e);
                        return iVar16;
                      }
                      *(undefined1 *)(param_3 * 0xc + param_2 + 0x159) = 1;
                      return 0;
                    }
                  }
                }
                uVar13 = 0x2c65876c;
                goto LAB_0c1423a4;
              }
              uVar13 = 0x2c6586f7;
              goto LAB_0c1423a4;
            }
          }
        }
        func_0x0c070790(*(undefined4 *)(iVar16 + 0x450));
        func_0x0c070790(*(undefined4 *)(iVar16 + 0x4b0));
        *(undefined4 *)(iVar16 + 0x3f0) = 0;
        *(undefined4 *)(iVar16 + 0x450) = 0;
        *(undefined4 *)(iVar16 + 0x4b0) = 0;
        *(undefined4 *)(iVar16 + 0x458) = 0;
        *(undefined4 *)(iVar16 + 0x454) = 0;
        *(undefined4 *)(iVar16 + 0x460) = 0;
        *(undefined4 *)(iVar16 + 0x464) = 0;
        *(undefined4 *)(iVar16 + 0x468) = 0;
        *(undefined4 *)(iVar16 + 0x4b8) = 0;
        *(undefined4 *)(iVar16 + 0x4b4) = 0;
        *(undefined4 *)(iVar16 + 0x4c0) = 0;
        *(undefined4 *)(iVar16 + 0x4c4) = 0;
        *(undefined4 *)(iVar16 + 0x4c8) = 0;
      }
      uVar13 = 0x2c6587a1;
LAB_0c1423a4:
      FUN_0c12f298(param_1,uVar13);
      return 0x23;
    }
    iVar14 = *(int *)(param_2 + 0x134) + 1;
    if (iVar14 != 0) {
      iVar14 = 1;
    }
    if (*(char *)(iVar14 * 0xc + param_2 + 0x170) == '\x02') goto LAB_0c142040;
    if (*(int *)(param_1 + 0x470) == 0) {
LAB_0c141f24:
      if (*(int *)(param_1 + 0x474) == 0) goto LAB_0c141f2e;
LAB_0c142098:
      if (*(int *)(param_1 + 0x470) == 0) {
LAB_0c14214c:
        puVar17 = *(undefined4 **)(param_1 + 0x474);
        goto LAB_0c142150;
      }
    }
LAB_0c1420a0:
    iVar14 = *(int *)(param_1 + 0x470);
LAB_0c1420a4:
    iVar4 = *(int *)(param_1 + 0x47c);
LAB_0c1420a8:
    iVar14 = func_0x0c0a26c4(iVar14,&iStack_298,&iStack_29c);
    iVar5 = iStack_298;
    iVar20 = iStack_29c;
    if (iVar14 == 0) {
      if (iVar4 == 0) {
        iVar4 = 0;
        uVar6 = 0;
      }
      else {
        uVar6 = func_0x0c434888(iVar4);
      }
      iVar14 = func_0x0c45909c(iVar3,iVar5,iVar20,iVar4,uVar6,iVar16);
      iVar4 = iStack_298;
      func_0x0c0a64c4(iStack_298,iStack_29c);
      func_0x0c070790(iVar4);
      if (iVar14 == 0) {
LAB_0c1421c2:
        iVar14 = func_0x0c0ae6e4(iVar3,1);
        if (iVar14 == 0) {
          func_0x0c0ae6e4(iVar3,2);
        }
        goto LAB_0c141f2e;
      }
    }
    func_0x0c44f9ac(iVar14,auStack_238);
    if (*(char *)(param_2 + 0xb0) == '\x02') {
      iVar16 = *(int *)(param_2 + 0x134) + 1;
      if (iVar16 != 0) {
        iVar16 = 1;
      }
      if (*(char *)(iVar16 * 0xc + param_2 + 0x170) != '\x02') {
        iStack_2b4 = *(int *)(param_1 + 0x470);
        goto LAB_0c141ede;
      }
    }
    iStack_2b4 = *(int *)(param_1 + 0x410);
  }
  else {
    iVar3 = (*pcRam200a19d0)(puVar18[1] + 1);
    if (iVar3 == 0) {
      return 0x1b;
    }
    func_0x0c4349f0(iVar3,*puVar18,puVar18[1]);
    *(undefined1 *)(iVar3 + puVar18[1]) = 0;
    iVar14 = func_0x0c0bc01c(iVar9,iVar3,puVar18[1] + 1);
    (*pcRam200a19cc)(iVar3);
    if (iVar14 == 0) goto LAB_0c141ee8;
    func_0x0c44f9ac(iVar14,auStack_238);
    if (*(char *)(param_2 + 0xb0) == '\x02') {
      iVar16 = *(int *)(param_2 + 0x134) + 1;
      if (iVar16 != 0) {
        iVar16 = 1;
      }
      if (*(char *)(iVar16 * 0xc + param_2 + 0x170) == '\x02') goto LAB_0c141ee2;
      iStack_2b4 = *(int *)(param_1 + 0x470);
    }
    else {
LAB_0c141ee2:
      iStack_2b4 = *(int *)(param_1 + 0x410);
    }
  }
LAB_0c141ede:
  uVar13 = 0x2c6585a4;
LAB_0c141dc2:
  FUN_0c12f298(param_1,uVar13,iStack_2b4,-iVar14,auStack_238);
  return 0x3a;
}



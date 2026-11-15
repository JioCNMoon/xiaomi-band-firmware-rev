//  @ 0xc1eed28  (thumb)

int FUN_0c1eed28(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint unaff_r4;
  int *piVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  int unaff_r7;
  int iVar17;
  uint uVar18;
  int *unaff_r10;
  uint uVar19;
  uint uVar20;
  undefined8 uVar21;
  
code_r0x0c1eed28:
  uVar6 = param_3 >> 3;
  uVar1 = uVar6 + 1;
  if (uVar6 + 2 < unaff_r4) {
    iVar9 = *(int *)(unaff_r7 + 0x34);
    *(uint *)(unaff_r7 + 0x44) =
         ((uint)*(byte *)(iVar9 + uVar6 + 2) << 0x10 | (uint)*(byte *)(iVar9 + uVar1) << 8 |
         (uint)*(byte *)(iVar9 + uVar6)) >> (param_3 & 7);
  }
  else {
    *(uint *)(unaff_r7 + 0x44) = param_4;
    if (uVar6 < unaff_r4) {
      param_4 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + uVar6);
    }
    if (uVar6 < unaff_r4) {
      *(uint *)(unaff_r7 + 0x44) = param_4;
    }
    if (uVar1 < unaff_r4) {
      *(uint *)(unaff_r7 + 0x44) =
           *(uint *)(unaff_r7 + 0x44) | (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + uVar1) << 8;
    }
    *(uint *)(unaff_r7 + 0x44) = *(uint *)(unaff_r7 + 0x44) >> (param_3 & 7);
    if (*(uint *)(unaff_r7 + 0x3c) < param_3 + 0xe) {
      iVar9 = 0x31;
      goto LAB_0c1eecb8;
    }
  }
  uVar2 = FUN_0c1e6c90(unaff_r7 + 0x34,5);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
  iVar3 = FUN_0c1e6c90(unaff_r7 + 0x34);
  uVar21 = FUN_0c1e6c90(unaff_r7 + 0x34,4);
  iVar17 = (int)uVar21 + (int)((ulonglong)uVar21 >> 0x20);
  iVar9 = FUN_0c1e8a76(0x4c);
  *(int *)(unaff_r7 + 0x24) = iVar9;
  if (iVar9 == 0) {
    iVar9 = 0x53;
  }
  else {
    uVar1 = iVar17 * 3;
    *(undefined4 *)(unaff_r7 + 0x78) = 0;
    *(undefined4 *)(unaff_r7 + 0x7c) = 0;
    *(undefined4 *)(unaff_r7 + 0x88) = 0;
    *(undefined4 *)(unaff_r7 + 0x8c) = 0;
    if ((CARRY4(*(uint *)(unaff_r7 + 0x40),uVar1)) ||
       (*(uint *)(unaff_r7 + 0x3c) < *(uint *)(unaff_r7 + 0x40) + uVar1)) {
      iVar4 = 0;
      iVar17 = iVar4;
LAB_0c1eeff2:
      iVar9 = 0x32;
    }
    else {
      piVar11 = (int *)0x2c6372c8;
      for (iVar9 = 0; iVar17 != iVar9; iVar9 = iVar9 + 1) {
        func_0x0c434cd0(unaff_r7 + 0x34);
        iVar4 = *piVar11;
        uVar2 = FUN_0c1e6c90(unaff_r7 + 0x34,3);
        *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + iVar4 * 4) = uVar2;
        piVar11 = piVar11 + 1;
      }
      for (; iVar9 != 0x13; iVar9 = iVar9 + 1) {
        *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + *(int *)(iVar9 * 4 + 0x2c6372c8) * 4) = 0;
      }
      iVar9 = FUN_0c1e8e4a(unaff_r7 + 0x78,*(undefined4 *)(unaff_r7 + 0x24),0x13,7);
      if (iVar9 == 0) {
        iVar17 = FUN_0c1e8a76(0x480);
        iVar4 = FUN_0c1e8a76(0x80);
        if ((iVar17 == 0) || (iVar4 == 0)) {
          iVar9 = 0x53;
        }
        else {
          uVar18 = *(int *)(unaff_r7 + 0x14) + 0x101;
          func_0x0c4349c0(iVar17,0,0x480);
          func_0x0c4349c0(iVar4,0,0x80);
          *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x14) * -4 + iVar4 + -0x404;
          uVar6 = iVar3 + 1 + uVar18;
          uVar1 = 0;
          while (*(uint *)(unaff_r7 + 0x20) = uVar6, uVar1 < uVar6) {
            func_0x0c474170(unaff_r7 + 0x34,0x16);
            uVar21 = FUN_0c1e6cae(unaff_r7 + 0x34,unaff_r7 + 0x78);
            iVar3 = (int)((ulonglong)uVar21 >> 0x20);
            uVar15 = (uint)uVar21;
            if (uVar15 < 0x10) {
              if (uVar18 <= uVar1) {
                iVar3 = uVar1 - uVar18;
              }
              if (uVar1 < uVar18) {
                *(uint *)(iVar17 + uVar1 * 4) = uVar15;
              }
              else {
                *(uint *)(iVar4 + iVar3 * 4) = uVar15;
              }
              *(uint *)(unaff_r7 + 0x20) = uVar1 + 1;
            }
            else if (uVar15 == 0x10) {
              if (uVar1 == 0) {
                iVar9 = 0x36;
                goto LAB_0c1eee56;
              }
              iVar3 = FUN_0c1e6c90(unaff_r7 + 0x34,2);
              if (uVar1 < *(int *)(unaff_r7 + 0x14) + 0x102U) {
                uVar2 = *(undefined4 *)(iVar17 + (uVar1 + 0x3fffffff) * 4);
              }
              else {
                uVar2 = *(undefined4 *)(iVar4 + ((0x3fffffff - uVar18) + uVar1) * 4);
              }
              uVar15 = uVar1 + 3 + iVar3;
              for (; uVar15 != uVar1; uVar1 = uVar1 + 1) {
                if (uVar6 == uVar1) {
                  iVar9 = 0xd;
                  goto LAB_0c1eef04;
                }
                if (uVar1 < uVar18) {
                  *(undefined4 *)(iVar17 + uVar1 * 4) = uVar2;
                }
                else {
                  *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + uVar1 * 4) = uVar2;
                }
              }
              *(uint *)(unaff_r7 + 0x20) = uVar15;
            }
            else {
              if (uVar15 == 0x11) {
                uVar21 = FUN_0c1e6c90(unaff_r7 + 0x34,3);
                iVar3 = (int)((ulonglong)uVar21 >> 0x20) + uVar1;
                for (; uVar1 != (int)uVar21 + iVar3; uVar1 = uVar1 + 1) {
                  if (uVar6 == uVar1) {
                    iVar9 = 0xe;
                    goto LAB_0c1eef04;
                  }
                  if (uVar1 < uVar18) {
                    *(undefined4 *)(iVar17 + uVar1 * 4) = 0;
                  }
                  else {
                    *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + uVar1 * 4) = 0;
                  }
                }
              }
              else {
                if (uVar15 != 0x12) {
                  iVar9 = 0x10;
                  goto LAB_0c1eee56;
                }
                iVar3 = FUN_0c1e6c90(unaff_r7 + 0x34,7);
                iVar7 = uVar1 + 0xb;
                for (; uVar1 != iVar3 + iVar7; uVar1 = uVar1 + 1) {
                  if (uVar6 == uVar1) {
                    iVar9 = 0xf;
                    goto LAB_0c1eef04;
                  }
                  if (uVar1 < uVar18) {
                    *(undefined4 *)(iVar17 + uVar1 * 4) = 0;
                  }
                  else {
                    *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + uVar1 * 4) = 0;
                  }
                }
              }
              *(uint *)(unaff_r7 + 0x20) = uVar1;
            }
LAB_0c1eef04:
            if (*(uint *)(unaff_r7 + 0x3c) < *(uint *)(unaff_r7 + 0x40)) goto LAB_0c1eeff2;
            uVar1 = *(uint *)(unaff_r7 + 0x20);
          }
          if (iVar9 == 0) {
            if (*(int *)(iVar17 + 0x400) == 0) {
              iVar9 = 0x40;
            }
            else {
              iVar9 = FUN_0c1e8e4a(unaff_r7 + 0x48,iVar17,0x120,0xf);
              if (iVar9 == 0) {
                iVar9 = FUN_0c1e8e4a(unaff_r7 + 0x60,iVar4,0x20,0xf);
              }
            }
          }
        }
      }
      else {
        iVar4 = 0;
        iVar17 = 0;
      }
    }
LAB_0c1eee56:
    FUN_0c1e8abc(*(undefined4 *)(unaff_r7 + 0x24));
    FUN_0c1e8abc(iVar17);
    FUN_0c1e8abc(iVar4);
    FUN_0c1e8e2a(unaff_r7 + 0x78);
  }
LAB_0c1eecb8:
  if (iVar9 == 0) {
    do {
      func_0x0c474170(unaff_r7 + 0x34,0x14);
      uVar1 = FUN_0c1e6cae(unaff_r7 + 0x34,unaff_r7 + 0x48);
      if (uVar1 < 0x100) {
        iVar9 = FUN_0c1e8a94(unaff_r7 + 0x28,*(int *)(unaff_r7 + 0x2c) + 1);
        if (iVar9 == 0) goto LAB_0c1eec12;
        *(char *)(*(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r7 + 0x2c) + -1) = (char)uVar1;
      }
      else {
        uVar6 = uVar1 - 0x101;
        if (0x1c < uVar6) {
          iVar9 = uVar1 - 0x100;
          if (iVar9 != 0) {
            iVar9 = 1;
          }
          iVar9 = iVar9 << 4;
          goto LAB_0c1eec16;
        }
        uVar1 = *(uint *)(uVar6 * 4 + 0x2c6890ac);
        if (*(int *)(uVar6 * 4 + 0x2c689120) != 0) {
          iVar9 = FUN_0c1e6c90(unaff_r7 + 0x34);
          uVar1 = uVar1 + iVar9;
        }
        uVar18 = *(uint *)(unaff_r7 + 0x38);
        uVar20 = *(uint *)(unaff_r7 + 0x40) >> 3;
        uVar19 = uVar20 + 1;
        uVar14 = uVar20 + 2;
        uVar6 = uVar20 + 3;
        uVar15 = *(uint *)(unaff_r7 + 0x40) & 7;
        if (uVar20 + 4 < uVar18) {
          iVar9 = *(int *)(unaff_r7 + 0x34);
          uVar6 = ((uint)*(byte *)(iVar9 + uVar14) << 0x10 | (uint)*(byte *)(iVar9 + uVar19) << 8 |
                   (uint)*(byte *)(iVar9 + uVar20) | (uint)*(byte *)(iVar9 + uVar6) << 0x18) >>
                  uVar15;
          *(uint *)(unaff_r7 + 0x44) = uVar6;
          uVar6 = ((uint)*(byte *)(iVar9 + uVar20 + 4) << 0x18) << (8 - uVar15 & 0xff) | uVar6;
        }
        else {
          uVar5 = 0;
          *(undefined4 *)(unaff_r7 + 0x44) = 0;
          if (uVar20 < uVar18) {
            uVar5 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + uVar20);
          }
          if (uVar20 < uVar18) {
            *(uint *)(unaff_r7 + 0x44) = uVar5;
          }
          if (uVar19 < uVar18) {
            *(uint *)(unaff_r7 + 0x44) =
                 *(uint *)(unaff_r7 + 0x44) |
                 (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + uVar19) << 8;
          }
          if (uVar14 < uVar18) {
            *(uint *)(unaff_r7 + 0x44) =
                 *(uint *)(unaff_r7 + 0x44) |
                 (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + uVar14) << 0x10;
          }
          if (uVar6 < uVar18) {
            *(uint *)(unaff_r7 + 0x44) =
                 *(uint *)(unaff_r7 + 0x44) |
                 (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + uVar6) << 0x18;
          }
          uVar6 = *(uint *)(unaff_r7 + 0x44) >> uVar15;
        }
        *(uint *)(unaff_r7 + 0x44) = uVar6;
        uVar6 = FUN_0c1e6cae(unaff_r7 + 0x34,unaff_r7 + 0x60);
        if (0x1d < uVar6) {
          if (uVar6 < 0x20) {
            iVar9 = 0x12;
          }
          else {
            iVar9 = 0x10;
          }
          goto LAB_0c1eec16;
        }
        uVar18 = *(uint *)(uVar6 * 4 + 0x2c63738c);
        if (*(int *)(uVar6 * 4 + 0x2c637314) != 0) {
          iVar9 = FUN_0c1e6c90(unaff_r7 + 0x34);
          uVar18 = uVar18 + iVar9;
        }
        uVar6 = *(uint *)(unaff_r7 + 0x2c);
        if (uVar6 < uVar18) {
          iVar9 = 0x34;
          goto LAB_0c1eec16;
        }
        iVar9 = FUN_0c1e8a94(unaff_r7 + 0x28,uVar6 + uVar1);
        if (iVar9 == 0) goto LAB_0c1eec12;
        iVar9 = *(int *)(unaff_r7 + 0x28) + uVar6;
        iVar3 = *(int *)(unaff_r7 + 0x28) + (uVar6 - uVar18);
        if (uVar18 < uVar1) {
          func_0x0c1ba740(iVar9,iVar3,uVar18);
          iVar9 = 0;
          while( true ) {
            iVar3 = uVar6 + uVar18 + iVar9;
            iVar17 = (uVar6 - uVar18) + iVar9;
            if (uVar1 - uVar18 == iVar9) break;
            iVar9 = iVar9 + 1;
            *(undefined1 *)(*(int *)(unaff_r7 + 0x28) + iVar3) =
                 *(undefined1 *)(*(int *)(unaff_r7 + 0x28) + iVar17);
          }
        }
        else {
          func_0x0c1ba740(iVar9,iVar3,uVar1);
        }
      }
      if (*(uint *)(unaff_r7 + 0x3c) < *(uint *)(unaff_r7 + 0x40)) {
        iVar9 = 0x33;
        goto LAB_0c1eec16;
      }
    } while ((*(int *)(unaff_r7 + 0xc) == 0) ||
            (*(uint *)(unaff_r7 + 0x2c) <= *(uint *)(unaff_r7 + 0xc)));
    iVar9 = 0x6d;
  }
LAB_0c1eec16:
  FUN_0c1e8e2a(unaff_r7 + 0x48);
  FUN_0c1e8e2a(unaff_r7 + 0x60);
  if (iVar9 != 0) {
LAB_0c1eeb0a:
    **(undefined4 **)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x28);
    **(undefined4 **)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x2c);
    return iVar9;
  }
  do {
    if ((unaff_r10[2] != 0) && ((uint)unaff_r10[2] < *(uint *)(unaff_r7 + 0x2c))) {
      iVar9 = 0x6d;
      goto LAB_0c1eeb0a;
    }
    if (*(int *)(unaff_r7 + 4) != 0) {
      if (*unaff_r10 == 0) {
        pbVar13 = *(byte **)(unaff_r7 + 0x28);
        uVar18 = *(uint *)(unaff_r7 + 0x2c);
        uVar6 = 1;
        uVar21 = FUN_0c1e828c(*(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 0xb8) + -4);
        uVar1 = (uint)((ulonglong)uVar21 >> 0x20);
        while (uVar18 != 0) {
          uVar15 = uVar18;
          if (0x15af < uVar18) {
            uVar15 = 0x15b0;
          }
          uVar18 = uVar18 - uVar15;
          pbVar16 = pbVar13 + uVar15;
          pbVar12 = pbVar13;
          do {
            pbVar13 = pbVar12 + 1;
            uVar6 = uVar6 + *pbVar12;
            uVar1 = uVar1 + uVar6;
            pbVar12 = pbVar13;
          } while (pbVar16 != pbVar13);
          uVar6 = uVar6 % 0xfff1;
          uVar1 = uVar1 % 0xfff1;
        }
        iVar9 = 0;
        if ((uint)uVar21 != (uVar6 | uVar1 << 0x10)) {
          iVar9 = 0x3a;
        }
      }
      else {
        iVar9 = 0;
      }
      goto LAB_0c1eeb0a;
    }
    iVar9 = func_0x0c434cd0(unaff_r7 + 0x34);
    if (iVar9 == 0) {
LAB_0c1eeb42:
      iVar9 = 0x34;
      goto LAB_0c1eeb0a;
    }
    uVar2 = FUN_0c1e6c90(unaff_r7 + 0x34,1);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    iVar9 = FUN_0c1e6c90(unaff_r7 + 0x34,2);
    if (iVar9 == 3) {
      iVar9 = 0x14;
      goto LAB_0c1eeb0a;
    }
    if (iVar9 != 0) break;
    uVar18 = *(uint *)(unaff_r7 + 0x38);
    uVar1 = *(int *)(unaff_r7 + 0x40) + 7U >> 3;
    uVar6 = uVar1 + 4;
    if (uVar18 <= uVar6) goto LAB_0c1eeb42;
    iVar9 = *(int *)(unaff_r7 + 0x34) + uVar1;
    iVar3 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + uVar1) + (uint)*(byte *)(iVar9 + 1) * 0x100;
    if ((unaff_r10[1] == 0) &&
       ((uint)*(byte *)(iVar9 + 2) + (uint)*(byte *)(iVar9 + 3) * 0x100 + iVar3 != 0xffff)) {
      iVar9 = 0x15;
      goto LAB_0c1eeb0a;
    }
    iVar9 = FUN_0c1e8a94(unaff_r7 + 0x28,*(int *)(unaff_r7 + 0x2c) + iVar3);
    if (iVar9 == 0) {
      iVar9 = 0x53;
      goto LAB_0c1eeb0a;
    }
    if (uVar18 < uVar6 + iVar3) {
      iVar9 = 0x17;
      goto LAB_0c1eeb0a;
    }
    func_0x0c1ba740(*(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r7 + 0x2c) - iVar3),
                    *(int *)(unaff_r7 + 0x34) + uVar6,iVar3);
    *(uint *)(unaff_r7 + 0x40) = (uVar6 + iVar3) * 8;
  } while( true );
  *(int *)(unaff_r7 + 0xc) = unaff_r10[2];
  param_4 = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  *(undefined4 *)(unaff_r7 + 0x5c) = 0;
  *(undefined4 *)(unaff_r7 + 0x60) = 0;
  *(undefined4 *)(unaff_r7 + 100) = 0;
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  *(undefined4 *)(unaff_r7 + 0x74) = 0;
  if (iVar9 != 1) {
    param_3 = *(uint *)(unaff_r7 + 0x40);
    unaff_r4 = *(uint *)(unaff_r7 + 0x38);
    goto code_r0x0c1eed28;
  }
  iVar3 = FUN_0c1e8a76(0x480);
  if (iVar3 != 0) {
    puVar10 = (undefined4 *)(iVar3 + -4);
    do {
      puVar10 = puVar10 + 1;
      *puVar10 = 8;
    } while (puVar10 != (undefined4 *)(iVar3 + 0x23c));
    puVar8 = (undefined4 *)(iVar3 + 0x3fc);
    do {
      puVar10 = puVar10 + 1;
      *puVar10 = 9;
    } while (puVar8 != puVar10);
    puVar10 = (undefined4 *)(iVar3 + 0x45c);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 7;
    } while (puVar10 != puVar8);
    do {
      puVar10 = puVar10 + 1;
      *puVar10 = 8;
    } while (puVar10 != (undefined4 *)(iVar3 + 0x47c));
    iVar9 = FUN_0c1e8e4a(unaff_r7 + 0x48,iVar3,0x120,0xf);
    FUN_0c1e8abc(iVar3);
    if (iVar9 != 0) goto LAB_0c1eec16;
    iVar3 = FUN_0c1e8a76(0x80);
    if (iVar3 != 0) goto code_r0x0c1eec92;
  }
LAB_0c1eec12:
  iVar9 = 0x53;
  goto LAB_0c1eec16;
code_r0x0c1eec92:
  puVar10 = (undefined4 *)(iVar3 + -4);
  do {
    puVar10 = puVar10 + 1;
    *puVar10 = 5;
  } while (puVar10 != (undefined4 *)(iVar3 + 0x7c));
  iVar9 = FUN_0c1e8e4a(unaff_r7 + 0x60,iVar3,0x20,0xf);
  FUN_0c1e8abc(iVar3);
  goto LAB_0c1eecb8;
}



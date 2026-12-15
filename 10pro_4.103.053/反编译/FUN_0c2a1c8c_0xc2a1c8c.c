// FUN_0c2a1c8c @ 0xc2a1c8c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2a0878) */

int FUN_0c2a1c8c(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 unaff_r4;
  undefined4 *puVar13;
  undefined4 unaff_r5;
  char cVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  char *pcVar19;
  bool bVar20;
  uint uStack_248;
  int iStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  char acStack_230 [16];
  char cStack_220;
  char acStack_21f [47];
  char acStack_1f0 [68];
  short sStack_1ac;
  undefined2 uStack_1aa;
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [240];
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
code_r0x0c2a1c8c:
  do {
    iVar4 = *(int *)(param_1 + 0x11c);
    iVar17 = *(int *)(param_1 + 0x18);
    if (param_3 < 0xf) {
      if (0xc < param_3) {
        puVar13 = *(undefined4 **)(param_1 + 0x498);
        if (param_2 == 0) {
LAB_0c2a1d26:
          iVar8 = *(int *)(iVar17 + 0x2d0);
          iVar10 = iVar8 + 1;
          *(int *)(iVar17 + 0x2d0) = iVar10;
          if (puVar13 != (undefined4 *)0x0) goto LAB_0c2a1cbe;
        }
        else {
          *(undefined4 *)(iVar17 + 0x2d0) = 0;
          if (puVar13 != (undefined4 *)0x0) goto LAB_0c2a1cd6;
        }
        if (param_3 != 0xe) goto LAB_0c2a1d62;
FUN_0c2a0848:
        iVar4 = *(int *)(param_1 + 0x18);
        iVar17 = *(int *)(param_1 + 0x11c);
        if (*(int *)(param_1 + 0xbf8) == 0 && *(int *)(param_1 + 0xbfc) == 0) {
          uVar9 = 0x2cbe93ec;
          iVar17 = iVar4 + 0x240;
          if ((int)((uint)*(byte *)(param_1 + 0x65c) << 0x1e) < 0) {
            uVar9 = 0x2cbe93e4;
          }
          goto LAB_0c2a091e;
        }
        iVar8 = param_1 + 0xc00;
        if (*(int *)(param_1 + 0xbfc) < 0) {
          iVar4 = FUN_0c2b76e0(param_1,iVar4 + 0x240,0x2cbe93f4,*(undefined4 *)(iVar4 + 0x29c));
          if (iVar4 != 0) {
            return iVar4;
          }
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x19;
          return 0;
        }
        if (*(int *)(iVar4 + 0x1f8) == 0) goto LAB_0c2a095e;
        iVar18 = 0;
        FUN_0c2b662c(param_1,1);
        uStack_38 = 0;
        iVar10 = (**(code **)(iVar4 + 0x1f8))
                           (*(undefined4 *)(iVar4 + 0x1fc),*(code **)(iVar4 + 0x1f8),
                            *(undefined4 *)(param_1 + 0xbf8),*(undefined4 *)(param_1 + 0xbfc));
        FUN_0c2b662c(param_1,0);
        if (iVar10 == 0) goto LAB_0c2a095e;
        if (iVar10 == 2) {
          uVar6 = *(uint *)(param_1 + 0xbf8);
          iVar10 = *(int *)(param_1 + 0xbfc);
          uVar12 = 0;
          iStack_30 = iVar4;
          iStack_2c = iVar8;
          while( true ) {
            uVar16 = *(uint *)(param_1 + 0x468);
            if ((int)(uint)(uVar16 < uVar6 - uVar12) <=
                (int)-((iVar10 - iVar18) - (uint)(uVar6 < uVar12))) {
              uVar16 = FUN_0c2ca5c4();
            }
            uVar6 = (**(code **)(param_1 + 0xc08))
                              (*(undefined4 *)(param_1 + 0x838),1,uVar16,
                               *(undefined4 *)(param_1 + 0xc0c));
            bVar20 = CARRY4(uVar6,uVar12);
            uVar12 = uVar6 + uVar12;
            iVar18 = iVar18 + (uint)bVar20;
            if ((uVar6 == 0) || (uVar16 < uVar6)) break;
            uVar6 = *(uint *)(iStack_2c + -8);
            iVar10 = *(int *)(iStack_2c + -4);
            iVar8 = iStack_2c;
            iVar4 = iStack_30;
            if ((int)((iVar18 - iVar10) - (uint)(uVar12 < uVar6)) < 0 ==
                (SBORROW4(iVar18,iVar10) != SBORROW4(iVar18 - iVar10,(uint)(uVar12 < uVar6)))) {
LAB_0c2a095e:
              uVar6 = *(uint *)(param_1 + 0xc00);
              iVar10 = *(int *)(iVar8 + 4);
              if ((int)(uint)(uVar6 == 0) <= iVar10) {
                uVar12 = *(uint *)(iVar8 + -8);
                iVar7 = uVar6 - uVar12;
                iVar18 = *(int *)(iVar8 + -4);
                *(int *)(param_1 + 0xc00) = iVar7;
                iVar10 = (iVar10 - iVar18) - (uint)(uVar6 < uVar12);
                *(int *)(iVar8 + 4) = iVar10;
                if (iVar10 < (int)(uint)(iVar7 == 0)) {
                  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                    FUN_0c29ce60(param_1,0x2cbe9428);
                  }
                  uStack_38 = 0;
                  uStack_34 = 0xffffffff;
                  FUN_0c2c0550(param_1,0xffffffff,0xffffffff,0xffffffff);
                  *(undefined1 *)(iVar17 + 8) = 2;
                  *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
                  return 0;
                }
              }
              uVar9 = 0x2cbe93e4;
              iVar17 = iVar4 + 0x240;
LAB_0c2a091e:
              iVar4 = FUN_0c2b76e0(param_1,iVar17,uVar9,*(undefined4 *)(iVar4 + 0x29c));
              if (iVar4 == 0) {
                *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x21;
              }
              return iVar4;
            }
          }
          FUN_0c29cd8c(param_1,0x2cbe9414);
        }
        else {
          FUN_0c29cd8c(param_1,0x2cbe93fc);
        }
        return 0x1f;
      }
      puVar13 = *(undefined4 **)(param_1 + 0x490);
      if (param_2 == 0) goto LAB_0c2a1cae;
      *(undefined4 *)(iVar17 + 0x2d0) = 0;
      if (puVar13 != (undefined4 *)0x0) goto LAB_0c2a1cd6;
    }
    else {
      if (param_3 == 0xf) {
        puVar13 = *(undefined4 **)(param_1 + 0x494);
        if (param_2 != 0) {
          *(undefined4 *)(iVar17 + 0x2d0) = 0;
          if (puVar13 == (undefined4 *)0x0) {
            return 0;
          }
          goto LAB_0c2a1cd6;
        }
LAB_0c2a1cae:
        iVar8 = *(int *)(iVar17 + 0x2d0);
        iVar10 = iVar8 + 1;
        *(int *)(iVar17 + 0x2d0) = iVar10;
        if (puVar13 == (undefined4 *)0x0) {
          if (param_3 == 0xf) {
            return 0;
          }
          goto LAB_0c2a1d86;
        }
LAB_0c2a1cbe:
        if (iVar10 < 1) {
LAB_0c2a1cd6:
          pcVar11 = (char *)*puVar13;
          cVar14 = *pcVar11;
          if (cVar14 == '*') {
            pcVar11 = pcVar11 + 1;
          }
          *(uint *)(iVar17 + 0x2d4) = (uint)(cVar14 == '*');
          iVar4 = FUN_0c2b76e0(param_1,iVar17 + 0x240,0x2cbe8de4,pcVar11);
          if (iVar4 != 0) {
            return iVar4;
          }
          *(char *)(*(int *)(param_1 + 0x18) + 0x2de) = (char)param_3;
          return 0;
        }
        iVar10 = 0;
        do {
          bVar20 = iVar10 == iVar8;
          puVar13 = (undefined4 *)puVar13[1];
          iVar10 = iVar10 + 1;
          if (bVar20) {
            if (puVar13 != (undefined4 *)0x0) goto LAB_0c2a1cd6;
            break;
          }
        } while (puVar13 != (undefined4 *)0x0);
        if (param_3 == 0xe) goto FUN_0c2a0848;
        if (param_3 == 0xf) {
          return 0;
        }
      }
      else {
        puVar13 = *(undefined4 **)(param_1 + 0x490);
        if (param_2 == 0) goto LAB_0c2a1d26;
        *(undefined4 *)(iVar17 + 0x2d0) = 0;
        if (puVar13 != (undefined4 *)0x0) goto LAB_0c2a1cd6;
      }
LAB_0c2a1d62:
      if (param_3 == 0xd) {
        if (*(char *)(iVar4 + 8) != '\0') {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
          return 0;
        }
        if (*(int *)(iVar17 + 0x2c4) == -1 && *(int *)(iVar17 + 0x2c0) == -1) {
          if ((-1 < (int)((uint)*(byte *)(param_1 + 0x65f) << 0x1e)) &&
             (-1 < (int)((uint)*(byte *)(param_1 + 0xce1) << 0x19))) {
            iVar4 = FUN_0c2b76e0(param_1,iVar17 + 0x240,0x2cbe93f4,*(undefined4 *)(iVar17 + 0x29c));
            if (iVar4 != 0) {
              return iVar4;
            }
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x18;
            return 0;
          }
          iVar4 = FUN_0c2b76e0(param_1,iVar17 + 0x240,0x2cbe9390,*(undefined4 *)(iVar17 + 0x29c));
          if (iVar4 != 0) {
            return iVar4;
          }
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x20;
          return 0;
        }
        uStack_18 = unaff_r4;
        uStack_14 = unaff_r5;
        FUN_0c2b8324(param_1);
        uStack_1c = uStack_18;
        uStack_28 = *(uint *)(iVar17 + 0x2c0);
        iStack_24 = *(int *)(iVar17 + 0x2c4);
        uStack_18 = uStack_14;
        uVar6 = *(uint *)(param_1 + 0x480);
        iVar4 = *(int *)(param_1 + 0x484);
        iVar17 = *(int *)(param_1 + 0x11c);
        iVar8 = *(int *)(param_1 + 0x18);
        if ((uVar6 != 0 || iVar4 != 0) &&
           ((int)((iVar4 - iStack_24) - (uint)(uVar6 < uStack_28)) < 0 !=
            (SBORROW4(iVar4,iStack_24) != SBORROW4(iVar4 - iStack_24,(uint)(uVar6 < uStack_28))))) {
          FUN_0c29cd8c(param_1,0x2cbe92cc);
          return 0x3f;
        }
        *(uint *)(iVar17 + 0x10) = uStack_28;
        *(int *)(iVar17 + 0x14) = iStack_24;
        uVar6 = *(uint *)(param_1 + 0xbf8);
        iVar4 = *(int *)(param_1 + 0xbfc);
        if (uVar6 == 0 && iVar4 == 0) {
          iVar4 = FUN_0c2b76e0(param_1,iVar8 + 0x240,0x2cbe9390,*(undefined4 *)(iVar8 + 0x29c));
          if (iVar4 != 0) {
            return iVar4;
          }
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x20;
          return 0;
        }
        if (iStack_24 == -1 && uStack_28 == 0xffffffff) {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbe92e8);
            iVar10 = *(int *)(iVar17 + 0x10);
            iVar4 = *(int *)(iVar17 + 0x14);
LAB_0c2a069c:
            if (iVar10 == 0 && iVar4 == 0) {
LAB_0c2a0744:
              uStack_28 = 0;
              iStack_24 = 0xffffffff;
              FUN_0c2c0550(param_1,0xffffffff,0xffffffff,0xffffffff);
              if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                FUN_0c29ce60(param_1,0x2cbe9334);
              }
              *(undefined1 *)(iVar17 + 8) = 2;
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
              return 0;
            }
LAB_0c2a06a0:
            uVar6 = *(uint *)(param_1 + 0xbf8);
            iVar4 = *(int *)(param_1 + 0xbfc);
            if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
              FUN_0c29ce60(param_1,0x2cbe9358,uVar6);
              uVar6 = *(uint *)(param_1 + 0xbf8);
              iVar4 = *(int *)(param_1 + 0xbfc);
            }
          }
          uStack_28 = uVar6;
          iStack_24 = iVar4;
          iVar4 = FUN_0c2b76e0(param_1,iVar8 + 0x240,0x2cbe9384);
          if (iVar4 == 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1b;
          }
        }
        else {
          if (iVar4 < 0) {
            uVar12 = -uVar6;
            iVar10 = -iVar4 - (uint)(uVar6 != 0);
            if ((int)((iStack_24 - iVar10) - (uint)(uStack_28 < uVar12)) < 0 ==
                (SBORROW4(iStack_24,iVar10) !=
                SBORROW4(iStack_24 - iVar10,(uint)(uStack_28 < uVar12)))) {
              *(uint *)(iVar17 + 0x10) = uVar12;
              *(int *)(iVar17 + 0x14) = iVar10;
              *(uint *)(param_1 + 0xbf8) = uVar6 + uStack_28;
              *(uint *)(param_1 + 0xbfc) = iVar4 + iStack_24 + (uint)CARRY4(uVar6,uStack_28);
              if (*(int *)(iVar17 + 0x10) == 0 && *(int *)(iVar17 + 0x14) == 0) goto LAB_0c2a0744;
              goto LAB_0c2a06a0;
            }
          }
          else if ((int)((iStack_24 - iVar4) - (uint)(uStack_28 < uVar6)) < 0 ==
                   (SBORROW4(iStack_24,iVar4) !=
                   SBORROW4(iStack_24 - iVar4,(uint)(uStack_28 < uVar6)))) {
            iVar10 = uStack_28 - uVar6;
            iVar4 = (iStack_24 - iVar4) - (uint)(uStack_28 < uVar6);
            *(int *)(iVar17 + 0x10) = iVar10;
            *(int *)(iVar17 + 0x14) = iVar4;
            goto LAB_0c2a069c;
          }
          FUN_0c29cd8c(param_1,0x2cbe9308,uVar6);
          iVar4 = 0x24;
        }
        return iVar4;
      }
    }
LAB_0c2a1d86:
    uStack_18 = *(byte *)(iVar17 + 0x2e2) & 8;
    if ((*(byte *)(iVar17 + 0x2e2) & 8) == 0) {
      *(uint *)(iVar17 + 0x2d4) = uStack_18;
      if ((*(char *)(iVar17 + 0x1c0) < '\0') &&
         (uStack_18 = *(uint *)(iVar17 + 0x298), uStack_18 != 0)) {
        if ((*(int *)(iVar17 + 0x2c8) == 0) ||
           (puVar13 = *(undefined4 **)(iVar17 + 0x2a0), *(char *)*puVar13 != '/')) {
          *(undefined4 *)(iVar17 + 0x2cc) = 0;
          iVar4 = FUN_0c2b76e0(param_1,iVar17 + 0x240,0x2cbe9804);
          goto joined_r0x0c2a1e3e;
        }
      }
      else {
        if (*(int *)(iVar17 + 0x2c8) == 0) goto FUN_0c2a1b64;
        puVar13 = *(undefined4 **)(iVar17 + 0x2a0);
      }
      *(undefined4 *)(iVar17 + 0x2cc) = 1;
      iVar4 = FUN_0c2b76e0(param_1,iVar17 + 0x240,0x2cbe9804,*puVar13);
joined_r0x0c2a1e3e:
      if (iVar4 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x10;
      }
      return iVar4;
    }
FUN_0c2a1b64:
    iVar4 = *(int *)(param_1 + 0x18);
    if ((((int)((uint)*(byte *)(param_1 + 0x65b) << 0x19) < 0) ||
        (*(char *)(param_1 + 0x390) != '\0')) && (*(int *)(iVar4 + 0x29c) != 0)) {
      iVar4 = FUN_0c2b76e0(param_1,iVar4 + 0x240,0x2cbe97f4);
      if (iVar4 != 0) {
        return iVar4;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x12;
      return 0;
    }
    iVar17 = *(int *)(param_1 + 0x11c);
    if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) {
      if (*(int *)(iVar4 + 0x29c) == 0) {
        cVar14 = *(char *)(iVar17 + 8);
        if (cVar14 != '\x01') goto LAB_0c2a1c3e;
      }
      else {
        if ((*(byte *)(param_1 + 0xce1) & 0x40) == 0) {
          cVar14 = 'I';
        }
        else {
          cVar14 = 'A';
        }
        if (*(char *)(iVar4 + 0x2ac) != cVar14) {
          *(undefined1 *)(iVar17 + 8) = 1;
          if ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x19) < 0) {
            cVar14 = 'A';
          }
          else {
            cVar14 = 'I';
          }
          if (*(char *)(iVar4 + 0x2ac) != cVar14) {
            iVar17 = FUN_0c2b76e0(param_1,iVar4 + 0x240,0x2cbe97fc);
            if (iVar17 != 0) {
              return iVar17;
            }
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x13;
            *(char *)(iVar4 + 0x2ac) = cVar14;
            return 0;
          }
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x13;
          iVar4 = *(int *)(param_1 + 0x18);
          cVar14 = *(char *)(*(int *)(param_1 + 0x11c) + 8);
          if (cVar14 == '\x01') {
            if (*(int *)(iVar4 + 0x29c) != 0) {
              iVar4 = FUN_0c2b76e0(param_1,iVar4 + 0x240,0x2cbe93f4);
              if (iVar4 == 0) {
                *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x17;
              }
              return iVar4;
            }
          }
          else {
            if (cVar14 == '\0') {
              iVar4 = *(int *)(param_1 + 0x18);
              if (-1 < (int)((uint)*(byte *)(param_1 + 0x65c) << 0x1c)) {
                if (-1 < (int)((uint)*(byte *)(param_1 + 0x65c) << 0x19)) {
                  if ((*(uint *)(iVar4 + 0x1c0) & 0x21000) == 0x1000) {
                    *(byte *)(iVar4 + 0x1c2) = *(byte *)(iVar4 + 0x1c2) | 2;
                  }
                  uVar6 = *(byte *)(iVar4 + 0x1c2) ^ 2;
                  if ((uVar6 & 2) == 0) {
                    iVar17 = 0;
                  }
                  else {
                    iVar17 = 5;
                  }
                  iVar17 = FUN_0c2b76e0(param_1,iVar4 + 0x240,0x2cbe8de4,iVar17 + 0x2cd96cb8);
                  if (iVar17 != 0) {
                    return iVar17;
                  }
                  *(uint *)(iVar4 + 0x2d0) = (uVar6 << 0x1e) >> 0x1f;
                  *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1e;
                  if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
                    return 0;
                  }
                  FUN_0c29ce60(param_1,0x2cbe97d4);
                  return 0;
                }
                if (*(int *)(iVar4 + 0x29c) == 0) {
                  uVar6 = *(uint *)(param_1 + 0x4bc);
                  if ((uVar6 == 0) &&
                     (uVar6 = ~((int)*(char *)(param_1 + 0xce1) >> 0x20) & 0x2cbe979c,
                     *(char *)(param_1 + 0xce1) < '\0')) {
                    uVar6 = 0x2cbe9794;
                  }
                  iVar4 = FUN_0c2b76e0(param_1,iVar4 + 0x240,0x2cbe97ac,uVar6);
                }
                else {
                  if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) {
                    uVar9 = 0x2cbe97b4;
                  }
                  else {
                    uVar9 = 0x2cbe97c4;
                  }
                  iVar4 = FUN_0c2b76e0(param_1,iVar4 + 0x240,uVar9);
                }
                if (iVar4 != 0) {
                  return iVar4;
                }
                *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1d;
                return 0;
              }
              goto FUN_0c2a09f8;
            }
            if (*(int *)(iVar4 + 0x29c) != 0) {
              iVar4 = FUN_0c2b76e0(param_1,iVar4 + 0x240,0x2cbe97a4,0);
              if (iVar4 != 0) {
                return iVar4;
              }
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1a;
              return 0;
            }
          }
          param_3 = 0xd;
          param_2 = 1;
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0xd;
          goto code_r0x0c2a1c8c;
        }
        if (*(char *)(iVar17 + 8) == '\x01') goto LAB_0c2a1be6;
        if (*(char *)(iVar17 + 8) != '\0') goto LAB_0c2a1c4a;
      }
    }
    else {
      cVar14 = *(char *)(iVar17 + 8);
      if (cVar14 == '\x01') {
        if (*(int *)(iVar4 + 0x29c) != 0) {
LAB_0c2a1be6:
          iVar4 = FUN_0c2b76e0(param_1,iVar4 + 0x240,0x2cbe93f4);
          if (iVar4 != 0) {
            return iVar4;
          }
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x17;
          return 0;
        }
      }
      else {
LAB_0c2a1c3e:
        if ((cVar14 != '\0') && (*(int *)(iVar4 + 0x29c) != 0)) {
LAB_0c2a1c4a:
          iVar4 = FUN_0c2b76e0(param_1,iVar4 + 0x240,0x2cbe97a4,0);
          if (iVar4 != 0) {
            return iVar4;
          }
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1a;
          return 0;
        }
      }
    }
    iVar4 = *(int *)(param_1 + 0x18);
    if (*(char *)(*(int *)(param_1 + 0x11c) + 8) == '\0') goto code_r0x0c2a1e9c;
    param_3 = 0xd;
    param_2 = 1;
    *(undefined1 *)(iVar4 + 0x2de) = 0xd;
  } while( true );
joined_r0x0c2a0adc:
  if (uVar6 < uVar12) goto LAB_0c2a0b20;
  while( true ) {
    if (sStack_1ac == 2) {
      uStack_1aa = FUN_0ca43e70(uVar12);
      iVar8 = FUN_0ca5ca48(iStack_23c,&sStack_1ac,uStack_238);
    }
    else {
      iVar8 = FUN_0ca5ca48(iStack_23c,&sStack_1ac,uStack_238);
    }
    if (iVar8 == 0) {
      if (uVar6 < uVar12) goto LAB_0c2a0b20;
      uStack_238 = 0x84;
      iVar8 = FUN_0ca5cc38(iStack_23c,&sStack_1ac,&uStack_238);
      if (iVar8 != 0) {
        puVar13 = (undefined4 *)FUN_0ca40254();
        uVar9 = FUN_0c2be628(*puVar13,auStack_128,0x100);
        FUN_0c29cd8c(param_1,0x2cbe944c,uVar9);
        iVar17 = 0x1e;
        goto LAB_0c2a0c04;
      }
      iVar8 = FUN_0ca5cd88(iStack_23c,1);
      if (iVar8 == 0) {
        FUN_0c2a65f8(iVar17,&cStack_220,0x2f);
        bVar5 = *(byte *)(iVar4 + 0x1c2);
        goto LAB_0c2a0ca0;
      }
      puVar13 = (undefined4 *)FUN_0ca40254();
      uVar9 = FUN_0c2be628(*puVar13,auStack_128,0x100);
      FUN_0c29cd8c(param_1,0x2cbe950c,uVar9);
      iVar17 = 0x1e;
      goto LAB_0c2a0c04;
    }
    piVar1 = (int *)FUN_0ca40254();
    iVar8 = *piVar1;
    if ((!bVar20) || (iVar8 != 99)) break;
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      uVar9 = FUN_0c2be628(99,auStack_128,0x100);
      FUN_0c29ce60(param_1,0x2cbe94c0,uVar12,uVar9);
    }
    uStack_238 = 0x84;
    iVar8 = FUN_0ca5cc38(*(undefined4 *)(iVar4 + 0x128),&sStack_1ac,&uStack_238);
    if (iVar8 != 0) goto LAB_0c2a0be6;
    bVar20 = false;
    uVar12 = uStack_248;
  }
  if ((iVar8 != 0x62) && (iVar8 != 0xd)) {
    uVar9 = FUN_0c2be628(iVar8,auStack_128,0x100);
    FUN_0c29cd8c(param_1,0x2cbe94f0,uVar12,uVar9);
    goto LAB_0c2a0c02;
  }
  uVar12 = uVar12 + 1 & 0xffff;
  goto joined_r0x0c2a0adc;
LAB_0c2a0b20:
  FUN_0c29cd8c(param_1,0x2cbe949c);
  goto LAB_0c2a0c02;
LAB_0c2a0ca0:
  if ((bVar5 & 4) != 0 || cVar14 != '\0') {
    if (cVar14 == '\x01') goto LAB_0c2a0d26;
    if (sStack_1ac == 2) {
      uVar9 = FUN_0ca43e80(uStack_1aa);
      if (cVar14 == '\0') {
        if (sStack_1ac == 2) {
          uVar15 = 1;
        }
        else {
          uVar15 = 2;
        }
        iVar17 = FUN_0c2b76e0(param_1,iVar4 + 0x240,0x2cbe9520,0x2cd96cc4,uVar15,&cStack_220,uVar9);
        uVar9 = 0;
        if (iVar17 == 0) goto LAB_0c2a0db4;
        uVar9 = FUN_0c2be5e8();
        FUN_0c29cd8c(param_1,0x2cbe9530,uVar9);
        goto LAB_0c2a0c04;
      }
      bVar5 = *(byte *)(iVar4 + 0x1c2);
    }
  }
  cVar14 = cVar14 + '\x01';
  goto LAB_0c2a0ca0;
LAB_0c2a0d26:
  if (sStack_1ac == 2) {
    uVar6 = FUN_0ca43e80(uStack_1aa);
    if (cStack_220 == '\0') {
      pcVar11 = acStack_1f0;
    }
    else {
      pcVar2 = &cStack_220;
      pcVar3 = acStack_1f0;
      do {
        while (cStack_220 == '.') {
          pcVar2 = pcVar2 + 1;
          cStack_220 = *pcVar2;
          pcVar11 = pcVar3 + 1;
          *pcVar3 = ',';
          pcVar3 = pcVar11;
          if (cStack_220 == '\0') goto LAB_0c2a0d5a;
        }
        pcVar11 = pcVar3 + 1;
        *pcVar3 = cStack_220;
        pcVar2 = pcVar2 + 1;
        cStack_220 = *pcVar2;
        pcVar3 = pcVar11;
      } while (cStack_220 != '\0');
    }
LAB_0c2a0d5a:
    *pcVar11 = '\0';
    FUN_0c2b0b2c(pcVar11,0x14,0x2cd11884,(uVar6 << 8) >> 0x10,uVar6 & 0xff);
    iVar17 = FUN_0c2b76e0(param_1,iVar4 + 0x240,0x2cbebd3c,0x2cd96cc9,acStack_1f0);
    if (iVar17 == 0) {
      uVar9 = 1;
      goto LAB_0c2a0db4;
    }
    uVar9 = FUN_0c2be5e8();
    FUN_0c29cd8c(param_1,0x2cbe9554,uVar9);
  }
  else {
    uVar9 = 2;
LAB_0c2a0db4:
    *(undefined4 *)(iVar4 + 0x2d0) = uVar9;
    iVar17 = FUN_0c296954(param_1,iVar4,1,&iStack_23c);
    if (iVar17 == 0) {
      iStack_23c = -1;
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1c;
      goto LAB_0c2a0c1a;
    }
  }
  goto LAB_0c2a0c04;
code_r0x0c2a1e9c:
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x65c) << 0x1c)) {
    if ((int)((uint)*(byte *)(param_1 + 0x65c) << 0x19) < 0) {
      if (*(int *)(iVar4 + 0x29c) == 0) {
        uVar6 = *(uint *)(param_1 + 0x4bc);
        if ((uVar6 == 0) &&
           (uVar6 = ~((int)*(char *)(param_1 + 0xce1) >> 0x20) & 0x2cbe979c,
           *(char *)(param_1 + 0xce1) < '\0')) {
          uVar6 = 0x2cbe9794;
        }
        iVar17 = FUN_0c2b76e0(param_1,iVar4 + 0x240,0x2cbe97ac,uVar6);
      }
      else {
        if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) {
          uVar9 = 0x2cbe97b4;
        }
        else {
          uVar9 = 0x2cbe97c4;
        }
        iVar17 = FUN_0c2b76e0(param_1,iVar4 + 0x240,uVar9);
      }
      if (iVar17 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1d;
      }
    }
    else {
      if ((*(uint *)(iVar4 + 0x1c0) & 0x21000) == 0x1000) {
        *(byte *)(iVar4 + 0x1c2) = *(byte *)(iVar4 + 0x1c2) | 2;
      }
      uVar6 = *(byte *)(iVar4 + 0x1c2) ^ 2;
      if ((uVar6 & 2) == 0) {
        iVar17 = 0;
      }
      else {
        iVar17 = 5;
      }
      iVar17 = FUN_0c2b76e0(param_1,iVar4 + 0x240,0x2cbe8de4,iVar17 + 0x2cd96cb8);
      if (iVar17 == 0) {
        *(uint *)(iVar4 + 0x2d0) = (uVar6 << 0x1e) >> 0x1f;
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1e;
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbe97d4);
        }
      }
    }
    return iVar17;
  }
FUN_0c2a09f8:
  cVar14 = '\0';
  iStack_23c = -1;
  iVar4 = *(int *)(param_1 + 0x18);
  func_0x0c596e18(&cStack_220,0,0x2f);
  pcVar11 = *(char **)(param_1 + 0x4d4);
  piStack_234 = (int *)0x0;
  if ((pcVar11 == (char *)0x0) || (uVar6 = func_0x0c5975d8(pcVar11), uVar6 < 2)) {
    pcVar19 = (char *)0x0;
    uVar6 = 0;
    uStack_248 = 0;
LAB_0c2a0a3a:
    uStack_238 = 0x84;
    iVar17 = FUN_0ca5cc38(*(undefined4 *)(iVar4 + 0x128),&sStack_1ac,&uStack_238);
    if (iVar17 == 0) {
      iVar17 = FUN_0ca43fc0(sStack_1ac,auStack_1a8,acStack_230,0x10);
      if (iVar17 != 0) {
        bVar20 = false;
        pcVar11 = acStack_230;
        goto LAB_0c2a0a74;
      }
    }
    else {
LAB_0c2a0be6:
      puVar13 = (undefined4 *)FUN_0ca40254();
      uVar9 = FUN_0c2be628(*puVar13,auStack_128,0x100);
      FUN_0c29cd8c(param_1,0x2cbe944c,uVar9);
    }
  }
  else {
    uVar6 = func_0x0c5975d8(pcVar11);
    if (uVar6 < 0x10) {
      iVar17 = 0x11;
    }
    else {
      iVar17 = func_0x0c5975d8(pcVar11);
      iVar17 = iVar17 + 1;
    }
    pcVar19 = (char *)(*pcRam200d3008)(iVar17,1);
    if (pcVar19 == (char *)0x0) {
      iVar17 = 0x1b;
      goto LAB_0c2a0c04;
    }
    pcVar2 = pcVar11;
    if (*pcVar11 == ':') {
LAB_0c2a0b68:
      iVar17 = FUN_0ca4edf8(pcVar2,0x3a);
      if (iVar17 == 0) goto LAB_0c2a0baa;
      FUN_0ca48634(iVar17 + 1,0,10);
      uStack_248 = FUN_0c2ca54c();
      iVar17 = FUN_0ca4edf8(iVar17,0x2d);
      uVar6 = uStack_248;
      if (iVar17 != 0) {
        FUN_0ca48634(iVar17 + 1,0,10);
        uVar6 = FUN_0c2ca54c();
        if (uVar6 < uStack_248) goto LAB_0c2a0baa;
      }
    }
    else {
      pcVar2 = (char *)FUN_0ca4edf8(pcVar11,0x3a);
      if (pcVar2 != (char *)0x0) {
        FUN_0ca4ee20(pcVar19,pcVar11,(int)pcVar2 - (int)pcVar11);
        goto LAB_0c2a0b68;
      }
      func_0x0c596378(pcVar19,pcVar11);
LAB_0c2a0baa:
      uStack_248 = 0;
      uVar6 = 0;
    }
    if (*pcVar19 == '\0') goto LAB_0c2a0a3a;
    iVar17 = FUN_0c2ad8d8(**(undefined4 **)(iVar4 + 0x44),pcVar19,acStack_230,0x10);
    if (iVar17 == 1) goto LAB_0c2a0c02;
    if (iVar17 == 2) {
      bVar20 = true;
      pcVar11 = acStack_230;
    }
    else {
      if (iVar17 != 0) goto LAB_0c2a0a3a;
      bVar20 = true;
      pcVar11 = pcVar19;
    }
LAB_0c2a0a74:
    iVar17 = FUN_0c2a68fc(param_1,pcVar11,0,0,&piStack_234);
    if (iVar17 == 1) {
      FUN_0c291d5c(param_1,&piStack_234);
    }
    if (piStack_234 != (int *)0x0) {
      iVar17 = *piStack_234;
      FUN_0c2a6bfc(param_1);
      if (iVar17 != 0) {
        do {
          iVar8 = FUN_0c296610(param_1,iVar17,0,*(undefined1 *)(iVar4 + 0x30f),&iStack_23c);
          if (iVar8 == 0) {
            func_0x0c595e30(&sStack_1ac,*(undefined4 *)(iVar17 + 0x18),
                            *(undefined4 *)(iVar17 + 0x10));
            uStack_238 = *(undefined4 *)(iVar17 + 0x10);
            uVar12 = uStack_248;
            goto joined_r0x0c2a0adc;
          }
          puVar13 = (undefined4 *)FUN_0ca40254();
          iVar17 = *(int *)(iVar17 + 0x1c);
        } while (iVar17 != 0);
        uVar9 = FUN_0c2be628(*puVar13,auStack_128,0x100);
        FUN_0c29cd8c(param_1,0x2cbe950c,uVar9);
        goto LAB_0c2a0c02;
      }
    }
    FUN_0c29cd8c(param_1,0x2cbe9468,pcVar11);
  }
LAB_0c2a0c02:
  iVar17 = 0x1e;
LAB_0c2a0c04:
  *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
  if (iStack_23c != -1) {
    FUN_0c29669c(param_1,iVar4);
  }
LAB_0c2a0c1a:
  (*pcRam200d3014)(pcVar19);
  return iVar17;
}



// FUN_0c2a1fa4 @ 0xc2a1fa4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2a1d26) */
/* WARNING: Removing unreachable block (ram,0x0c2a1d34) */
/* WARNING: Removing unreachable block (ram,0x0c2a1cae) */
/* WARNING: Removing unreachable block (ram,0x0c2a1e74) */
/* WARNING: Removing unreachable block (ram,0x0c2a1e78) */
/* WARNING: Removing unreachable block (ram,0x0c2a1cbe) */
/* WARNING: Removing unreachable block (ram,0x0c2a1cc2) */
/* WARNING: Removing unreachable block (ram,0x0c2a1cca) */
/* WARNING: Removing unreachable block (ram,0x0c2a1cd4) */
/* WARNING: Removing unreachable block (ram,0x0c2a1cc6) */
/* WARNING: Removing unreachable block (ram,0x0c2a1d36) */
/* WARNING: Removing unreachable block (ram,0x0c2a1d3a) */
/* WARNING: Removing unreachable block (ram,0x0c2a1d3e) */
/* WARNING: Removing unreachable block (ram,0x0c2a0878) */

int FUN_0c2a1fa4(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  char cVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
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
  
  iVar14 = *(int *)(param_1 + 0x18);
  if (99 < param_2 - 200U) {
    FUN_0c29cd8c(param_1,0x2cbe980c);
    return 0x11;
  }
  if ((param_2 != 200) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
    FUN_0c29ce60(param_1,0x2cbe9828,param_2);
  }
  switch(param_3) {
  case 0x13:
FUN_0c2a19f4:
    cVar12 = *(char *)(*(int *)(param_1 + 0x11c) + 8);
    if (cVar12 == '\x01') {
      if (*(int *)(iVar14 + 0x29c) != 0) {
        iVar14 = FUN_0c2b76e0(param_1,iVar14 + 0x240,0x2cbe93f4);
        if (iVar14 != 0) {
          return iVar14;
        }
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x17;
        return 0;
      }
LAB_0c2a1a8c:
      bVar4 = 0xd;
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0xd;
FUN_0c2a1c8c:
      do {
        iVar14 = *(int *)(param_1 + 0x11c);
        iVar16 = *(int *)(param_1 + 0x18);
        if (bVar4 < 0xf) {
          if (0xc < bVar4) {
            puVar10 = *(undefined4 **)(param_1 + 0x498);
            *(undefined4 *)(iVar16 + 0x2d0) = 0;
            if (puVar10 != (undefined4 *)0x0) goto LAB_0c2a1cd6;
            if (bVar4 != 0xe) goto LAB_0c2a1d62;
            iVar14 = *(int *)(param_1 + 0x18);
            iVar16 = *(int *)(param_1 + 0x11c);
            if (*(int *)(param_1 + 0xbf8) == 0 && *(int *)(param_1 + 0xbfc) == 0) {
              uVar7 = 0x2cbe93ec;
              iVar16 = iVar14 + 0x240;
              if ((int)((uint)*(byte *)(param_1 + 0x65c) << 0x1e) < 0) {
                uVar7 = 0x2cbe93e4;
              }
              goto LAB_0c2a091e;
            }
            iVar17 = param_1 + 0xc00;
            if (*(int *)(param_1 + 0xbfc) < 0) {
              iVar14 = FUN_0c2b76e0(param_1,iVar14 + 0x240,0x2cbe93f4,
                                    *(undefined4 *)(iVar14 + 0x29c));
              if (iVar14 != 0) {
                return iVar14;
              }
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x19;
              return 0;
            }
            if (*(int *)(iVar14 + 0x1f8) == 0) goto LAB_0c2a095e;
            iVar18 = 0;
            FUN_0c2b662c(param_1,1);
            uStack_38 = 0;
            iVar11 = (**(code **)(iVar14 + 0x1f8))
                               (*(undefined4 *)(iVar14 + 0x1fc),*(code **)(iVar14 + 0x1f8),
                                *(undefined4 *)(param_1 + 0xbf8),*(undefined4 *)(param_1 + 0xbfc));
            FUN_0c2b662c(param_1,0);
            if (iVar11 == 0) goto LAB_0c2a095e;
            if (iVar11 == 2) {
              uVar5 = *(uint *)(param_1 + 0xbf8);
              iVar11 = *(int *)(param_1 + 0xbfc);
              uVar9 = 0;
              iStack_30 = iVar14;
              iStack_2c = iVar17;
              while( true ) {
                uVar15 = *(uint *)(param_1 + 0x468);
                if ((int)(uint)(uVar15 < uVar5 - uVar9) <=
                    (int)-((iVar11 - iVar18) - (uint)(uVar5 < uVar9))) {
                  uVar15 = FUN_0c2ca5c4();
                }
                uVar5 = (**(code **)(param_1 + 0xc08))
                                  (*(undefined4 *)(param_1 + 0x838),1,uVar15,
                                   *(undefined4 *)(param_1 + 0xc0c));
                bVar20 = CARRY4(uVar5,uVar9);
                uVar9 = uVar5 + uVar9;
                iVar18 = iVar18 + (uint)bVar20;
                if ((uVar5 == 0) || (uVar15 < uVar5)) break;
                uVar5 = *(uint *)(iStack_2c + -8);
                iVar11 = *(int *)(iStack_2c + -4);
                iVar17 = iStack_2c;
                iVar14 = iStack_30;
                if ((int)((iVar18 - iVar11) - (uint)(uVar9 < uVar5)) < 0 ==
                    (SBORROW4(iVar18,iVar11) != SBORROW4(iVar18 - iVar11,(uint)(uVar9 < uVar5)))) {
LAB_0c2a095e:
                  uVar5 = *(uint *)(param_1 + 0xc00);
                  iVar11 = *(int *)(iVar17 + 4);
                  if ((int)(uint)(uVar5 == 0) <= iVar11) {
                    uVar9 = *(uint *)(iVar17 + -8);
                    iVar6 = uVar5 - uVar9;
                    iVar18 = *(int *)(iVar17 + -4);
                    *(int *)(param_1 + 0xc00) = iVar6;
                    iVar11 = (iVar11 - iVar18) - (uint)(uVar5 < uVar9);
                    *(int *)(iVar17 + 4) = iVar11;
                    if (iVar11 < (int)(uint)(iVar6 == 0)) {
                      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                        FUN_0c29ce60(param_1,0x2cbe9428);
                      }
                      uStack_38 = 0;
                      uStack_34 = 0xffffffff;
                      FUN_0c2c0550(param_1,0xffffffff,0xffffffff,0xffffffff);
                      *(undefined1 *)(iVar16 + 8) = 2;
                      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
                      return 0;
                    }
                  }
                  uVar7 = 0x2cbe93e4;
                  iVar16 = iVar14 + 0x240;
LAB_0c2a091e:
                  iVar14 = FUN_0c2b76e0(param_1,iVar16,uVar7,*(undefined4 *)(iVar14 + 0x29c));
                  if (iVar14 == 0) {
                    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x21;
                  }
                  return iVar14;
                }
              }
              FUN_0c29cd8c(param_1,0x2cbe9414);
            }
            else {
              FUN_0c29cd8c(param_1,0x2cbe93fc);
            }
            return 0x1f;
          }
          puVar10 = *(undefined4 **)(param_1 + 0x490);
          *(undefined4 *)(iVar16 + 0x2d0) = 0;
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c2a1cd6;
        }
        else {
          if (bVar4 == 0xf) {
            puVar10 = *(undefined4 **)(param_1 + 0x494);
            *(undefined4 *)(iVar16 + 0x2d0) = 0;
            if (puVar10 == (undefined4 *)0x0) {
              return 0;
            }
LAB_0c2a1cd6:
            pcVar8 = (char *)*puVar10;
            cVar12 = *pcVar8;
            if (cVar12 == '*') {
              pcVar8 = pcVar8 + 1;
            }
            *(uint *)(iVar16 + 0x2d4) = (uint)(cVar12 == '*');
            iVar14 = FUN_0c2b76e0(param_1,iVar16 + 0x240,0x2cbe8de4,pcVar8);
            if (iVar14 != 0) {
              return iVar14;
            }
            *(byte *)(*(int *)(param_1 + 0x18) + 0x2de) = bVar4;
            return 0;
          }
          puVar10 = *(undefined4 **)(param_1 + 0x490);
          *(undefined4 *)(iVar16 + 0x2d0) = 0;
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c2a1cd6;
LAB_0c2a1d62:
          if (bVar4 == 0xd) {
            if (*(char *)(iVar14 + 8) != '\0') {
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
              return 0;
            }
            if (*(int *)(iVar16 + 0x2c4) == -1 && *(int *)(iVar16 + 0x2c0) == -1) {
              if ((-1 < (int)((uint)*(byte *)(param_1 + 0x65f) << 0x1e)) &&
                 (-1 < (int)((uint)*(byte *)(param_1 + 0xce1) << 0x19))) {
                iVar14 = FUN_0c2b76e0(param_1,iVar16 + 0x240,0x2cbe93f4,
                                      *(undefined4 *)(iVar16 + 0x29c));
                if (iVar14 != 0) {
                  return iVar14;
                }
                *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x18;
                return 0;
              }
              iVar14 = FUN_0c2b76e0(param_1,iVar16 + 0x240,0x2cbe9390,
                                    *(undefined4 *)(iVar16 + 0x29c));
              if (iVar14 != 0) {
                return iVar14;
              }
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x20;
              return 0;
            }
            FUN_0c2b8324(param_1);
            uStack_28 = *(uint *)(iVar16 + 0x2c0);
            iStack_24 = *(int *)(iVar16 + 0x2c4);
            uVar5 = *(uint *)(param_1 + 0x480);
            iVar14 = *(int *)(param_1 + 0x484);
            iVar16 = *(int *)(param_1 + 0x11c);
            iVar17 = *(int *)(param_1 + 0x18);
            if ((uVar5 != 0 || iVar14 != 0) &&
               ((int)((iVar14 - iStack_24) - (uint)(uVar5 < uStack_28)) < 0 !=
                (SBORROW4(iVar14,iStack_24) !=
                SBORROW4(iVar14 - iStack_24,(uint)(uVar5 < uStack_28))))) {
              FUN_0c29cd8c(param_1,0x2cbe92cc);
              return 0x3f;
            }
            *(uint *)(iVar16 + 0x10) = uStack_28;
            *(int *)(iVar16 + 0x14) = iStack_24;
            uVar5 = *(uint *)(param_1 + 0xbf8);
            iVar14 = *(int *)(param_1 + 0xbfc);
            if (uVar5 == 0 && iVar14 == 0) {
              iVar14 = FUN_0c2b76e0(param_1,iVar17 + 0x240,0x2cbe9390,
                                    *(undefined4 *)(iVar17 + 0x29c));
              if (iVar14 != 0) {
                return iVar14;
              }
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x20;
              return 0;
            }
            if (iStack_24 == -1 && uStack_28 == 0xffffffff) {
              if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                FUN_0c29ce60(param_1,0x2cbe92e8);
                iVar11 = *(int *)(iVar16 + 0x10);
                iVar14 = *(int *)(iVar16 + 0x14);
LAB_0c2a069c:
                if (iVar11 == 0 && iVar14 == 0) {
LAB_0c2a0744:
                  uStack_28 = 0;
                  iStack_24 = -1;
                  FUN_0c2c0550(param_1,0xffffffff,0xffffffff,0xffffffff);
                  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                    FUN_0c29ce60(param_1,0x2cbe9334);
                  }
                  *(undefined1 *)(iVar16 + 8) = 2;
                  *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
                  return 0;
                }
LAB_0c2a06a0:
                uVar5 = *(uint *)(param_1 + 0xbf8);
                iVar14 = *(int *)(param_1 + 0xbfc);
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  FUN_0c29ce60(param_1,0x2cbe9358,uVar5);
                  uVar5 = *(uint *)(param_1 + 0xbf8);
                  iVar14 = *(int *)(param_1 + 0xbfc);
                }
              }
              uStack_28 = uVar5;
              iStack_24 = iVar14;
              iVar14 = FUN_0c2b76e0(param_1,iVar17 + 0x240,0x2cbe9384);
              if (iVar14 == 0) {
                *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1b;
              }
            }
            else {
              if (iVar14 < 0) {
                uVar9 = -uVar5;
                iVar11 = -iVar14 - (uint)(uVar5 != 0);
                if ((int)((iStack_24 - iVar11) - (uint)(uStack_28 < uVar9)) < 0 ==
                    (SBORROW4(iStack_24,iVar11) !=
                    SBORROW4(iStack_24 - iVar11,(uint)(uStack_28 < uVar9)))) {
                  *(uint *)(iVar16 + 0x10) = uVar9;
                  *(int *)(iVar16 + 0x14) = iVar11;
                  *(uint *)(param_1 + 0xbf8) = uVar5 + uStack_28;
                  *(uint *)(param_1 + 0xbfc) = iVar14 + iStack_24 + (uint)CARRY4(uVar5,uStack_28);
                  if (*(int *)(iVar16 + 0x10) == 0 && *(int *)(iVar16 + 0x14) == 0)
                  goto LAB_0c2a0744;
                  goto LAB_0c2a06a0;
                }
              }
              else if ((int)((iStack_24 - iVar14) - (uint)(uStack_28 < uVar5)) < 0 ==
                       (SBORROW4(iStack_24,iVar14) !=
                       SBORROW4(iStack_24 - iVar14,(uint)(uStack_28 < uVar5)))) {
                iVar11 = uStack_28 - uVar5;
                iVar14 = (iStack_24 - iVar14) - (uint)(uStack_28 < uVar5);
                *(int *)(iVar16 + 0x10) = iVar11;
                *(int *)(iVar16 + 0x14) = iVar14;
                goto LAB_0c2a069c;
              }
              FUN_0c29cd8c(param_1,0x2cbe9308,uVar5);
              iVar14 = 0x24;
            }
            return iVar14;
          }
        }
        if ((*(byte *)(iVar16 + 0x2e2) & 8) == 0) {
          *(uint *)(iVar16 + 0x2d4) = *(byte *)(iVar16 + 0x2e2) & 8;
          if ((*(char *)(iVar16 + 0x1c0) < '\0') && (*(int *)(iVar16 + 0x298) != 0)) {
            if ((*(int *)(iVar16 + 0x2c8) == 0) ||
               (puVar10 = *(undefined4 **)(iVar16 + 0x2a0), *(char *)*puVar10 != '/')) {
              *(undefined4 *)(iVar16 + 0x2cc) = 0;
              iVar14 = FUN_0c2b76e0(param_1,iVar16 + 0x240,0x2cbe9804);
              goto joined_r0x0c2a1e3e;
            }
          }
          else {
            if (*(int *)(iVar16 + 0x2c8) == 0) goto FUN_0c2a1b64;
            puVar10 = *(undefined4 **)(iVar16 + 0x2a0);
          }
          *(undefined4 *)(iVar16 + 0x2cc) = 1;
          iVar14 = FUN_0c2b76e0(param_1,iVar16 + 0x240,0x2cbe9804,*puVar10);
joined_r0x0c2a1e3e:
          if (iVar14 == 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x10;
          }
          return iVar14;
        }
FUN_0c2a1b64:
        iVar14 = *(int *)(param_1 + 0x18);
        if ((((int)((uint)*(byte *)(param_1 + 0x65b) << 0x19) < 0) ||
            (*(char *)(param_1 + 0x390) != '\0')) && (*(int *)(iVar14 + 0x29c) != 0)) {
          iVar14 = FUN_0c2b76e0(param_1,iVar14 + 0x240,0x2cbe97f4);
          if (iVar14 != 0) {
            return iVar14;
          }
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x12;
          return 0;
        }
        iVar16 = *(int *)(param_1 + 0x11c);
        if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) {
          if (*(int *)(iVar14 + 0x29c) == 0) {
            cVar12 = *(char *)(iVar16 + 8);
            if (cVar12 != '\x01') goto LAB_0c2a1c3e;
          }
          else {
            if ((*(byte *)(param_1 + 0xce1) & 0x40) == 0) {
              cVar12 = 'I';
            }
            else {
              cVar12 = 'A';
            }
            if (*(char *)(iVar14 + 0x2ac) != cVar12) goto LAB_0c2a1c00;
            if (*(char *)(iVar16 + 8) == '\x01') {
LAB_0c2a1be6:
              iVar14 = FUN_0c2b76e0(param_1,iVar14 + 0x240,0x2cbe93f4);
              if (iVar14 != 0) {
                return iVar14;
              }
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x17;
              return 0;
            }
            if (*(char *)(iVar16 + 8) != '\0') goto LAB_0c2a1c4a;
          }
        }
        else {
          cVar12 = *(char *)(iVar16 + 8);
          if (cVar12 == '\x01') {
            if (*(int *)(iVar14 + 0x29c) != 0) goto LAB_0c2a1be6;
          }
          else {
LAB_0c2a1c3e:
            if ((cVar12 != '\0') && (*(int *)(iVar14 + 0x29c) != 0)) {
LAB_0c2a1c4a:
              iVar14 = FUN_0c2b76e0(param_1,iVar14 + 0x240,0x2cbe97a4,0);
              if (iVar14 != 0) {
                return iVar14;
              }
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1a;
              return 0;
            }
          }
        }
        iVar14 = *(int *)(param_1 + 0x18);
        if (*(char *)(*(int *)(param_1 + 0x11c) + 8) == '\0') {
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x65c) << 0x1c)) {
            if ((int)((uint)*(byte *)(param_1 + 0x65c) << 0x19) < 0) {
              if (*(int *)(iVar14 + 0x29c) == 0) {
                uVar5 = *(uint *)(param_1 + 0x4bc);
                if ((uVar5 == 0) &&
                   (uVar5 = ~((int)*(char *)(param_1 + 0xce1) >> 0x20) & 0x2cbe979c,
                   *(char *)(param_1 + 0xce1) < '\0')) {
                  uVar5 = 0x2cbe9794;
                }
                iVar16 = FUN_0c2b76e0(param_1,iVar14 + 0x240,0x2cbe97ac,uVar5);
              }
              else {
                if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) {
                  uVar7 = 0x2cbe97b4;
                }
                else {
                  uVar7 = 0x2cbe97c4;
                }
                iVar16 = FUN_0c2b76e0(param_1,iVar14 + 0x240,uVar7);
              }
              if (iVar16 == 0) {
                *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1d;
              }
            }
            else {
              if ((*(uint *)(iVar14 + 0x1c0) & 0x21000) == 0x1000) {
                *(byte *)(iVar14 + 0x1c2) = *(byte *)(iVar14 + 0x1c2) | 2;
              }
              uVar5 = *(byte *)(iVar14 + 0x1c2) ^ 2;
              if ((uVar5 & 2) == 0) {
                iVar16 = 0;
              }
              else {
                iVar16 = 5;
              }
              iVar16 = FUN_0c2b76e0(param_1,iVar14 + 0x240,0x2cbe8de4,iVar16 + 0x2cd96cb8);
              if (iVar16 == 0) {
                *(uint *)(iVar14 + 0x2d0) = (uVar5 << 0x1e) >> 0x1f;
                *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1e;
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  FUN_0c29ce60(param_1,0x2cbe97d4);
                }
              }
            }
            return iVar16;
          }
          goto FUN_0c2a09f8;
        }
        bVar4 = 0xd;
        *(undefined1 *)(iVar14 + 0x2de) = 0xd;
      } while( true );
    }
    if (cVar12 != '\0') {
      if (*(int *)(iVar14 + 0x29c) != 0) {
        iVar14 = FUN_0c2b76e0(param_1,iVar14 + 0x240,0x2cbe97a4,0);
        if (iVar14 != 0) {
          return iVar14;
        }
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1a;
        return 0;
      }
      goto LAB_0c2a1a8c;
    }
    iVar14 = *(int *)(param_1 + 0x18);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x65c) << 0x1c)) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x65c) << 0x19)) {
        if ((*(uint *)(iVar14 + 0x1c0) & 0x21000) == 0x1000) {
          *(byte *)(iVar14 + 0x1c2) = *(byte *)(iVar14 + 0x1c2) | 2;
        }
        uVar5 = *(byte *)(iVar14 + 0x1c2) ^ 2;
        if ((uVar5 & 2) == 0) {
          iVar16 = 0;
        }
        else {
          iVar16 = 5;
        }
        iVar16 = FUN_0c2b76e0(param_1,iVar14 + 0x240,0x2cbe8de4,iVar16 + 0x2cd96cb8);
        if (iVar16 != 0) {
          return iVar16;
        }
        *(uint *)(iVar14 + 0x2d0) = (uVar5 << 0x1e) >> 0x1f;
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1e;
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
          return 0;
        }
        FUN_0c29ce60(param_1,0x2cbe97d4);
        return 0;
      }
      if (*(int *)(iVar14 + 0x29c) == 0) {
        uVar5 = *(uint *)(param_1 + 0x4bc);
        if ((uVar5 == 0) &&
           (uVar5 = ~((int)*(char *)(param_1 + 0xce1) >> 0x20) & 0x2cbe979c,
           *(char *)(param_1 + 0xce1) < '\0')) {
          uVar5 = 0x2cbe9794;
        }
        iVar14 = FUN_0c2b76e0(param_1,iVar14 + 0x240,0x2cbe97ac,uVar5);
      }
      else {
        if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) {
          uVar7 = 0x2cbe97b4;
        }
        else {
          uVar7 = 0x2cbe97c4;
        }
        iVar14 = FUN_0c2b76e0(param_1,iVar14 + 0x240,uVar7);
      }
      if (iVar14 != 0) {
        return iVar14;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1d;
      return 0;
    }
FUN_0c2a09f8:
    cVar12 = '\0';
    iStack_23c = -1;
    iVar14 = *(int *)(param_1 + 0x18);
    func_0x0c596e18(&cStack_220,0,0x2f);
    pcVar8 = *(char **)(param_1 + 0x4d4);
    piStack_234 = (int *)0x0;
    if ((pcVar8 == (char *)0x0) || (uVar5 = func_0x0c5975d8(pcVar8), uVar5 < 2)) {
      pcVar19 = (char *)0x0;
      uVar5 = 0;
      uStack_248 = 0;
LAB_0c2a0a3a:
      uStack_238 = 0x84;
      iVar16 = FUN_0ca5cc38(*(undefined4 *)(iVar14 + 0x128),&sStack_1ac,&uStack_238);
      if (iVar16 != 0) goto LAB_0c2a0be6;
      iVar16 = FUN_0ca43fc0(sStack_1ac,auStack_1a8,acStack_230,0x10);
      if (iVar16 == 0) goto LAB_0c2a0c02;
      bVar20 = false;
      pcVar8 = acStack_230;
    }
    else {
      uVar5 = func_0x0c5975d8(pcVar8);
      if (uVar5 < 0x10) {
        iVar16 = 0x11;
      }
      else {
        iVar16 = func_0x0c5975d8(pcVar8);
        iVar16 = iVar16 + 1;
      }
      pcVar19 = (char *)(*pcRam200d3008)(iVar16,1);
      if (pcVar19 == (char *)0x0) {
        iVar16 = 0x1b;
        goto LAB_0c2a0c04;
      }
      pcVar2 = pcVar8;
      if (*pcVar8 == ':') {
LAB_0c2a0b68:
        iVar16 = FUN_0ca4edf8(pcVar2,0x3a);
        if (iVar16 == 0) goto LAB_0c2a0baa;
        FUN_0ca48634(iVar16 + 1,0,10);
        uStack_248 = FUN_0c2ca54c();
        iVar16 = FUN_0ca4edf8(iVar16,0x2d);
        uVar5 = uStack_248;
        if (iVar16 != 0) {
          FUN_0ca48634(iVar16 + 1,0,10);
          uVar5 = FUN_0c2ca54c();
          if (uVar5 < uStack_248) goto LAB_0c2a0baa;
        }
      }
      else {
        pcVar2 = (char *)FUN_0ca4edf8(pcVar8,0x3a);
        if (pcVar2 != (char *)0x0) {
          FUN_0ca4ee20(pcVar19,pcVar8,(int)pcVar2 - (int)pcVar8);
          goto LAB_0c2a0b68;
        }
        func_0x0c596378(pcVar19,pcVar8);
LAB_0c2a0baa:
        uStack_248 = 0;
        uVar5 = 0;
      }
      if (*pcVar19 == '\0') goto LAB_0c2a0a3a;
      iVar16 = FUN_0c2ad8d8(**(undefined4 **)(iVar14 + 0x44),pcVar19,acStack_230,0x10);
      if (iVar16 == 1) goto LAB_0c2a0c02;
      if (iVar16 == 2) {
        bVar20 = true;
        pcVar8 = acStack_230;
      }
      else {
        if (iVar16 != 0) goto LAB_0c2a0a3a;
        bVar20 = true;
        pcVar8 = pcVar19;
      }
    }
    iVar16 = FUN_0c2a68fc(param_1,pcVar8,0,0,&piStack_234);
    if (iVar16 == 1) {
      FUN_0c291d5c(param_1,&piStack_234);
    }
    if (piStack_234 != (int *)0x0) {
      iVar16 = *piStack_234;
      FUN_0c2a6bfc(param_1);
      if (iVar16 != 0) goto LAB_0c2a0aa8;
    }
    FUN_0c29cd8c(param_1,0x2cbe9468,pcVar8);
    goto LAB_0c2a0c02;
  case 0x14:
    goto code_r0x0c2a1ffa;
  case 0x15:
    bVar4 = 0xd;
    goto FUN_0c2a1c8c;
  case 0x16:
    bVar4 = 0xe;
    goto FUN_0c2a1c8c;
  default:
    return 0;
  }
joined_r0x0c2a0adc:
  if (uVar5 < uVar9) goto LAB_0c2a0b20;
  while( true ) {
    if (sStack_1ac == 2) {
      uStack_1aa = FUN_0ca43e70(uVar9);
      iVar17 = FUN_0ca5ca48(iStack_23c,&sStack_1ac,uStack_238);
    }
    else {
      iVar17 = FUN_0ca5ca48(iStack_23c,&sStack_1ac,uStack_238);
    }
    if (iVar17 == 0) {
      if (uVar5 < uVar9) goto LAB_0c2a0b20;
      uStack_238 = 0x84;
      iVar17 = FUN_0ca5cc38(iStack_23c,&sStack_1ac,&uStack_238);
      if (iVar17 != 0) {
        puVar10 = (undefined4 *)FUN_0ca40254();
        uVar7 = FUN_0c2be628(*puVar10,auStack_128,0x100);
        FUN_0c29cd8c(param_1,0x2cbe944c,uVar7);
        iVar16 = 0x1e;
        goto LAB_0c2a0c04;
      }
      iVar17 = FUN_0ca5cd88(iStack_23c,1);
      if (iVar17 == 0) {
        FUN_0c2a65f8(iVar16,&cStack_220,0x2f);
        bVar4 = *(byte *)(iVar14 + 0x1c2);
        goto LAB_0c2a0ca0;
      }
      puVar10 = (undefined4 *)FUN_0ca40254();
      uVar7 = FUN_0c2be628(*puVar10,auStack_128,0x100);
      FUN_0c29cd8c(param_1,0x2cbe950c,uVar7);
      iVar16 = 0x1e;
      goto LAB_0c2a0c04;
    }
    piVar1 = (int *)FUN_0ca40254();
    iVar17 = *piVar1;
    if ((!bVar20) || (iVar17 != 99)) break;
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      uVar7 = FUN_0c2be628(99,auStack_128,0x100);
      FUN_0c29ce60(param_1,0x2cbe94c0,uVar9,uVar7);
    }
    uStack_238 = 0x84;
    iVar17 = FUN_0ca5cc38(*(undefined4 *)(iVar14 + 0x128),&sStack_1ac,&uStack_238);
    if (iVar17 != 0) goto LAB_0c2a0be6;
    bVar20 = false;
    uVar9 = uStack_248;
  }
  if ((iVar17 != 0x62) && (iVar17 != 0xd)) {
    uVar7 = FUN_0c2be628(iVar17,auStack_128,0x100);
    FUN_0c29cd8c(param_1,0x2cbe94f0,uVar9,uVar7);
    goto LAB_0c2a0c02;
  }
  uVar9 = uVar9 + 1 & 0xffff;
  goto joined_r0x0c2a0adc;
LAB_0c2a0b20:
  FUN_0c29cd8c(param_1,0x2cbe949c);
  goto LAB_0c2a0c02;
LAB_0c2a0ca0:
  if ((bVar4 & 4) != 0 || cVar12 != '\0') {
    if (cVar12 == '\x01') goto LAB_0c2a0d26;
    if (sStack_1ac == 2) {
      uVar7 = FUN_0ca43e80(uStack_1aa);
      if (cVar12 == '\0') {
        if (sStack_1ac == 2) {
          uVar13 = 1;
        }
        else {
          uVar13 = 2;
        }
        iVar16 = FUN_0c2b76e0(param_1,iVar14 + 0x240,0x2cbe9520,0x2cd96cc4,uVar13,&cStack_220,uVar7)
        ;
        uVar7 = 0;
        if (iVar16 == 0) goto LAB_0c2a0db4;
        uVar7 = FUN_0c2be5e8();
        FUN_0c29cd8c(param_1,0x2cbe9530,uVar7);
        goto LAB_0c2a0c04;
      }
      bVar4 = *(byte *)(iVar14 + 0x1c2);
    }
  }
  cVar12 = cVar12 + '\x01';
  goto LAB_0c2a0ca0;
LAB_0c2a0d26:
  if (sStack_1ac == 2) {
    uVar5 = FUN_0ca43e80(uStack_1aa);
    if (cStack_220 == '\0') {
      pcVar8 = acStack_1f0;
    }
    else {
      pcVar2 = &cStack_220;
      pcVar3 = acStack_1f0;
      do {
        while (cStack_220 == '.') {
          pcVar2 = pcVar2 + 1;
          cStack_220 = *pcVar2;
          pcVar8 = pcVar3 + 1;
          *pcVar3 = ',';
          pcVar3 = pcVar8;
          if (cStack_220 == '\0') goto LAB_0c2a0d5a;
        }
        pcVar8 = pcVar3 + 1;
        *pcVar3 = cStack_220;
        pcVar2 = pcVar2 + 1;
        cStack_220 = *pcVar2;
        pcVar3 = pcVar8;
      } while (cStack_220 != '\0');
    }
LAB_0c2a0d5a:
    *pcVar8 = '\0';
    FUN_0c2b0b2c(pcVar8,0x14,0x2cd11884,(uVar5 << 8) >> 0x10,uVar5 & 0xff);
    iVar16 = FUN_0c2b76e0(param_1,iVar14 + 0x240,0x2cbebd3c,0x2cd96cc9,acStack_1f0);
    if (iVar16 == 0) {
      uVar7 = 1;
      goto LAB_0c2a0db4;
    }
    uVar7 = FUN_0c2be5e8();
    FUN_0c29cd8c(param_1,0x2cbe9554,uVar7);
  }
  else {
    uVar7 = 2;
LAB_0c2a0db4:
    *(undefined4 *)(iVar14 + 0x2d0) = uVar7;
    iVar16 = FUN_0c296954(param_1,iVar14,1,&iStack_23c);
    if (iVar16 == 0) {
      iStack_23c = -1;
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1c;
      goto LAB_0c2a0c1a;
    }
  }
  goto LAB_0c2a0c04;
LAB_0c2a0be6:
  puVar10 = (undefined4 *)FUN_0ca40254();
  uVar7 = FUN_0c2be628(*puVar10,auStack_128,0x100);
  FUN_0c29cd8c(param_1,0x2cbe944c,uVar7);
  goto LAB_0c2a0c02;
LAB_0c2a1c00:
  *(undefined1 *)(iVar16 + 8) = 1;
  if ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x19) < 0) {
    cVar12 = 'A';
  }
  else {
    cVar12 = 'I';
  }
  if (*(char *)(iVar14 + 0x2ac) != cVar12) {
    iVar16 = FUN_0c2b76e0(param_1,iVar14 + 0x240,0x2cbe97fc);
    if (iVar16 != 0) {
      return iVar16;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x13;
    *(char *)(iVar14 + 0x2ac) = cVar12;
    return 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x13;
  iVar14 = *(int *)(param_1 + 0x18);
  goto FUN_0c2a19f4;
code_r0x0c2a1ffa:
  iVar14 = *(int *)(param_1 + 0x18);
  if (*(char *)(param_1 + 0x488) == '\x02') {
    if (**(int **)(param_1 + 0x11c) == 0) {
      uVar5 = *(uint *)(param_1 + 0x4bc);
      iVar16 = 0;
      if (uVar5 != 0) goto code_r0x0c2a20d4;
      goto code_r0x0c2a20f0;
    }
    iStack_24 = 0;
    iStack_30 = 3;
    iVar16 = FUN_0c29eeb8(**(int **)(param_1 + 0x11c),0,&iStack_24);
    if (iVar16 != 0) {
      return iVar16;
    }
    iVar16 = FUN_0ca4eed4(iStack_24,0x2f);
    if (iVar16 != 0) {
      iVar16 = iVar16 - iStack_24;
      if (iVar16 == 0) {
        iVar16 = 1;
      }
      *(undefined1 *)(iStack_24 + iVar16) = 0;
      uVar5 = *(uint *)(param_1 + 0x4bc);
      if ((uVar5 == 0) &&
         (uVar5 = ~((int)*(char *)(param_1 + 0xce1) >> 0x20) & 0x2cbe979c,
         *(char *)(param_1 + 0xce1) < '\0')) {
        uVar5 = 0x2cbe9794;
      }
      iVar16 = iStack_24;
      if (iStack_24 != 0) {
        iVar11 = 0x2cc760fc;
        iVar17 = iStack_24;
        goto code_r0x0c2a201c;
      }
code_r0x0c2a20d4:
      iVar11 = 0x2ccef414;
      iVar17 = 0x2ccef414;
      goto code_r0x0c2a201c;
    }
    (*pcRam200d3014)(iStack_24);
    uVar5 = *(uint *)(param_1 + 0x4bc);
    if (uVar5 != 0) {
      iVar11 = 0x2ccef414;
      iVar17 = 0x2ccef414;
      iVar16 = 0;
      goto code_r0x0c2a201c;
    }
    cVar12 = *(char *)(param_1 + 0xce1);
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x4bc);
    if (uVar5 != 0) {
      iVar11 = 0x2ccef414;
      iVar17 = 0x2ccef414;
      iVar16 = 0;
      goto code_r0x0c2a201c;
    }
code_r0x0c2a20f0:
    cVar12 = *(char *)(param_1 + 0xce1);
  }
  if (cVar12 < '\0') {
    iVar11 = 0x2ccef414;
    uVar5 = 0x2cbe9794;
    iVar17 = 0x2ccef414;
    iVar16 = 0;
  }
  else {
    iVar11 = 0x2ccef414;
    uVar5 = 0x2cbe979c;
    iVar17 = iVar11;
    iVar16 = 0;
  }
code_r0x0c2a201c:
  iVar17 = FUN_0c2b2178(0x2cbeaa9c,uVar5,iVar11,iVar17);
  (*pcRam200d3014)(iVar16);
  if (iVar17 == 0) {
    iVar14 = 0x1b;
  }
  else {
    iVar14 = FUN_0c2b76e0(param_1,iVar14 + 0x240,0x2cbe8de4,iVar17);
    (*pcRam200d3014)(iVar17);
    if (iVar14 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1f;
    }
  }
  return iVar14;
  while( true ) {
    puVar10 = (undefined4 *)FUN_0ca40254();
    iVar16 = *(int *)(iVar16 + 0x1c);
    if (iVar16 == 0) break;
LAB_0c2a0aa8:
    iVar17 = FUN_0c296610(param_1,iVar16,0,*(undefined1 *)(iVar14 + 0x30f),&iStack_23c);
    if (iVar17 == 0) {
      func_0x0c595e30(&sStack_1ac,*(undefined4 *)(iVar16 + 0x18),*(undefined4 *)(iVar16 + 0x10));
      uStack_238 = *(undefined4 *)(iVar16 + 0x10);
      uVar9 = uStack_248;
      goto joined_r0x0c2a0adc;
    }
  }
  uVar7 = FUN_0c2be628(*puVar10,auStack_128,0x100);
  FUN_0c29cd8c(param_1,0x2cbe950c,uVar7);
LAB_0c2a0c02:
  iVar16 = 0x1e;
LAB_0c2a0c04:
  *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
  if (iStack_23c != -1) {
    FUN_0c29669c(param_1,iVar14);
  }
LAB_0c2a0c1a:
  (*pcRam200d3014)(pcVar19);
  return iVar16;
}



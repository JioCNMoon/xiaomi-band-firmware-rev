// FUN_0c95647c @ 0xc95647c  (thumb)

int FUN_0c95647c(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char cVar8;
  ushort uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  char *pcVar13;
  int *unaff_r8;
  uint uVar14;
  undefined4 unaff_r10;
  uint uVar15;
  byte abStackY_1bf [191];
  uint uStack_e8;
  char cStack_d7;
  ushort uStack_d6;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  byte *pbStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  byte abStack_bc [64];
  uint uStack_7c;
  uint uStack_78;
  byte bStack_33;
  byte bStack_32;
  byte bStack_31;
  byte bStack_30;
  byte bStack_2f;
  char cStack_2e;
  char cStack_2c;
  byte bStack_2b;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cce983c,0x653,0);
LAB_0c956e24:
    FUN_0ca4ef40(3,0,0x2cce9320,0x2ce0d7d4,unaff_r10);
  }
  else {
    unaff_r8 = (int *)FUN_0ca58054(0x48);
    if (unaff_r8 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cbd81a0,0x2ce0d8e8,0x2cc740cc);
      return -0xc;
    }
    *unaff_r8 = param_1;
    *(undefined1 *)((int)unaff_r8 + 0x3f) = 0;
    *(undefined2 *)((int)unaff_r8 + 0x3d) = 0;
    *(undefined2 *)(unaff_r8 + 0xd) = 0xff00;
    if (*(int *)(param_1 + 0x20) == 0) {
      if (unaff_r8[0x11] != 0) goto LAB_0c9564c4;
      iVar2 = FUN_0c9576e8(param_1 + 0x10,0x2cce9700);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cce9b68,0x2ce0d7e4,0x2cc740cc);
        goto LAB_0c95651c;
      }
      iVar2 = FUN_0c957390();
      if (-1 < iVar2) goto LAB_0c9564ce;
      uVar7 = 0x2cce9b88;
LAB_0c956d42:
      FUN_0ca4ef40(3,0,uVar7,0x2ce0d7e4,0x2cc740cc,iVar2);
    }
    else {
      iVar2 = FUN_0c9f4e44();
      unaff_r8[0x11] = iVar2;
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cce9b44,0x2ce0d8e8,0x2cc740cc,*(undefined4 *)(param_1 + 0x20));
        iVar2 = -0x13;
        goto LAB_0c956d8a;
      }
LAB_0c9564c4:
      iVar2 = FUN_0c9f5058();
      if (iVar2 < 0) {
        uVar7 = 0x2cce9bb0;
        goto LAB_0c956d42;
      }
LAB_0c9564ce:
      iVar2 = FUN_0c9576e8(*unaff_r8 + 0x10,0x2cbd8250);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cce9bdc,0x2ce0d7e4,0x2cc740cc);
      }
      else {
        iVar2 = FUN_0c957390();
        if (iVar2 < 0) {
          uVar7 = 0x2cce9bfc;
          goto LAB_0c956d42;
        }
        iVar2 = FUN_0c9576e8(*unaff_r8 + 0x10,0x2cbd8248);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cbd8290,0x2ce0d7e4,0x2cc740cc);
        }
        else {
          FUN_0c9574e0();
          FUN_0c9fdf8c(20000);
          FUN_0c95747c(iVar2);
          FUN_0c9fdf8c(20000);
        }
      }
    }
LAB_0c95651c:
    unaff_r10 = 0x2cc740cc;
    FUN_0ca461b4(unaff_r8 + 5,0);
    iVar2 = FUN_0c9576e8(*unaff_r8 + 0x10,0x2cbd8258);
    if (iVar2 == 0) goto LAB_0c956e24;
    uVar3 = FUN_0c957390();
    if ((int)uVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce9c20,0x2ce0d7d4,0x2cc740cc,uVar3);
      if ((uVar3 & 0xff) == 0) goto LAB_0c95655c;
    }
    else {
      iVar4 = FUN_0c9575bc(iVar2,0xc9550f5,unaff_r8);
      if (iVar4 != 0) {
        FUN_0c9576ac(iVar2);
LAB_0c95655c:
        uVar6 = *(uint *)(*unaff_r8 + 0x18);
        pcVar13 = *(char **)(*unaff_r8 + 0x1c);
        uVar3 = uVar6;
        FUN_0ca4ef40(6,0,0x2cce9c84,0x2ce0d7c0,0x2cc740cc,uVar6);
        if (0 < (int)uVar6) {
          uVar14 = 0;
          do {
            FUN_0ca4ef40(6,0,0x2cce9cf4,0x2ce0d7c0,0x2cc740cc,*(undefined4 *)pcVar13);
            FUN_0ca4ef40(6,0,0x2cce9d10,0x2ce0d7ac,0x2cc740cc);
            uVar3 = *(uint *)(pcVar13 + 4);
            FUN_0ca4ef40(6,0,0x2cce9d30,0x2ce0d7ac,0x2cc740cc,uVar3);
            iVar2 = *(int *)(pcVar13 + 4);
            if (iVar2 == 1) {
              FUN_0ca4ef40(6,0,0x2cce9d44,0x2ce0d7ac,0x2cc740cc,uVar3);
              iVar2 = FUN_0c9576e8(*unaff_r8 + 0x10,0x2cbd8248);
              if (iVar2 == 0) {
                FUN_0ca4ef40(3,0,0x2cbd8290,0x2ce0d740,0x2cc740cc,uVar3);
              }
              else {
                FUN_0c95747c();
                FUN_0c9fdf8c(20000);
                FUN_0c9574e0(iVar2);
                FUN_0c9fdf8c(20000);
                FUN_0c95747c(iVar2);
              }
              FUN_0c9fdf8c(100000);
            }
            else if (iVar2 == 0) {
              FUN_0ca4ef40(6,0,0x2cce9d5c,0x2ce0d7ac,0x2cc740cc,uVar3);
              iVar2 = FUN_0c9576e8(*unaff_r8 + 0x10,0x2cbd8248);
              if (iVar2 == 0) goto LAB_0c956bca;
LAB_0c9569ea:
              FUN_0c95747c();
              FUN_0c9fdf8c(20000);
              FUN_0c9574e0(iVar2);
              FUN_0c9fdf8c(20000);
              FUN_0c95747c(iVar2);
            }
            else if (iVar2 - 2U < 2) {
              iVar2 = FUN_0c9576e8(*unaff_r8 + 0x10,0x2cbd8250);
              if (iVar2 == 0) {
                FUN_0ca4ef40(3,0,0x2cce96dc,0x2ce0d750,0x2cc740cc,uVar3);
              }
              else {
                FUN_0c95747c();
              }
              iVar2 = FUN_0c9576e8(*unaff_r8 + 0x10,0x2cbd8248);
              if (iVar2 != 0) goto LAB_0c9569ea;
LAB_0c956bca:
              FUN_0ca4ef40(3,0,0x2cbd8290,0x2ce0d740,0x2cc740cc,uVar3);
            }
            func_0x0c596e18(abStack_bc,0,0x40);
            FUN_0ca4ef40(6,0,0x2cce9d74,0x2ce0d790,0x2cc740cc,uVar3);
            bVar1 = *(uint *)(pcVar13 + 4) < 2;
            uStack_e8 = 3;
            uVar9 = 0x40;
LAB_0c956700:
            func_0x0c595e30(&uStack_7c,pcVar13,0x54);
            func_0x0c596e18(abStack_bc,0,uVar9);
            uStack_d6 = 0x40;
            iVar2 = FUN_0c9551c8(unaff_r8,pcVar13);
            if (iVar2 == 0) {
LAB_0c95672e:
              if (*(int *)(pcVar13 + 4) == 3) {
                uStack_d4 = 0;
                uStack_d0 = 0;
                pbStack_cc = (byte *)0x0;
                iStack_c8 = 0;
                uStack_c4 = 0;
                uStack_c0 = 0;
                FUN_0ca4ef40(6,0,0x2cce9db0,0x2ce0d778,0x2cc740cc,uVar3);
                iVar4 = *unaff_r8;
                uVar15 = uVar3;
                if (cStack_2c != '\0') {
                  do {
                    cVar8 = cStack_2c;
                    FUN_0c9fdf8c(5000);
                    cStack_d7 = '\0';
                    iVar5 = FUN_0c9576e8(*unaff_r8 + 0x10,0x2cbd8258);
                    if (iVar5 == 0) {
                      FUN_0ca4ef40(3,0,0x2cce9320,0x2ce0d814,0x2cc740cc);
LAB_0c956810:
                      FUN_0ca4ef40(3,0,0x2cce9460,0x2ce0d778,0x2cc740cc);
                      goto LAB_0c95681e;
                    }
                    iVar5 = FUN_0c957540(iVar5,&cStack_d7);
                    if (iVar5 < 0) goto LAB_0c956810;
                    if (cStack_d7 != '\0') goto LAB_0c956bdc;
                    cVar8 = cVar8 + -1;
                    FUN_0ca4ef40(6,0,0x2cce9df0,0x2ce0d778,0x2cc740cc);
                    cStack_2c = cVar8;
                    if (cVar8 == '\0') break;
                  } while( true );
                }
                uStack_d6 = 0;
                goto LAB_0c95681e;
              }
              iVar4 = FUN_0c955550(unaff_r8,&uStack_7c,abStack_bc,&uStack_d6);
              if (iVar4 == 0) goto LAB_0c9565a4;
              goto LAB_0c956820;
            }
            FUN_0ca4ef40(3,0,0x2cce9d98,0x2ce0d790,0x2cc740cc);
            iVar4 = iVar2;
LAB_0c956658:
            FUN_0ca4ef40(3,0,0x2cce9f6c,0x2ce0d7ac,0x2cc740cc,uVar3);
            iVar2 = iVar4;
            if (*(int *)(pcVar13 + 4) - 2U < 2) {
LAB_0c956a0c:
              iVar4 = FUN_0c9576e8(*unaff_r8 + 0x10,0x2cbd8250);
              if (iVar4 == 0) {
                FUN_0ca4ef40(3,0,0x2cce96dc,0x2ce0d750,0x2cc740cc,uVar3);
              }
              else {
                FUN_0c9574e0();
              }
              iVar4 = FUN_0c9576e8(*unaff_r8 + 0x10,0x2cbd8248);
              if (iVar4 == 0) {
                FUN_0ca4ef40(3,0,0x2cbd8290,0x2ce0d740,0x2cc740cc);
                if (iVar2 == 0) goto LAB_0c95691e;
                goto joined_r0x0c956a68;
              }
              FUN_0c95747c();
              FUN_0c9fdf8c(20000);
              FUN_0c9574e0(iVar4);
              FUN_0c9fdf8c(20000);
              FUN_0c95747c(iVar4);
              if (iVar2 != 0) goto joined_r0x0c956a68;
LAB_0c95691e:
              cVar8 = *pcVar13;
              if (cVar8 == '\x01') {
                FUN_0ca4ef40(6,0,0x2cce9f88,0x2ce0d72c,0x2cc740cc,uVar3);
LAB_0c956944:
                *(char *)((int)unaff_r8 + 0x35) = cVar8;
                uStack_7c = 0xffffffff;
                iVar2 = FUN_0c957214(0x2cbd6920,0x2cbcb1bc,&uStack_7c,4);
                if ((iVar2 < 0) || ((int)uStack_7c < 0)) {
                  uStack_7c = 0;
                  FUN_0ca4ef40(4,0,0x2cce9fcc,0x2ce0d71c,0x2cc740cc,iVar2);
                }
                FUN_0ca4ef40(6,0,0x2cce9ff8,0x2ce0d71c,0x2cc740cc,uStack_7c);
                uVar6 = *(byte *)((int)unaff_r8 + 0x35) & 0xf | uStack_7c << 4;
                uVar3 = uVar6;
                FUN_0ca4ef40(6,0,0x2ccea010,0x2ce0d72c,0x2cc740cc,uStack_7c,uVar6);
                uStack_7c = uVar6;
                iVar2 = FUN_0c957160(0x2cbd6920,0x2cbcb420,&uStack_7c,4);
                if (iVar2 < 0) {
                  FUN_0ca4ef40(3,0,0x2ccea038,0x2ce0d70c,0x2cc740cc,iVar2,uVar3);
                  FUN_0ca4ef40(3,0,0x2ccea058,0x2ce0d72c,0x2cc740cc);
                }
                else {
                  FUN_0ca4ef40(6,0,0x2ccea074,0x2ce0d70c,0x2cc740cc,uStack_7c,uVar3);
                }
              }
              else {
                if (cVar8 == '\0') {
                  FUN_0ca4ef40(6,0,0x2cce9fac,0x2ce0d72c,0x2cc740cc,uVar3);
                  goto LAB_0c956944;
                }
                FUN_0ca4ef40(3,0,0x2cce9cd0,0x2ce0d72c,0x2cc740cc,uVar3);
                *(undefined1 *)((int)unaff_r8 + 0x35) = 0xff;
              }
              goto LAB_0c956a9a;
            }
joined_r0x0c956a68:
            pcVar13 = pcVar13 + 0x54;
            uVar14 = uVar14 + 1;
            if (uVar6 == uVar14) break;
          } while( true );
        }
        FUN_0ca4ef40(3,0,0x2cce9cac,0x2ce0d7c0,0x2cc740cc,uVar3);
        FUN_0ca4ef40(3,0,0x2cce9cd0,0x2ce0d72c,0x2cc740cc);
        *(undefined1 *)((int)unaff_r8 + 0x35) = 0xff;
LAB_0c956a9a:
        iVar2 = FUN_0c9ffbfc(param_2,0x2ce0d8f8,0x1b6,unaff_r8);
        if (iVar2 == 0) {
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2ccea08c,0x2ce0d8e8,0x2cc740cc,iVar2);
        goto LAB_0c956d8a;
      }
      FUN_0ca4ef40(3,0,0x2cce9c4c,0x2ce0d7d4,0x2cc740cc);
    }
  }
  FUN_0ca4ef40(3,0,0x2cce9c64,0x2ce0d8e8,unaff_r10);
  iVar2 = 0;
LAB_0c956d8a:
  FUN_0ca57f88(unaff_r8);
  return iVar2;
LAB_0c956bdc:
  uStack_d4 = *(undefined4 *)(iVar4 + 0xc);
  uStack_d0 = CONCAT22(1,*(undefined2 *)(iVar4 + 8));
  pbStack_cc = abStack_bc;
  iStack_c8 = 2;
  if ((char)unaff_r8[0x10] == '\0') {
    iVar4 = FUN_0c94b950(*unaff_r8 + 4,&uStack_d4,1);
    if (iVar4 < 0) {
      if ((char)unaff_r8[0x10] == '\0') {
        uVar3 = FUN_0c94b9c0(*unaff_r8 + 4);
        if (-1 < (int)uVar3) {
          FUN_0ca4ef40(4,0,0x2cce9394,0x2ce0d84c,0x2cc740cc);
          goto LAB_0c956d2a;
        }
      }
      else {
        uVar3 = 0xfffffffb;
      }
      FUN_0ca4ef40(3,0,0x2cce9370,0x2ce0d84c,0x2cc740cc,uVar3);
      uVar15 = uVar3;
    }
    else if (iVar4 == 0) {
      if (*pbStack_cc != 0) {
        FUN_0ca4ef40(3,0,0x2cce9dd0,0x2ce0d778,0x2cc740cc);
        goto LAB_0c95681e;
      }
      uVar3 = (uint)pbStack_cc[1];
      FUN_0ca4ef40(6,0,0x2cce94a4,0x2ce0d778,0x2cc740cc,uVar3);
      pbVar11 = pbStack_cc + 1;
      uVar15 = (uint)*pbVar11 + bStack_2b + 2;
      if (uStack_d6 < uVar15) {
        FUN_0ca4ef40(3,0,0x2cce94cc,0x2ce0d778,0x2cc740cc,uVar15);
        goto LAB_0c95681e;
      }
      pbStack_cc = pbStack_cc + 2;
      iStack_c8 = (uint)*pbVar11 + (uint)bStack_2b;
      uVar10 = uVar3;
      if ((char)unaff_r8[0x10] == '\0') {
        iVar4 = FUN_0c94b950(*unaff_r8 + 4,&uStack_d4,1);
        if (iVar4 < 0) {
          if ((char)unaff_r8[0x10] == '\0') {
            uVar10 = FUN_0c94b9c0(*unaff_r8 + 4);
            if (-1 < (int)uVar10) {
              FUN_0ca4ef40(4,0,0x2cce9394,0x2ce0d84c,0x2cc740cc,uVar3);
              uVar10 = uVar3;
              goto LAB_0c956f8a;
            }
          }
          else {
            uVar10 = 0xfffffffb;
          }
          FUN_0ca4ef40(3,0,0x2cce9370,0x2ce0d84c,0x2cc740cc,uVar10);
        }
        else {
          uVar10 = uVar3;
          if (iVar4 == 0) {
            FUN_0ca4ef40(6,0,0x2cce9510,0x2ce0d778,0x2cc740cc,uVar15);
            pbVar11 = abStack_bc;
            do {
              pbVar12 = pbVar11 + 1;
              uVar3 = (uint)*pbVar11;
              FUN_0ca4ef40(6,0,0x2cce93b4,0x2ce0d778,0x2cc740cc,uVar3);
              pbVar11 = pbVar12;
            } while (abStack_bc + uVar15 != pbVar12);
            uStack_d6 = (ushort)uVar15;
LAB_0c9565a4:
            if (bVar1) {
              uStack_d6 = 0x40;
              bStack_2b = 0;
              func_0x0c596e18(abStack_bc,0,0x40);
              bVar1 = false;
              goto LAB_0c95672e;
            }
            uVar10 = (uint)(byte)uStack_d6;
            FUN_0ca4ef40(6,0,0x2cce9e70,0x2ce0d760,0x2cc740cc,uVar3);
            uVar15 = uStack_78;
            if (uStack_78 < 2) {
              uVar3 = 3;
              if (uVar10 < 4) goto LAB_0c956b12;
LAB_0c956888:
              uVar3 = (uint)abStack_bc[uVar10 - uVar3];
              uVar10 = uVar3;
              FUN_0ca4ef40(6,0,0x2cce9ee4,0x2ce0d760,0x2cc740cc,uVar3);
              if (cStack_2e == '\0') goto LAB_0c956646;
              if (uVar15 - 1 < 2) {
                uVar3 = uVar3 & 0xf0;
                if ((bStack_33 != uVar3) &&
                   ((cStack_2e == '\x01' ||
                    ((bStack_32 != uVar3 &&
                     ((cStack_2e == '\x02' ||
                      ((bStack_31 != uVar3 &&
                       ((cStack_2e == '\x03' ||
                        ((bStack_30 != uVar3 && ((cStack_2e == '\x04' || (bStack_2f != uVar3))))))))
                      )))))))) goto LAB_0c956646;
                FUN_0ca4ef40(6,0,0x2cce9f04,0x2ce0d760,0x2cc740cc,uVar3);
                goto LAB_0c956916;
              }
            }
            else {
              if (uStack_78 == 2) {
                uVar3 = bStack_2b + 4;
                if (uVar3 < uVar10) goto LAB_0c956888;
LAB_0c956b12:
                FUN_0ca4ef40(3,0,0x2cce9eb4,0x2ce0d760,0x2cc740cc,uVar10,uVar3);
                goto LAB_0c956646;
              }
              if (uStack_78 != 3) {
                uVar10 = uStack_78;
                FUN_0ca4ef40(3,0,0x2cce9e94,0x2ce0d760,0x2cc740cc,uStack_78);
                goto LAB_0c956646;
              }
              if (uVar10 < 6) {
                uVar3 = 5;
                goto LAB_0c956b12;
              }
              uVar3 = (uint)abStack_bc[5];
              uVar10 = uVar3;
              FUN_0ca4ef40(6,0,0x2cce9ee4,0x2ce0d760,0x2cc740cc,uVar3);
              if (cStack_2e == '\0') goto LAB_0c956646;
            }
            uVar3 = uVar3 & 0xf;
            if ((bStack_33 == uVar3) ||
               ((cStack_2e != '\x01' &&
                ((bStack_32 == uVar3 ||
                 ((cStack_2e != '\x02' &&
                  ((bStack_31 == uVar3 ||
                   ((cStack_2e != '\x03' &&
                    ((bStack_30 == uVar3 || ((cStack_2e != '\x04' && (uVar3 == bStack_2f))))))))))))
                )))) {
              FUN_0ca4ef40(6,0,0x2cce9f24,0x2ce0d760,0x2cc740cc,uVar3);
LAB_0c956916:
              if (1 < *(int *)(pcVar13 + 4) - 2U) goto LAB_0c95691e;
              goto LAB_0c956a0c;
            }
LAB_0c956646:
            FUN_0ca4ef40(3,0,0x2cce9f44,0x2ce0d790,0x2cc740cc,uVar10);
            iVar4 = 1;
            uVar3 = uVar10;
            goto LAB_0c956658;
          }
        }
      }
LAB_0c956f8a:
      FUN_0ca4ef40(3,0,0x2cce94f0,0x2ce0d778,0x2cc740cc,uVar10);
      uVar15 = uVar10;
      goto LAB_0c95681e;
    }
  }
LAB_0c956d2a:
  FUN_0ca4ef40(3,0,0x2cce9480,0x2ce0d778,0x2cc740cc,uVar15);
LAB_0c95681e:
  iVar4 = 1;
  uVar3 = uVar15;
LAB_0c956820:
  FUN_0ca4ef40(3,0,0x2cce94f0,0x2ce0d790,0x2cc740cc,uVar3);
  if ((abStack_bc[0] == 0x40) && (abStack_bc[3] == -1)) {
    FUN_0ca4ef40(6,0,0x2cce9e18,0x2ce0d790,0x2cc740cc,uVar3);
    goto LAB_0c956658;
  }
  uStack_e8 = uStack_e8 - 1 & 0xff;
  if (uStack_e8 == 0xff) goto LAB_0c956658;
  uVar3 = uStack_e8;
  FUN_0ca4ef40(3,0,0x2cce9e40,0x2ce0d790,0x2cc740cc,uStack_e8);
  FUN_0c9fdf8c(20000);
  uVar9 = uStack_d6;
  goto LAB_0c956700;
}



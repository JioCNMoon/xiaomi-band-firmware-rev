// FUN_0c2d56fc @ 0xc2d56fc  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_0c2d56fc(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  bool bVar18;
  longlong lVar19;
  undefined8 uVar20;
  longlong lVar21;
  undefined2 uStack_6e;
  undefined2 *puStack_6c;
  uint uStack_64;
  uint uStack_5c;
  char cStack_57;
  char cStack_56;
  char cStack_55;
  uint uStack_54;
  char acStack_50 [4];
  int iStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 < 2) {
    FUN_0ca410a0(6,0x2ccef414);
    FUN_0ca410a0(1,0x2cd296dc);
    puRam20101a88 = (undefined4 *)0x0;
    iRam20101a80 = 0;
    iRam20101a84 = 0;
    piRam20101a8c = (int *)0x0;
    if ((param_2 != 1) || (FUN_0c2d6c00(0,param_1), *(int *)(*(int *)(param_1 + 0x30) + 0x108) != 0)
       ) goto LAB_0c2d573c;
    uVar1 = FUN_0ca47eb0(2);
    FUN_0c2d1c2c(uVar1,0);
LAB_0c2d5782:
    uStack_5c = 2;
    goto code_r0x0c2d5786;
  }
  iVar2 = FUN_0ca4e878(*(undefined4 *)(param_3 + 4));
  FUN_0ca410a0(6,0x2ccef414);
  FUN_0ca410a0(1,0x2cd296dc);
  puRam20101a88 = (undefined4 *)0x0;
  piRam20101a8c = (int *)0x0;
  iRam20101a80 = 0;
  iRam20101a84 = 0;
  if (iVar2 != 0) {
    iVar3 = FUN_0ca4eea8(iVar2,0x2cbf34f0,2);
    if ((iVar3 != 0) && (iVar3 = FUN_0c2be414(iVar2,0x2cbf34f4), iVar3 == 0)) {
      FUN_0c2d6c00(0,param_1);
    }
    FUN_0ca57f88(iVar2);
  }
LAB_0c2d573c:
  uVar1 = FUN_0c2d1314(param_1,param_2,param_3);
  switch(uVar1) {
  case 0:
    if ((*(int *)(param_1 + 0x14) == 0) || (uStack_5c = FUN_0c2cc144(), uStack_5c == 0)) {
      iVar3 = *(int *)(param_1 + 0x30);
      iVar2 = FUN_0c2bccc8();
      if (iVar2 == 0) {
        if (*(int *)(param_1 + 0x14) != 0) {
          FUN_0c2cc2dc();
        }
        uStack_5c = 0x1b;
      }
      else {
        FUN_0c2bccfc(iVar2,1,2);
        FUN_0c2bccfc(iVar2,1,3);
        FUN_0c2bccfc(iVar2,1,4);
        FUN_0c2bccfc(iVar2,1,5);
        FUN_0c2bccfc(iVar2,1,6);
        FUN_0c2bccfc(iVar2,1,7);
        iVar17 = 0;
        do {
          uStack_5c = FUN_0c2d6a2c(iVar3,iVar17);
          iVar17 = iVar17 + 1;
          iVar3 = *(int *)(iVar3 + 0x2c8);
          if (uStack_5c != 0) {
            *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
            uStack_6e = *(undefined2 *)(param_1 + 2);
            goto code_r0x0c2d58aa;
          }
        } while (iVar3 != 0);
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
        uStack_6e = *(undefined2 *)(param_1 + 2);
        uVar4 = (uint)*(byte *)(param_1 + 0x20);
        if (uVar4 == 0) {
          uStack_54 = uStack_54 & 0xffffff00;
          uStack_5c = FUN_0c2d2538(param_1,iVar2,&uStack_54);
          if (uStack_5c == 0) {
            uVar4 = uStack_54 & 0xff;
            if (uVar4 == 0) {
              FUN_0c2d1c7c(param_1,0x2cbf353c);
              uStack_5c = 0x1a;
            }
            else if (piRam20101a8c != (int *)0x0) {
              uStack_64 = 0;
              piVar15 = piRam20101a8c;
code_r0x0c2d5bfe:
              while( true ) {
                uVar6 = FUN_0c2d1cac(param_1,piVar15);
                if ((uVar6 != 0) ||
                   ((*(int *)(param_1 + 0x14) != 0 && (uVar6 = FUN_0c2cc1b4(), uVar6 != 0))))
                goto code_r0x0c2d5d30;
                FUN_0c2d8f30(&piStack_48);
                uVar6 = FUN_0c29eacc(piVar15[4]);
                uVar7 = FUN_0c2d1d78(param_1,piVar15,uVar6,acStack_50,&iStack_4c);
                uStack_64 = uVar7;
                if (acStack_50[0] == '\0') break;
                FUN_0c2d8284(iStack_4c);
              }
              uVar14 = uVar4;
              if (uVar7 != 2) {
                uVar14 = uVar7 - 0x1b & 0xff;
                if (uVar14 < 0x16) {
                  uVar14 = 0x214001U >> uVar14 & 1;
                  if (uVar14 == 0) {
code_r0x0c2d5cea:
                    uVar14 = (uint)*(byte *)(param_1 + 0x18);
                    if (*(byte *)(param_1 + 0x18) == 0) goto code_r0x0c2d5cf0;
                  }
                }
                else {
                  if (uVar7 != 0) goto code_r0x0c2d5cea;
code_r0x0c2d5cf0:
                  uVar6 = FUN_0c2d2538(param_1,iVar2,&uStack_54);
                  uVar14 = uVar4;
                  uStack_64 = uVar6;
                  if (uVar6 == 0) {
                    uVar14 = 0;
                    uStack_64 = uVar7;
                  }
                }
              }
              piVar16 = (int *)*piVar15;
              puVar9 = (undefined4 *)piVar15[1];
              piVar10 = piVar16;
              if (puVar9 != (undefined4 *)0x0) {
                *puVar9 = piVar16;
                piVar10 = piRam20101a8c;
              }
              piRam20101a8c = piVar10;
              iVar3 = iRam20101a80 + -1;
              iVar17 = iRam20101a84 + -1 + (uint)(iRam20101a80 != 0);
              if (piVar16 != (int *)0x0) {
                piVar16[1] = (int)puVar9;
                FUN_0ca57f88(piVar15);
                iRam20101a80 = iVar3;
                iRam20101a84 = iVar17;
                if (uVar14 != 0) goto code_r0x0c2d5d30;
                piVar15 = piVar16;
                if (*(int *)(param_1 + 0x1c) != 0) {
                  FUN_0c2d8f30(&uStack_38);
                  iVar3 = FUN_0c2d8f80(uStack_38,uStack_34,uStack_30,uStack_2c,piStack_48,uStack_44,
                                       uStack_40,uStack_3c);
                  if (iVar3 < *(int *)(param_1 + 0x1c)) {
                    FUN_0c2d1bd4(param_1,0x2cbf3554,iVar3,*(int *)(param_1 + 0x1c) - iVar3);
                    FUN_0c2d8284(*(int *)(param_1 + 0x1c) - iVar3);
                  }
                }
                goto code_r0x0c2d5bfe;
              }
              puRam20101a88 = puVar9;
              FUN_0ca57f88(piVar15);
              iRam20101a80 = iVar3;
              iRam20101a84 = iVar17;
code_r0x0c2d5d30:
              if ((uStack_64 != 0) || (uStack_64 = uVar6, uVar6 != 0)) {
                iVar3 = *(int *)(param_1 + 0x34);
                if (iVar3 != 0) {
                  if (*(int *)(iVar3 + 0x2d8) != 0) {
                    FUN_0c2d8c20();
                    *(undefined4 *)(iVar3 + 0x2d8) = 0;
                  }
                  FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x2dc));
                  *(undefined4 *)(iVar3 + 0x2dc) = 0;
                  FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x2e0));
                  *(undefined4 *)(iVar3 + 0x2e0) = 0;
                  FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x2e4));
                  *(undefined4 *)(iVar3 + 0x2e4) = 0;
                  if (*(int *)(iVar3 + 0x2d4) != 0) {
                    FUN_0c2d8c20();
                    *(undefined4 *)(iVar3 + 0x2d4) = 0;
                  }
                }
                uStack_5c = uStack_64;
              }
            }
          }
        }
        else {
          uStack_54 = 1;
          FUN_0c2d8f30(&uStack_38);
          lVar19 = FUN_0ca4fa14(0);
          iVar3 = FUN_0c2b3bcc();
          if (iVar3 == 0) {
            uStack_5c = 0x1b;
          }
          else {
            uStack_5c = FUN_0c2d551c(param_1,iVar3,iVar2,&cStack_57,&cStack_56);
            if (uStack_5c == 0) {
              cVar11 = '\0';
              uVar6 = 0;
code_r0x0c2d59a8:
              if (uStack_54 == 0) {
                if ((cStack_57 == '\0') || (cVar11 != '\0')) {
code_r0x0c2d59b4:
                  FUN_0c2d7350(param_1,&uStack_38,1);
                  goto code_r0x0c2d59c4;
                }
              }
              else if (cVar11 != '\0') goto code_r0x0c2d59fc;
              do {
                uVar7 = 0;
code_r0x0c2d5a08:
                iVar17 = FUN_0c2b3c60(iVar3,0,0,1000,0);
                if (iVar17 != 0) {
                  FUN_0c2d7350(param_1,&uStack_38,0);
                  FUN_0c2d7350(param_1,&uStack_38,1);
code_r0x0c2d5a3e:
                  if (iVar17 == 3) {
                    uStack_5c = 0x1b;
                  }
                  else {
                    uStack_5c = 0x2b;
                  }
                  break;
                }
                iVar17 = FUN_0c2b61cc(iVar3,&uStack_54);
                FUN_0c2d7350(param_1,&uStack_38,0);
                if (iVar17 != 0) {
                  FUN_0c2d7350(param_1,&uStack_38,1);
                  goto code_r0x0c2d5a3e;
                }
                uVar14 = 0;
                while (iVar17 = FUN_0c2b3cec(iVar3,acStack_50), iVar17 != 0) {
                  uVar1 = *(undefined4 *)(iVar17 + 4);
                  cVar11 = *(char *)(iVar17 + 8);
                  FUN_0c29ec84(uVar1,0x100015,&piStack_48);
                  FUN_0c2b49b0(iVar3,uVar1);
                  if ((((char)piStack_48[0x48] != '\0') && (cVar11 == '*')) &&
                     (piStack_48[0x58] != 0)) {
                    FUN_0c2b0b2c(piStack_48[0x58],0x100,0x2cbf3500);
                  }
                  uVar5 = FUN_0c2d1d78(param_1,piStack_48,cVar11,&cStack_55,&iStack_4c);
                  FUN_0c2d7880(piStack_48);
                  iVar17 = iStack_4c;
                  iRam2010197c = iRam2010197c + -1;
                  uVar14 = uVar4;
                  if (cStack_55 == '\0') {
                    uVar13 = uVar4;
                    if (uVar5 == 0) {
                      if (uStack_5c != 2) {
                        uVar12 = uStack_5c - 0x1b & 0xff;
                        uVar13 = uVar7;
                        uVar5 = uStack_5c;
                        if (uVar12 < 0x16) {
                          uVar13 = 0x214001U >> uVar12 & 1;
                          uVar5 = uVar13;
                        }
joined_r0x0c2d5b94:
                        if (uVar5 == 0) goto code_r0x0c2d5b96;
                      }
                    }
                    else {
                      if ((*(byte *)(piStack_48 + 0x48) != 0) && (uStack_5c != 0)) {
                        uVar13 = (uint)*(byte *)(piStack_48 + 0x48);
                        uVar5 = uStack_5c;
                      }
                      uStack_5c = uVar5;
                      if (uStack_5c != 2) {
                        uVar5 = uStack_5c - 0x1b & 0xff;
                        if (uVar5 < 0x16) {
                          uVar13 = 0x214001U >> uVar5 & 1;
                          uVar5 = uVar13;
                          goto joined_r0x0c2d5b94;
                        }
code_r0x0c2d5b96:
                        uVar13 = uVar7;
                        if (*(byte *)(param_1 + 0x18) != 0) {
                          uVar13 = (uint)*(byte *)(param_1 + 0x18);
                        }
                      }
                    }
                    piVar10 = (int *)*piStack_48;
                    puVar9 = (undefined4 *)piStack_48[1];
                    piVar15 = piVar10;
                    if (puVar9 != (undefined4 *)0x0) {
                      *puVar9 = piVar10;
                      piVar15 = piRam20101a8c;
                    }
                    piRam20101a8c = piVar15;
                    if (piVar10 != (int *)0x0) {
                      piVar10[1] = (int)puVar9;
                      puVar9 = puRam20101a88;
                    }
                    puRam20101a88 = puVar9;
                    FUN_0ca57f88();
                    bVar18 = iRam20101a80 != 0;
                    iRam20101a80 = iRam20101a80 + -1;
                    iRam20101a84 = iRam20101a84 + -1 + (uint)bVar18;
                    uVar7 = uVar13;
                  }
                  else {
                    *(undefined1 *)((int)piStack_48 + 0x115) = 0;
                    if (iStack_4c == 0) {
                      iVar17 = 0;
                      iVar8 = 0;
                    }
                    else {
                      uVar20 = FUN_0ca4fa14();
                      uVar5 = iVar17 / 1000;
                      iVar17 = uVar5 + (uint)uVar20;
                      iVar8 = (int)((ulonglong)uVar20 >> 0x20) +
                              ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,(uint)uVar20);
                    }
                    piStack_48[0x46] = iVar17;
                    piStack_48[0x47] = iVar8;
                  }
                }
                if (uVar7 != 0) {
joined_r0x0c2d5e98:
                  if (uStack_54 == 0) goto code_r0x0c2d59b4;
code_r0x0c2d59fc:
                  bVar18 = uVar6 == 0;
                  uVar6 = uVar4;
                  uVar7 = uVar4;
                  piVar15 = piRam20101a8c;
                  if (bVar18) {
                    for (; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
                      while (*(char *)((int)piVar15 + 0x115) == '\0') {
                        piVar15 = (int *)*piVar15;
                        if (piVar15 == (int *)0x0) goto code_r0x0c2d5a08;
                      }
                      *(undefined1 *)(piVar15 + 0x48) = 1;
                    }
                  }
                  goto code_r0x0c2d5a08;
                }
                lVar21 = lVar19;
                if ((uVar14 != 0) || (lVar21 = FUN_0ca4fa14(), lVar19 != lVar21)) {
                  uVar7 = FUN_0c2d551c(param_1,iVar3,iVar2,&cStack_57,&cStack_56);
                  if (uVar7 != 0) {
                    uStack_5c = uVar7;
                  }
                  lVar19 = lVar21;
                  if (cStack_56 == '\0') goto code_r0x0c2d5e78;
                  uStack_54 = 1;
                  if (uStack_5c != 2) goto code_r0x0c2d5e80;
                  goto code_r0x0c2d59fc;
                }
code_r0x0c2d5e78:
                if (uStack_5c == 2) goto joined_r0x0c2d5e98;
code_r0x0c2d5e80:
                uVar7 = uStack_5c - 0x1b & 0xff;
                if (uVar7 < 0x16) {
                  if ((int)((0x214001U >> uVar7) << 0x1f) < 0) goto joined_r0x0c2d5e98;
                  goto code_r0x0c2d5e9e;
                }
                if (uStack_5c != 0) goto code_r0x0c2d5e9e;
                if ((uStack_54 == 0) && (cStack_57 == '\0')) goto code_r0x0c2d59b4;
              } while( true );
            }
code_r0x0c2d59c4:
            FUN_0c2b47b0(iVar3);
          }
        }
code_r0x0c2d58aa:
        puStack_6c = (undefined2 *)(param_1 + 2);
        if (piRam20101a8c != (int *)0x0) {
          piVar15 = piRam20101a8c;
          while( true ) {
            uVar4 = FUN_0c2d1d78(param_1,piVar15,uStack_5c,&iStack_4c,&piStack_48);
            if (uStack_5c == 0) {
              uStack_5c = uVar4;
            }
            FUN_0c2d5ef4(piVar15[2]);
            piVar16 = (int *)*piVar15;
            puVar9 = (undefined4 *)piVar15[1];
            piVar10 = piVar16;
            if (puVar9 != (undefined4 *)0x0) {
              *puVar9 = piVar16;
              piVar10 = piRam20101a8c;
            }
            piRam20101a8c = piVar10;
            iVar3 = iRam20101a80 + -1;
            iVar17 = iRam20101a84 + -1 + (uint)(iRam20101a80 != 0);
            if (piVar16 == (int *)0x0) break;
            piVar16[1] = (int)puVar9;
            FUN_0ca57f88(piVar15);
            piVar15 = piVar16;
            iRam20101a80 = iVar3;
            iRam20101a84 = iVar17;
          }
          puRam20101a88 = puVar9;
          FUN_0ca57f88(piVar15);
          iRam20101a80 = iVar3;
          iRam20101a84 = iVar17;
        }
        *puStack_6c = uStack_6e;
        FUN_0c2bce58(iVar2);
        if (*(int *)(param_1 + 0x14) != 0) {
          FUN_0c2cc2dc();
          FUN_0c2cc35c(param_1);
        }
      }
    }
    else {
      FUN_0c2d1c7c(param_1,0x2cbf6e20);
    }
    goto code_r0x0c2d5786;
  default:
    goto LAB_0c2d5782;
  case 5:
    FUN_0c2d162c(*(undefined4 *)(param_1 + 0x28));
    break;
  case 7:
    FUN_0c2d1724();
    break;
  case 8:
    FUN_0c2d1828();
    break;
  case 0xd:
    uStack_5c = 1;
    goto code_r0x0c2d5786;
  case 0x15:
    uStack_5c = 0x1a;
    goto code_r0x0c2d5786;
  }
  uStack_5c = 0;
code_r0x0c2d5786:
  FUN_0c2d9de8(param_1);
  return uStack_5c;
code_r0x0c2d5e9e:
  cVar11 = *(char *)(param_1 + 0x18);
  goto code_r0x0c2d59a8;
}



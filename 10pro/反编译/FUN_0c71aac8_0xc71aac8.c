// FUN_0c71aac8 @ 0xc71aac8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c71aac8(int *param_1,short *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  uint *puVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined2 *puVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined4 *puVar22;
  int *piVar23;
  undefined1 uVar24;
  short sVar25;
  int *piVar26;
  int *piVar27;
  int iVar28;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *in_r12;
  ushort *puVar29;
  int *piVar30;
  bool bVar31;
  undefined8 uVar32;
  undefined1 uStack_75;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  int iStack_5c;
  uint *puStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  byte bStack_44;
  uint uStack_40;
  byte bStack_3c;
  undefined1 auStack_3b [8];
  byte bStack_33;
  undefined1 auStack_32 [2];
  undefined1 auStack_30 [12];
  
  iVar28 = *param_1;
  piVar16 = param_3;
  piVar11 = (int *)FUN_0c710f90();
  if (param_3 != (int *)0x11) {
    piVar12 = (int *)FUN_0c710e70(param_1);
    switch(piVar12) {
    case (int *)0x0:
    case (int *)0x1:
      if (8 < (int)param_3 - 0x11U) {
        return piVar12;
      }
      iVar28 = FUN_0c714708(0x2cc240a4);
      if (iVar28 != 0) {
        FUN_0c6427d0(0x2cc247d0,param_3,0x11);
      }
      uStack_75 = 8;
      piVar16 = (int *)FUN_0c710448(piVar11,param_3,3,&uStack_75);
      return piVar16;
    default:
      goto LAB_0c71ab0e;
    case (int *)0x3:
      if (param_3 == (int *)0x12) {
        sVar25 = *param_2;
        if (sVar25 == 0xd) {
          FUN_0c710f40(iVar28,15000);
          func_0x0c4c8db0(iVar28 + 0x78,*(int *)(param_2 + 4) + 2,0x40);
          func_0x0c4c8db0(iVar28 + 0xbc,*(int *)(param_2 + 6) + 2,0x20);
          func_0x0c4c8db0(iVar28 + 0x28,*(int *)(param_2 + 8) + 2,0x10);
          iRam201390e4 = FUN_0c64288c();
          func_0x0c4c8db0(param_1 + 8,iVar28 + 0x18,0x10);
          func_0x0c4c8db0(param_1 + 0xc,iVar28 + 0x78,0x40);
          FUN_0c710dc8(param_1,4);
          uVar24 = 0xe;
LAB_0c71af1e:
          if ((code *)param_1[0x1c] == (code *)0x0) {
            return param_1;
          }
          uVar8 = *(undefined2 *)(param_1[0x33] + 0xe);
          *(undefined1 *)(param_1 + 7) = uVar24;
                    /* WARNING: Could not recover jumptable at 0x0c710eee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar16 = (int *)(*(code *)param_1[0x1c])(uVar8,param_1 + 7);
          return piVar16;
        }
LAB_0c71ab08:
        if (sVar25 != 3) {
          return piVar12;
        }
        iVar13 = FUN_0c714708(0x2cc240a4);
        if (iVar13 != 0) {
          FUN_0c6427d0(0x2cc24804,(char)param_2[4]);
        }
LAB_0c71af36:
        *(undefined1 *)(param_1 + 8) = 8;
      }
      else {
        iVar13 = FUN_0c714708(0x2cc240a4);
        if (iVar13 != 0) {
          FUN_0c6427d0(0x2cc247d0,param_3,0x12);
        }
LAB_0c71ae34:
        uStack_75 = 8;
        FUN_0c710448(piVar11,param_3,3,&uStack_75);
        *(undefined1 *)(param_1 + 8) = 8;
      }
      break;
    case (int *)0x6:
      if (param_3 != (int *)0x13) {
        iVar13 = FUN_0c714708(0x2cc240a4);
        if (iVar13 != 0) {
          FUN_0c6427d0(0x2cc247d0,param_3,0x13);
        }
        goto LAB_0c71ae34;
      }
      sVar25 = *param_2;
      if (sVar25 != 0xf) goto LAB_0c71ab08;
      FUN_0c710f40(iVar28,10000);
      piVar16 = (int *)hidd_receive_report_cb(0x80);
      if (piVar16 == (int *)0x0) {
        iVar13 = FUN_0c714708(0x2cc240a4);
        if (iVar13 != 0) {
          FUN_0c6427d0(0x2cc24830);
        }
      }
      else {
        iRam201390e4 = FUN_0c64288c();
        func_0x0c4c8db0(piVar16,iVar28 + 0x78,0x40);
        func_0x0c4c8db0(piVar16 + 0x10,iVar28 + 0x38);
        FUN_0c642478(piVar16,0x80,piVar16);
        uVar15 = FUN_0c714708(0x2cc240a4);
        if (4 < uVar15) {
          iVar13 = FUN_0c64288c();
          FUN_0c6427d0(0x2cc24430,0x2cb5d78c,iVar13 - iRam201390e4);
        }
        iVar17 = *piVar16;
        iVar13 = iVar17 / 1000000;
        if (iVar17 != iVar13 * 1000000) {
          iVar13 = iVar13 + (iVar17 >> 0x1f);
        }
        iVar17 = iVar17 + iVar13 * -1000000;
        uVar15 = FUN_0c714708(0x2cc240a4);
        if (4 < uVar15) {
          FUN_0c6427d0(0x2cc24860,iVar17);
        }
        iVar13 = (iVar17 / 10) / 10;
        iVar9 = iVar13 / 10;
        iVar10 = iVar9 / 10;
        iVar2 = iVar10 / 10;
        cVar1 = (char)iVar2;
        cVar3 = (char)iVar10;
        cVar5 = (char)iVar9;
        cVar6 = (char)iVar13;
        cVar4 = (char)(iVar17 / 10);
        *(char *)(iVar28 + 0xfc) = cVar1 + (char)(iVar2 / 10) * -10 + '0';
        *(char *)(iVar28 + 0xfd) = cVar3 + cVar1 * -10 + '0';
        *(char *)(iVar28 + 0x101) = (char)iVar17 + cVar4 * -10 + '0';
        *(char *)(iVar28 + 0x100) = cVar4 + cVar6 * -10 + '0';
        *(char *)(iVar28 + 0xfe) = cVar5 + cVar3 * -10 + '0';
        *(char *)(iVar28 + 0xff) = cVar6 + cVar5 * -10 + '0';
        iRam201390e4 = FUN_0c64288c();
        iVar13 = iVar28 + 0xfc;
        func_0x0c4c8db0(piVar16,*(int *)(param_2 + 4) + 2,0x10);
        func_0x0c4c8db0(piVar16 + 4,iVar13,6);
        FUN_0c642444(iVar28 + 0x102,0x10,piVar16,0x16,piVar16);
        uVar15 = FUN_0c714708(0x2cc240a4);
        if (4 < uVar15) {
          iVar17 = FUN_0c64288c();
          FUN_0c6427d0(0x2cc24430,0x2cc20e14,iVar17 - iRam201390e4);
        }
        uVar15 = FUN_0c714708(0x2cc240a4);
        if (4 < uVar15) {
          FUN_0c6427f4(0x2cc2487c,*(int *)(param_2 + 4) + 2,0x10);
        }
        uVar15 = FUN_0c714708(0x2cc240a4);
        if (4 < uVar15) {
          FUN_0c6427f4(0x2cc2489c,iVar13,6);
        }
        uVar15 = FUN_0c714708(0x2cc240a4);
        if (4 < uVar15) {
          FUN_0c6427f4(0x2cc20ed0,piVar16,0x20);
        }
        uVar15 = FUN_0c714708(0x2cc240a4);
        if (4 < uVar15) {
          FUN_0c6427f4(0x2cc20eb0,*(undefined2 **)(param_2 + 6) + 1,**(undefined2 **)(param_2 + 6));
        }
        iVar17 = FUN_0c130b48(piVar16,*(undefined2 **)(param_2 + 6) + 1,
                              **(undefined2 **)(param_2 + 6));
        if (iVar17 != 0) {
          iVar17 = FUN_0c714708(0x2cc240a4);
          if (iVar17 != 0) {
            FUN_0c6427d0(0x2cc248ac);
          }
          FUN_0c6427f4(0x2cc24514,iVar28 + 0x102,0x10);
          FUN_0c6427f4(0x2cc2487c,*(int *)(param_2 + 4) + 2,0x10);
          FUN_0c6427f4(0x2cc2489c,iVar13,6);
          FUN_0c6427f4(0x2cc20ed0,piVar16,0x20);
          FUN_0c6427f4(0x2cc20eb0,*(undefined2 **)(param_2 + 6) + 1,**(undefined2 **)(param_2 + 6));
          uStack_75 = 7;
          FUN_0c710448(piVar11,0x13,3,&uStack_75);
          FUN_0c5f9cf0(piVar16);
          *(undefined1 *)(param_1 + 8) = 8;
          break;
        }
        FUN_0c5f9cf0(piVar16);
        puVar14 = (undefined2 *)hidd_receive_report_cb(**(ushort **)(param_2 + 8) + 4);
        *(undefined2 **)(iVar28 + 0xb8) = puVar14;
        if (puVar14 != (undefined2 *)0x0) {
          *puVar14 = **(undefined2 **)(param_2 + 8);
          func_0x0c4c8db0(*(int *)(iVar28 + 0xb8) + 2,*(undefined2 **)(param_2 + 8) + 1,
                          **(undefined2 **)(param_2 + 8));
          FUN_0c710dc8(param_1,7);
          if (cRam200defe3 == '\0') {
            iVar28 = FUN_0c717e94();
            if (iVar28 == 0) {
              iVar28 = FUN_0c714708(0x2cc240a4);
              if (iVar28 != 0) {
                FUN_0c6427d0(0x2cc241e8,0x2cd9e750,piVar11);
              }
            }
            else {
              iVar13 = *(int *)(iVar28 + 0x3c);
              iVar17 = iVar28 + 0x3c;
              if (iVar13 != 0) {
                iVar9 = FUN_0c710e70(iVar17);
                uVar15 = FUN_0c714708(0x2cc240a4);
                if (3 < uVar15) {
                  uStack_48 = (uint)*(byte *)(iVar13 + 0x101);
                  uStack_4c = (uint)*(byte *)(iVar13 + 0x100);
                  uStack_50 = (uint)*(byte *)(iVar13 + 0xff);
                  uStack_54 = (uint)*(byte *)(iVar13 + 0xfe);
                  puStack_58 = (uint *)(uint)*(byte *)(iVar13 + 0xfd);
                  FUN_0c6427d0(0x2cc24608,0x2cd9e750,iVar9,*(undefined1 *)(iVar13 + 0xfc));
                }
                if (iVar9 == 7) {
                  FUN_0c710f40(iVar13,15000);
                  piVar16 = (int *)TOUCH_DOUBLE_CLICK();
                  if (piVar16 != (int *)0x0) {
                    FUN_0c642150(*piVar16 + 2,0x10);
                    uVar15 = FUN_0c714708(0x2cc240a4);
                    if (4 < uVar15) {
                      FUN_0c6427f4(0x2cc24688,(undefined2 *)*piVar16 + 1,*(undefined2 *)*piVar16);
                    }
                    iRam201390e4 = FUN_0c64288c();
                    func_0x0c4c8db0(&uStack_40,*piVar16 + 2,0x10);
                    func_0x0c4c8db0(auStack_30,iVar13 + 0xfc,6);
                    puStack_58 = &uStack_40;
                    FUN_0c642444(iVar13 + 0x102,0x10,&uStack_40,0x16);
                    uVar15 = FUN_0c714708(0x2cc240a4);
                    if (4 < uVar15) {
                      iVar28 = FUN_0c64288c();
                      FUN_0c6427d0(0x2cc24430,0x2cc20e14,iVar28 - iRam201390e4);
                    }
                    func_0x0c4c8db0(piVar16[1] + 2,&uStack_40,0x20);
                    uVar15 = FUN_0c714708(0x2cc240a4);
                    if (4 < uVar15) {
                      FUN_0c6427f4(0x2cc246b0,(undefined2 *)piVar16[1] + 1,*(undefined2 *)piVar16[1]
                                  );
                    }
                    iRam201390e4 = FUN_0c64288c();
                    puStack_58 = (uint *)(piVar16[2] + 2);
                    FUN_0c642444(iVar13 + 0xdc,0x20,*(undefined2 **)(iVar13 + 0xb8) + 1,
                                 **(undefined2 **)(iVar13 + 0xb8));
                    uVar15 = FUN_0c714708(0x2cc240a4);
                    if (4 < uVar15) {
                      iVar28 = FUN_0c64288c();
                      FUN_0c6427d0(0x2cc24430,0x2cc20e14,iVar28 - iRam201390e4);
                    }
                    uVar15 = FUN_0c714708(0x2cc240a4);
                    if (4 < uVar15) {
                      FUN_0c6427f4(0x2cc246d4,*(undefined2 **)(iVar13 + 0xb8) + 1,
                                   **(undefined2 **)(iVar13 + 0xb8));
                    }
                    uVar15 = FUN_0c714708(0x2cc240a4);
                    if (4 < uVar15) {
                      FUN_0c6427f4(0x2cc246f0,(undefined2 *)piVar16[2] + 1,*(undefined2 *)piVar16[2]
                                  );
                    }
                    if (*(int *)(iVar13 + 0xb8) != 0) {
                      FUN_0c5f9cf0();
                      *(undefined4 *)(iVar13 + 0xb8) = 0;
                    }
                    FUN_0c710448(piVar11,0x13,0x10,piVar16);
                    CHARGER(piVar16);
                    FUN_0c710dc8(iVar17,8);
                    return (int *)0x0;
                  }
                  iVar9 = FUN_0c714708(0x2cc240a4);
                  if (iVar9 != 0) {
                    FUN_0c6427d0(0x2cc24650);
                  }
                  uVar24 = 100;
                  piVar16 = (int *)0xfffffffe;
                }
                else {
                  iVar10 = FUN_0c714708(0x2cc240a4);
                  if (iVar10 != 0) {
                    FUN_0c6427d0(0x2cc2424c,7,iVar9);
                  }
                  uVar24 = 8;
                  piVar16 = (int *)0xffffffff;
                }
                uStack_40 = CONCAT31(uStack_40._1_3_,uVar24);
                FUN_0c710448(piVar11,0x13,3,&uStack_40);
                *(undefined1 *)(iVar28 + 0x5c) = 8;
                FUN_0c710edc(iVar17,4);
                FUN_0c710ea4(iVar17);
                FUN_0c710d6c(iVar17,0);
                if (*(int *)(iVar13 + 0xb8) == 0) {
                  return piVar16;
                }
                FUN_0c5f9cf0();
                *(undefined4 *)(iVar13 + 0xb8) = 0;
                return piVar16;
              }
              iVar28 = FUN_0c714708(0x2cc240a4);
              if (iVar28 != 0) {
                FUN_0c6427d0(0x2cc240d8,0x3a6,piVar11);
              }
            }
            return (int *)0xffffffff;
          }
          func_0x0c4c8db0(param_1 + 8,iVar13,6);
          uVar24 = 0xb;
          goto LAB_0c71af1e;
        }
        iVar13 = FUN_0c714708(0x2cc240a4);
        if (iVar13 != 0) {
          FUN_0c6427d0(0x2cc248d8);
        }
      }
      uStack_75 = 100;
      FUN_0c710448(piVar11,0x13,3,&uStack_75);
      *(undefined1 *)(param_1 + 8) = 8;
      break;
    case (int *)0x7:
    case (int *)0x8:
      if (param_3 != (int *)0x19) {
        iVar13 = FUN_0c714708(0x2cc240a4);
        if (iVar13 != 0) {
          FUN_0c6427d0(0x2cc247d0,param_3,0x19);
        }
        goto LAB_0c71ae34;
      }
      sVar25 = *param_2;
      if (sVar25 == 0x1d) {
        piVar12 = (int *)FUN_0c710e70(param_1);
        if (piVar12 == (int *)0x7) {
          iVar13 = FUN_0c714708(0x2cc240a4);
          if (iVar13 != 0) {
            FUN_0c6427d0(0x2cc24908,*param_2);
          }
          uStack_75 = 100;
          FUN_0c710448(piVar11,0x19,3,&uStack_75);
          *(undefined1 *)(param_1 + 8) = 8;
          break;
        }
        sVar25 = *param_2;
        if (sVar25 == 0x1d) {
          func_0x0c4c8980(&puStack_58,0,0x30);
          FUN_0c710f40(iVar28,15000);
          uStack_74 = uRam2cc24b1c;
          uStack_70 = uRam2cc24b20;
          uStack_6c = uRam2cc24b24;
          iRam201390e4 = FUN_0c64288c();
          puVar29 = *(ushort **)(param_2 + 4) + 1;
          iVar13 = **(ushort **)(param_2 + 4) - 4;
          iVar13 = FUN_0c642514(iVar28 + 0x102,&uStack_74,0xc,0x2cc24938,9,puVar29,iVar13,puVar29,
                                iVar13 + (int)puVar29,4);
          uVar15 = FUN_0c714708(0x2cc240a4);
          if (4 < uVar15) {
            iVar17 = FUN_0c64288c();
            FUN_0c6427d0(0x2cc24430,0x2cc24944,iVar17 - iRam201390e4);
          }
          if (iVar13 == 0) {
            iRam201390e4 = FUN_0c64288c();
            FUN_0c70ddb8(auStack_68,*(ushort **)(param_2 + 4) + 1,**(ushort **)(param_2 + 4) - 4);
            iVar13 = FUN_0c70eb1c(auStack_68,0x2cd91860,&puStack_58);
            uVar15 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar15) {
              iVar17 = FUN_0c64288c();
              FUN_0c6427d0(0x2cc24430,0x2cc20f64,iVar17 - iRam201390e4);
            }
            if (iVar13 != 0) {
              uVar15 = FUN_0c714708(0x2cc240a4);
              if (3 < uVar15) {
                FUN_0c6427d0(0x2cc249e4,0x2cd9e798,puStack_58);
              }
              if ((char)uStack_54 != '\0') {
                *(undefined1 *)(param_1 + 8) = (undefined1)uStack_50;
                param_1[9] = uStack_4c;
                if (uStack_48 != 0) {
                  uStack_48 = FUN_0c71491c();
                }
                uVar15 = (uint)bStack_3c;
                param_1[10] = uStack_48;
                param_1[0xb] = 0;
                if (uVar15 != 0) {
                  uVar15 = FUN_0c71491c(auStack_3b);
                }
                param_1[0xc] = uVar15;
                uVar15 = (uint)bStack_33;
                if (uVar15 != 0) {
                  uVar15 = FUN_0c71491c(auStack_32);
                }
                param_1[0xd] = uVar15;
                uVar15 = (uint)bStack_44;
                if (bStack_44 != 0) {
                  uVar15 = uStack_40;
                }
                param_1[0xe] = uVar15;
                FUN_0c710f24(param_1,(int)(char)param_1[8]);
                FUN_0c710edc(param_1,0xc);
              }
              iVar13 = FUN_0c641f74(0x2cc20c70,iVar28 + 0x112,0x10);
              if (iVar13 == 0) {
                iVar13 = FUN_0c641f74(0x2cc22284,iVar28 + 0x122,0x10);
                if (iVar13 == 0) {
                  iVar13 = FUN_0c641f74(0x2cc22298,iVar28 + 0x132,0x10);
                  puVar7 = puStack_58;
                  if (iVar13 == 0) {
                    uVar8 = func_0x0c4c85b0(puStack_58);
                    iVar13 = FUN_0c641f74(0x2cc222a8,puVar7,uVar8);
                    if (iVar13 == 0) {
                      uVar8 = func_0x0c4c85b0(puStack_58);
                      FUN_0c7149f0(puStack_58,uVar8);
                      FUN_0c70ec84(0x2cd91860,&puStack_58);
                      uStack_75 = 0;
                      piVar16 = (int *)FUN_0c710178(piVar11,0x19,3,&uStack_75,&UNK_0c7d9e35);
                      return piVar16;
                    }
                    iVar17 = FUN_0c714708(0x2cc240a4);
                    if (iVar17 != 0) {
                      FUN_0c6427d0(0x2cc24abc,iVar13);
                    }
                  }
                  else {
                    iVar17 = FUN_0c714708(0x2cc240a4);
                    if (iVar17 != 0) {
                      FUN_0c6427d0(0x2cc24a88,iVar13);
                    }
                  }
                }
                else {
                  iVar17 = FUN_0c714708(0x2cc240a4);
                  if (iVar17 != 0) {
                    FUN_0c6427d0(0x2cc24a50,iVar13);
                  }
                }
                FUN_0c70ec84(0x2cd91860,&puStack_58);
                FUN_0c641eec(0x2cc20c70);
              }
              else {
                iVar17 = FUN_0c714708(0x2cc240a4);
                if (iVar17 != 0) {
                  FUN_0c6427d0(0x2cc24a18,iVar13);
                }
                FUN_0c70ec84(0x2cd91860,&puStack_58);
              }
              uStack_75 = 100;
              FUN_0c710448(piVar11,0x19,3,&uStack_75);
              goto LAB_0c71af36;
            }
            iVar13 = FUN_0c714708(0x2cc240a4);
            if (iVar13 != 0) {
              if (iStack_5c == 0) {
                iStack_5c = 0x2cb77080;
              }
              FUN_0c6427d0(0x2cc249a8,iStack_5c);
            }
          }
          else {
            iVar17 = FUN_0c714708(0x2cc240a4);
            if (iVar17 != 0) {
              FUN_0c6427d0(0x2cc24954,iVar13);
            }
          }
          uStack_75 = 3;
          FUN_0c710448(piVar11,0x19,3,&uStack_75);
          goto LAB_0c71af36;
        }
      }
      if (sVar25 != 3) {
        return piVar12;
      }
      iVar13 = FUN_0c714708(0x2cc240a4);
      if (iVar13 != 0) {
        FUN_0c6427d0(0x2cc24804,(char)param_2[4]);
      }
      if ((char)param_2[4] != '\x06') goto LAB_0c71af36;
      uVar15 = FUN_0c714708(0x2cc240a4);
      if (3 < uVar15) {
        FUN_0c6427d0(0x2cc24af0);
      }
      *(undefined1 *)(param_1 + 8) = 2;
    }
    FUN_0c710edc(param_1,4);
    FUN_0c710ea4(param_1);
    FUN_0c710d6c(param_1,0);
    piVar12 = *(int **)(iVar28 + 0xb8);
    if (piVar12 != (int *)0x0) {
      piVar16 = (int *)FUN_0c5f9cf0();
      *(undefined4 *)(iVar28 + 0xb8) = 0;
      return piVar16;
    }
LAB_0c71ab0e:
    return piVar12;
  }
  iVar13 = FUN_0c710e70(param_1);
  piVar21 = (int *)0x11;
  if (iVar13 == 0) {
    uVar32 = FUN_0c710e70(param_1);
    piVar12 = (int *)uVar32;
    piVar26 = (int *)0xc71ab30;
    switch(piVar12) {
    case (int *)0x0:
    case (int *)0x1:
      goto FUN_0c7daec8;
    case (int *)0x2:
    case (int *)0x4:
    case (int *)0x5:
      goto FUN_0c7dab0e;
    case (int *)0x3:
      goto FUN_0c7dae94;
    case (int *)0x6:
      goto FUN_0c7dae7e;
    case (int *)0x7:
    case (int *)0x8:
      goto FUN_0c7dae28;
    default:
      goto LAB_0c71ab0e;
    }
  }
  FUN_0c710edc(param_1,2);
  FUN_0c710ea4(param_1);
  if (*(int *)(iVar28 + 0xb8) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(iVar28 + 0xb8) = 0;
  }
  uVar15 = FUN_0c714708(0x2cc240a4);
  if (3 < uVar15) {
    FUN_0c6427d0(0x2cc24714);
    uVar32 = FUN_0c710e70(param_1);
    piVar12 = (int *)uVar32;
    piVar26 = (int *)0xc71af58;
    switch(piVar12) {
    case (int *)0x0:
    case (int *)0x1:
      goto FUN_0c7daf94;
    case (int *)0x2:
    case (int *)0x4:
    case (int *)0x5:
      goto FUN_0c7dab0e;
    case (int *)0x3:
      goto FUN_0c7dae94;
    case (int *)0x6:
      goto FUN_0c7dae7e;
    case (int *)0x7:
    case (int *)0x8:
      goto FUN_0c7dae28;
    default:
      goto LAB_0c71ab0e;
    }
  }
  uVar32 = FUN_0c710e70(param_1);
  piVar12 = (int *)uVar32;
  piVar26 = (int *)0xc71ae04;
  switch(piVar12) {
  case (int *)0x0:
  case (int *)0x1:
FUN_0c7daf94:
    piVar30 = (int *)piVar26[1];
    iVar13 = *piVar30;
    piVar26[1] = iVar13;
    if (iVar13 != 0) {
      *(int **)(iVar13 + 8) = piVar26;
      piVar16 = (int *)piVar26[2];
    }
    piVar30[2] = (int)piVar16;
    piVar12 = (int *)*piVar16;
    if (piVar26 == piVar12) {
      *piVar16 = (int)piVar30;
    }
    if (piVar26 != piVar12) {
      piVar16[1] = (int)piVar30;
    }
    *piVar30 = (int)piVar26;
    piVar26[2] = (int)piVar30;
code_r0x0c7dafb2:
    *(undefined1 *)(piVar30 + 3) = 1;
    piVar16 = (int *)piVar30[2];
    iVar13 = *piVar16;
    *(undefined1 *)(piVar16 + 3) = 0;
    iVar17 = *(int *)(iVar13 + 4);
    *piVar16 = iVar17;
    if (iVar17 != 0) {
      *(int **)(iVar17 + 8) = piVar16;
    }
    piVar12 = (int *)piVar16[2];
    *(int **)(iVar13 + 8) = piVar12;
    piVar26 = (int *)*piVar12;
    if (piVar16 == piVar26) {
      *piVar12 = iVar13;
    }
    if (piVar16 != piVar26) {
      piVar12[1] = iVar13;
    }
    *(int **)(iVar13 + 4) = piVar16;
    piVar16[2] = iVar13;
    break;
  case (int *)0x2:
  case (int *)0x4:
  case (int *)0x5:
FUN_0c7dab0e:
    uVar20 = (undefined4)((ulonglong)uVar32 >> 0x20);
    uVar18 = (undefined4)uVar32;
    puVar22 = (undefined4 *)execute_scene(uVar18,uVar20,uStack_60,iStack_5c,uRam2013ce8c);
    if ((puVar22 == (undefined4 *)0x0) || (iVar28 = FUN_0c7d62a8(*puVar22,puVar22[1]), iVar28 != 0))
    {
      piVar16 = (int *)0xffffffff;
    }
    else {
      iVar28 = draw_guidance(uVar18);
      uVar32 = FUN_0c7fe0d0();
      if (((int)uVar32 != 0) && (0 < *(int *)(iVar28 + 0x3c))) {
        iVar13 = FUN_0c7d63c8(uVar18,(int)((ulonglong)uVar32 >> 0x20),uStack_60,iStack_5c);
        if (iVar13 == 0) {
          uVar19 = FUN_0c7fea50(iVar28);
        }
        else {
          uVar19 = FUN_0c7fea60(iVar28);
        }
        uVar15 = (*(int *)(iVar28 + 0x3c) + *(int *)(iVar28 + 0x38)) - 1;
        FUN_0c7da3e0(puVar22,uVar18,
                     *(int *)(*(int *)(iVar28 + 0x2c) + (uVar15 >> 9) * 4) + (uVar15 & 0x1ff) * 8,
                     uVar19);
        bt_service_cleanup(uVar18,uVar19);
      }
      piVar16 = (int *)check_update_hvac_sub_sw(uVar18,uVar20,piVar16,3,*puVar22,puVar22[1],3);
    }
    return piVar16;
  case (int *)0x3:
FUN_0c7dae94:
    piVar16 = unaff_r9;
    piVar30 = unaff_r9;
    unaff_r10 = piVar21;
    if (piVar26 != (int *)0x0) {
      bVar31 = param_1 <= (int *)piVar26[4];
      if (!bVar31 || (int *)piVar26[4] == param_1) goto code_r0x0c7dad4c;
      while (piVar16 = piVar26, piVar12 = (int *)*piVar16, piVar30 = piVar16, piVar12 != (int *)0x0)
      {
        while (bVar31 = param_1 <= (int *)piVar12[4], piVar26 = piVar12,
              (int *)piVar12[4] <= param_1) {
code_r0x0c7dad4c:
          piVar30 = piVar26;
          if (bVar31) {
            piVar12 = (int *)*piVar16;
            if (piVar12 == (int *)0x0) goto code_r0x0c7dad5a;
            piVar26 = piVar12 + 4;
            if (piVar21 != (int *)piVar12[6]) goto code_r0x0c7dae7c;
            goto code_r0x0c7db054;
          }
          piVar12 = (int *)piVar26[1];
          piVar16 = piVar26 + 1;
          if (piVar12 == (int *)0x0) {
            piVar16 = piVar26 + 1;
            goto code_r0x0c7dad5a;
          }
        }
      }
    }
code_r0x0c7dad5a:
    *(int **)(iVar28 + 0xc) = piVar16;
    *(int **)(iVar28 + 0x10) = piVar30;
    piVar12 = (int *)FUN_0c689664(0x20);
    puVar22 = *(undefined4 **)(iVar28 + 0xc);
    iVar13 = *(int *)(iVar28 + 0x10);
    piVar26 = piVar12 + 4;
    if (piVar26 != (int *)0x0) {
      piVar12[4] = (int)param_1;
      piVar12[5] = 0;
      piVar12[6] = 0;
      piVar12[7] = 0;
    }
    piVar12[2] = iVar13;
    *piVar12 = 0;
    piVar12[1] = 0;
    *puVar22 = piVar12;
    iVar13 = **(int **)(param_2 + 4);
    piVar16 = piVar12;
    if (iVar13 != 0) {
      *(int *)(param_2 + 4) = iVar13;
      piVar16 = (int *)*puVar22;
    }
    piVar30 = *(int **)(param_2 + 6);
    bVar31 = piVar30 == piVar16;
    if (bVar31) {
      iVar13 = 1;
    }
    uVar24 = (undefined1)iVar13;
    if (!bVar31) {
      uVar24 = 0;
    }
    *(undefined1 *)(piVar16 + 3) = uVar24;
    if (!bVar31) {
      *(int **)(iVar28 + 0x10) = unaff_r9;
code_r0x0c7daddc:
      piVar12 = (int *)piVar16[2];
      if ((char)piVar12[3] == '\0') {
        piVar27 = (int *)piVar12[2];
        piVar23 = (int *)*piVar27;
        if (piVar12 == piVar23) {
          piVar23 = (int *)piVar27[1];
          if ((piVar23 != (int *)0x0) && ((char)piVar23[3] == '\0')) goto code_r0x0c7dadc2;
          unaff_r9 = *(int **)(iVar28 + 0x10);
          if (piVar16 != (int *)*piVar12) {
            in_r12 = (int *)piVar12[1];
            iVar13 = *in_r12;
            piVar12[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar12;
              piVar27 = (int *)piVar12[2];
            }
            in_r12[2] = (int)piVar27;
            piVar16 = (int *)*piVar27;
            if (piVar12 == piVar16) {
              *piVar27 = (int)in_r12;
            }
            if (piVar12 != piVar16) {
              piVar27[1] = (int)in_r12;
            }
code_r0x0c7dae2a:
            *in_r12 = (int)piVar12;
            piVar12[2] = (int)in_r12;
            piVar27 = (int *)in_r12[2];
            piVar12 = in_r12;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar17 = *piVar27;
          *(undefined1 *)(piVar27 + 3) = 0;
          iVar13 = *(int *)(iVar17 + 4);
          *piVar27 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar27;
          }
          piVar16 = (int *)piVar27[2];
          *(int **)(iVar17 + 8) = piVar16;
          piVar12 = (int *)*piVar16;
          if (piVar12 == piVar27) {
            *piVar16 = iVar17;
          }
          if (piVar12 != piVar27) {
            piVar16[1] = iVar17;
          }
          *(int **)(iVar17 + 4) = piVar27;
          piVar27[2] = iVar17;
        }
        else {
          if ((piVar23 != (int *)0x0) && ((char)piVar23[3] == '\0')) goto code_r0x0c7dadc2;
          piVar30 = (int *)*piVar12;
          unaff_r9 = *(int **)(iVar28 + 0x10);
          if (piVar16 == piVar30) {
            iVar13 = piVar30[1];
            *piVar12 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar12;
              piVar27 = (int *)piVar12[2];
            }
            piVar30[2] = (int)piVar27;
            piVar16 = (int *)*piVar27;
            if (piVar12 == piVar16) {
              *piVar27 = (int)piVar30;
            }
            if (piVar12 != piVar16) {
              piVar27[1] = (int)piVar30;
            }
            piVar30[1] = (int)piVar12;
            piVar12[2] = (int)piVar30;
            piVar27 = (int *)piVar30[2];
            piVar12 = piVar30;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar16 = (int *)piVar27[1];
          *(undefined1 *)(piVar27 + 3) = 0;
          iVar13 = *piVar16;
          piVar27[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar27;
          }
          puVar22 = (undefined4 *)piVar27[2];
          piVar16[2] = (int)puVar22;
          piVar12 = (int *)*puVar22;
          if (piVar12 == piVar27) {
            *puVar22 = piVar16;
          }
          if (piVar12 != piVar27) {
            puVar22[1] = piVar16;
          }
          *piVar16 = (int)piVar27;
          piVar27[2] = (int)piVar16;
        }
        goto code_r0x0c7dae6a;
      }
      goto code_r0x0c7db294;
    }
    goto code_r0x0c7dae6a;
  case (int *)0x6:
    goto FUN_0c7dae7e;
  case (int *)0x7:
  case (int *)0x8:
FUN_0c7dae28:
    piVar26 = (int *)((ulonglong)uVar32 >> 0x20);
    *(undefined4 *)uVar32 = piVar16;
    piVar12 = (undefined4 *)uVar32 + 1;
    goto code_r0x0c7dae2a;
  default:
    goto LAB_0c71ab0e;
  }
  goto code_r0x0c7dafd8;
code_r0x0c7dadc2:
  *(char *)(piVar12 + 3) = (char)piVar11;
  *(bool *)(piVar27 + 3) = piVar30 == piVar27;
  *(char *)(piVar23 + 3) = (char)piVar11;
  piVar16 = piVar27;
  if (piVar30 == piVar27) goto code_r0x0c7db294;
  goto code_r0x0c7daddc;
code_r0x0c7db294:
  unaff_r9 = *(int **)(iVar28 + 0x10);
code_r0x0c7dae6a:
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  if (piVar21 == (int *)piVar26[2]) goto code_r0x0c7db054;
code_r0x0c7dae7c:
  uVar32 = CONCAT44(piVar26,*piVar21);
FUN_0c7dae7e:
  piVar16 = unaff_r9;
  iVar13 = (**(code **)(*(int *)uVar32 + 8))((int *)uVar32,(int)((ulonglong)uVar32 >> 0x20));
  unaff_r9 = piVar16;
  if (((iVar13 == 0) && (*(int **)(*piVar21 + 4) == unaff_r11)) &&
     (*(int *)(*piVar21 + 8) == *(int *)(iVar28 + 0x14))) goto code_r0x0c7daeaa;
  piVar26 = *(int **)(param_2 + 6);
  piVar21 = piVar21 + 2;
  goto FUN_0c7dae94;
code_r0x0c7daeaa:
  iVar13 = FUN_0c7fe230(*(undefined4 *)(iVar28 + 4));
  uVar18 = _FUN_0c7db5b4;
  if (iVar13 != 0) {
    *(int **)(iVar28 + 0x20) = unaff_r11;
    *(undefined4 *)(iVar28 + 0x24) = *(undefined4 *)(iVar28 + 0x14);
    iVar13 = *unaff_r11;
    *(undefined4 *)(iVar28 + 0x1c) = uVar18;
    if (*(code **)(iVar13 + 0x14) == (code *)&UNK_0c898819) {
      iVar13 = unaff_r11[1];
    }
    else {
      iVar13 = (**(code **)(iVar13 + 0x14))();
    }
    FUN_0c7fe0e0(*(undefined4 *)(iVar28 + 4),iVar28 + 0x1c,iVar13);
  }
  unaff_r11 = *(int **)(param_2 + 6);
  piVar26 = piVar16;
  if (unaff_r11 != (int *)0x0) {
    piVar26 = (int *)unaff_r11[4];
FUN_0c7daec8:
    bVar31 = param_1 <= piVar26;
    if (!bVar31 || piVar26 == param_1) goto code_r0x0c7daede;
    while (piVar16 = unaff_r11, piVar11 = (int *)*piVar16, piVar26 = piVar16, piVar11 != (int *)0x0)
    {
      while (bVar31 = param_1 <= (int *)piVar11[4], unaff_r11 = piVar11,
            (int *)piVar11[4] <= param_1) {
code_r0x0c7daede:
        piVar26 = unaff_r11;
        if (bVar31) {
          piVar12 = (int *)*piVar16;
          if (piVar12 == (int *)0x0) goto code_r0x0c7daef2;
          piVar11 = piVar12 + 4;
          goto code_r0x0c7dafe2;
        }
        piVar11 = (int *)unaff_r11[1];
        piVar16 = unaff_r11 + 1;
        if (piVar11 == (int *)0x0) {
          piVar16 = unaff_r11 + 1;
          goto code_r0x0c7daef2;
        }
      }
    }
  }
code_r0x0c7daef2:
  *(int **)(iVar28 + 0x14) = piVar16;
  piVar12 = (int *)FUN_0c689664(0x20);
  piVar11 = piVar12 + 4;
  puVar22 = *(undefined4 **)(iVar28 + 0x14);
  if (piVar11 != (int *)0x0) {
    piVar12[4] = (int)param_1;
    piVar12[5] = 0;
    piVar12[6] = 0;
    piVar12[7] = 0;
  }
  piVar12[2] = (int)piVar26;
  *piVar12 = 0;
  piVar12[1] = 0;
  *puVar22 = piVar12;
  iVar13 = **(int **)(param_2 + 4);
  if (iVar13 != 0) {
    *(int *)(param_2 + 4) = iVar13;
    piVar12 = (int *)*puVar22;
  }
  piVar30 = *(int **)(param_2 + 6);
  bVar31 = piVar30 == piVar12;
  if (bVar31) {
    iVar13 = 1;
  }
  uVar24 = (undefined1)iVar13;
  if (!bVar31) {
    uVar24 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar24;
  if (!bVar31) {
    *(int **)(iVar28 + 0x50) = param_1;
    piVar16 = piVar12;
    do {
      piVar12 = piVar16;
      piVar26 = (int *)piVar12[2];
      if ((char)piVar26[3] != '\0') break;
      piVar16 = (int *)piVar26[2];
      piVar23 = (int *)*piVar16;
      if (piVar26 == piVar23) {
        piVar23 = (int *)piVar16[1];
        if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
          param_1 = *(int **)(iVar28 + 0x50);
          piVar30 = piVar26;
          if (piVar12 == (int *)*piVar26) goto code_r0x0c7dafb2;
          goto FUN_0c7daf94;
        }
      }
      else if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
        piVar30 = (int *)*piVar26;
        param_1 = *(int **)(iVar28 + 0x50);
        if (piVar12 == piVar30) {
          iVar13 = piVar30[1];
          *piVar26 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar26;
            piVar16 = (int *)piVar26[2];
          }
          piVar30[2] = (int)piVar16;
          piVar12 = (int *)*piVar16;
          if (piVar26 == piVar12) {
            *piVar16 = (int)piVar30;
          }
          if (piVar26 != piVar12) {
            piVar16[1] = (int)piVar30;
          }
          piVar30[1] = (int)piVar26;
          piVar26[2] = (int)piVar30;
          piVar16 = (int *)piVar30[2];
          piVar26 = piVar30;
        }
        *(undefined1 *)(piVar26 + 3) = 1;
        piVar26 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar13 = *piVar26;
        piVar16[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar16;
        }
        piVar12 = (int *)piVar16[2];
        piVar26[2] = (int)piVar12;
        piVar30 = (int *)*piVar12;
        if (piVar30 == piVar16) {
          *piVar12 = (int)piVar26;
        }
        if (piVar30 != piVar16) {
          piVar12[1] = (int)piVar26;
        }
        *piVar26 = (int)piVar16;
        piVar16[2] = (int)piVar26;
        goto code_r0x0c7dafd8;
      }
      *(undefined1 *)(piVar26 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar30 == piVar16;
      *(undefined1 *)(piVar23 + 3) = 1;
    } while (piVar30 != piVar16);
    param_1 = *(int **)(iVar28 + 0x50);
  }
code_r0x0c7dafd8:
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
code_r0x0c7dafe2:
  piVar16 = (int *)piVar11[2];
  piVar26 = piVar21 + 2;
  if (piVar21 + 2 != piVar16) {
    do {
      unaff_r10 = piVar26;
      piVar12 = (int *)get_fdaily_weather_data(unaff_r10 + -2,unaff_r10);
      piVar26 = unaff_r10 + 2;
    } while (piVar16 != unaff_r10 + 2);
    piVar16 = (int *)piVar11[2];
  }
  while (unaff_r10 != piVar16) {
    piVar21 = (int *)piVar16[-1];
    piVar16 = piVar16 + -2;
    if (piVar21 != (int *)0x0) {
      iVar13 = piVar21[1];
      piVar21[1] = iVar13 + -1;
      piVar12 = (int *)0x0;
      if (iVar13 == 0) {
        (**(code **)(*piVar21 + 8))(piVar21);
        piVar12 = (int *)FUN_0c15ca60(piVar21);
      }
    }
  }
  piVar11[2] = (int)unaff_r10;
code_r0x0c7db054:
  piVar11 = *(int **)(param_2 + 6);
  piVar21 = unaff_r9;
  piVar26 = unaff_r9;
  piVar16 = unaff_r9;
  if (piVar11 != (int *)0x0) {
    bVar31 = param_1 <= (int *)piVar11[4];
    piVar21 = piVar11;
    if (!bVar31 || (int *)piVar11[4] == param_1) goto code_r0x0c7db076;
    while (piVar30 = (int *)*piVar21, piVar26 = piVar21, piVar30 != (int *)0x0) {
      while (bVar31 = param_1 <= (int *)piVar30[4], piVar21 = piVar30, (int *)piVar30[4] <= param_1)
      {
code_r0x0c7db076:
        if (bVar31) {
          iVar13 = *piVar26;
          if (iVar13 == 0) goto code_r0x0c7db084;
          piVar21 = piVar11;
          if (*(int *)(iVar13 + 0x14) != *(int *)(iVar13 + 0x18)) {
            return piVar12;
          }
          goto code_r0x0c7db182;
        }
        piVar30 = (int *)piVar21[1];
        piVar26 = piVar21 + 1;
        if (piVar30 == (int *)0x0) {
          piVar26 = piVar21 + 1;
          goto code_r0x0c7db084;
        }
      }
    }
  }
code_r0x0c7db084:
  piVar11 = (int *)FUN_0c689664(0x20);
  if (piVar11 + 4 != (int *)0x0) {
    piVar11[4] = (int)param_1;
    piVar11[5] = 0;
    piVar11[6] = 0;
    piVar11[7] = 0;
  }
  piVar11[2] = (int)piVar21;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar26 = (int)piVar11;
  iVar13 = **(int **)(param_2 + 4);
  piVar21 = piVar11;
  if (iVar13 != 0) {
    *(int *)(param_2 + 4) = iVar13;
    piVar21 = (int *)*piVar26;
  }
  piVar26 = *(int **)(param_2 + 6);
  bVar31 = piVar26 == piVar21;
  if (bVar31) {
    iVar13 = 1;
  }
  uVar24 = (undefined1)iVar13;
  if (!bVar31) {
    uVar24 = 0;
  }
  *(undefined1 *)(piVar21 + 3) = uVar24;
  if (!bVar31) {
    do {
      piVar12 = (int *)piVar21[2];
      if ((char)piVar12[3] != '\0') break;
      piVar23 = (int *)piVar12[2];
      piVar30 = (int *)*piVar23;
      if (piVar12 == piVar30) {
        piVar30 = (int *)piVar23[1];
        if ((piVar30 == (int *)0x0) || ((char)piVar30[3] != '\0')) {
          piVar26 = piVar12;
          if ((int *)*piVar12 != piVar21) {
            piVar26 = (int *)piVar12[1];
            iVar13 = *piVar26;
            piVar12[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar12;
              piVar23 = (int *)piVar12[2];
            }
            piVar26[2] = (int)piVar23;
            piVar21 = (int *)*piVar23;
            if (piVar12 == piVar21) {
              *piVar23 = (int)piVar26;
            }
            if (piVar12 != piVar21) {
              piVar23[1] = (int)piVar26;
            }
            *piVar26 = (int)piVar12;
            piVar12[2] = (int)piVar26;
            piVar23 = (int *)piVar26[2];
          }
          *(undefined1 *)(piVar26 + 3) = 1;
          iVar13 = *piVar23;
          *(undefined1 *)(piVar23 + 3) = 0;
          iVar17 = *(int *)(iVar13 + 4);
          *piVar23 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar23;
          }
          piVar26 = (int *)piVar23[2];
          *(int **)(iVar13 + 8) = piVar26;
          piVar21 = (int *)*piVar26;
          if (piVar21 == piVar23) {
            *piVar26 = iVar13;
          }
          if (piVar21 != piVar23) {
            piVar26[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar23;
          piVar23[2] = iVar13;
          break;
        }
      }
      else if ((piVar30 == (int *)0x0) || ((char)piVar30[3] != '\0')) {
        if ((int *)*piVar12 == piVar21) {
          iVar13 = piVar21[1];
          *piVar12 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar12;
            piVar23 = (int *)piVar12[2];
          }
          piVar21[2] = (int)piVar23;
          piVar26 = (int *)*piVar23;
          if (piVar12 == piVar26) {
            *piVar23 = (int)piVar21;
          }
          if (piVar12 != piVar26) {
            piVar23[1] = (int)piVar21;
          }
          piVar21[1] = (int)piVar12;
          piVar12[2] = (int)piVar21;
          piVar23 = (int *)piVar21[2];
          piVar12 = piVar21;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar21 = (int *)piVar23[1];
        *(undefined1 *)(piVar23 + 3) = 0;
        iVar13 = *piVar21;
        piVar23[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar23;
        }
        puVar22 = (undefined4 *)piVar23[2];
        piVar21[2] = (int)puVar22;
        piVar26 = (int *)*puVar22;
        if (piVar26 == piVar23) {
          *puVar22 = piVar21;
        }
        if (piVar26 != piVar23) {
          puVar22[1] = piVar21;
        }
        *piVar21 = (int)piVar23;
        piVar23[2] = (int)piVar21;
        break;
      }
      *(undefined1 *)(piVar12 + 3) = 1;
      *(bool *)(piVar23 + 3) = piVar26 == piVar23;
      *(undefined1 *)(piVar30 + 3) = 1;
      piVar21 = piVar23;
    } while (piVar26 != piVar23);
  }
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  if (piVar11[5] != piVar11[6]) {
    return piVar11 + 4;
  }
  piVar11 = *(int **)(param_2 + 6);
  piVar21 = piVar11;
  if (piVar11 == (int *)0x0) goto code_r0x0c7db306;
code_r0x0c7db182:
  do {
    if ((int *)piVar11[4] < param_1) {
      piVar26 = (int *)piVar11[1];
    }
    else {
      piVar26 = (int *)*piVar11;
      piVar16 = piVar11;
    }
    piVar11 = piVar26;
  } while (piVar26 != (int *)0x0);
  if ((unaff_r9 == piVar16) || (param_1 < (int *)piVar16[4])) goto code_r0x0c7db306;
  piVar11 = piVar16;
  piVar12 = (int *)piVar16[1];
  if ((int *)piVar16[1] == (int *)0x0) {
    do {
      piVar30 = (int *)piVar11[2];
      bVar31 = piVar11 != (int *)*piVar30;
      piVar11 = piVar30;
    } while (bVar31);
  }
  else {
    do {
      piVar30 = piVar12;
      piVar12 = (int *)*piVar30;
    } while ((int *)*piVar30 != (int *)0x0);
  }
  if (piVar16 == *(int **)(param_2 + 4)) {
    *(int **)(param_2 + 4) = piVar30;
  }
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
  piVar12 = (int *)*piVar16;
  piVar11 = piVar16;
  if (piVar12 == (int *)0x0) {
code_r0x0c7db1e6:
    piVar12 = (int *)piVar11[1];
    if (piVar12 != (int *)0x0) goto code_r0x0c7db1f0;
  }
  else {
    piVar30 = (int *)piVar16[1];
    if ((int *)piVar16[1] != (int *)0x0) {
      do {
        piVar12 = (int *)*piVar30;
        piVar11 = piVar30;
        piVar30 = piVar12;
      } while (piVar12 != (int *)0x0);
      goto code_r0x0c7db1e6;
    }
code_r0x0c7db1f0:
    piVar12[2] = piVar11[2];
  }
  puVar22 = (undefined4 *)piVar11[2];
  if ((int *)*puVar22 == piVar11) {
    *puVar22 = piVar12;
    piVar30 = piVar12;
    if (piVar21 != piVar11) {
      piVar26 = *(int **)(piVar11[2] + 4);
      piVar30 = piVar21;
    }
  }
  else {
    puVar22[1] = piVar12;
    piVar26 = *(int **)piVar11[2];
    piVar30 = piVar21;
  }
  iVar13 = piVar11[3];
  if (piVar16 == piVar11) {
code_r0x0c7db236:
    if (((char)iVar13 != '\0') && (piVar11 = piVar30, piVar30 != (int *)0x0)) {
code_r0x0c7db23e:
      if (piVar12 == (int *)0x0) {
        while( true ) {
          puVar22 = (undefined4 *)piVar26[2];
          if (piVar26 == (int *)*puVar22) break;
          if ((char)piVar26[3] == '\0') {
            *(undefined1 *)(piVar26 + 3) = 1;
            *(undefined1 *)(puVar22 + 3) = 0;
            iVar13 = piVar26[2];
            piVar21 = *(int **)(iVar13 + 4);
            iVar17 = *piVar21;
            *(int *)(iVar13 + 4) = iVar17;
            if (iVar17 != 0) {
              *(int *)(iVar17 + 8) = iVar13;
            }
            piVar12 = *(int **)(iVar13 + 8);
            piVar21[2] = (int)piVar12;
            iVar17 = *piVar12;
            if (iVar13 == iVar17) {
              *piVar12 = (int)piVar21;
            }
            if (iVar13 != iVar17) {
              piVar12[1] = (int)piVar21;
            }
            *piVar21 = iVar13;
            *(int **)(iVar13 + 8) = piVar21;
            if ((int *)*piVar26 == piVar11) {
              piVar11 = piVar26;
            }
            piVar26 = (int *)((int *)*piVar26)[1];
          }
          iVar13 = *piVar26;
          if ((iVar13 != 0) && (*(char *)(iVar13 + 0xc) == '\0')) {
            iVar17 = piVar26[1];
            if (iVar17 != 0) goto code_r0x0c7db6a4;
code_r0x0c7db650:
            *(undefined1 *)(iVar13 + 0xc) = 1;
            piVar11 = (int *)*piVar26;
            *(undefined1 *)(piVar26 + 3) = 0;
            iVar13 = piVar11[1];
            *piVar26 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar26;
            }
            puVar22 = (undefined4 *)piVar26[2];
            piVar11[2] = (int)puVar22;
            piVar21 = (int *)*puVar22;
            if (piVar26 == piVar21) {
              *puVar22 = piVar11;
            }
            if (piVar26 != piVar21) {
              puVar22[1] = piVar11;
            }
            piVar11[1] = (int)piVar26;
            piVar26[2] = (int)piVar11;
code_r0x0c7db676:
            *(undefined1 *)(piVar11 + 3) = *(undefined1 *)(piVar11[2] + 0xc);
            *(undefined1 *)(piVar11[2] + 0xc) = 1;
            *(undefined1 *)(piVar11[1] + 0xc) = 1;
            iVar17 = piVar11[2];
            piVar11 = *(int **)(iVar17 + 4);
            iVar13 = *piVar11;
            *(int *)(iVar17 + 4) = iVar13;
            if (iVar13 != 0) {
              *(int *)(iVar13 + 8) = iVar17;
            }
            piVar21 = *(int **)(iVar17 + 8);
            piVar11[2] = (int)piVar21;
            iVar13 = *piVar21;
            if (iVar17 == iVar13) {
              *piVar21 = (int)piVar11;
            }
            if (iVar17 != iVar13) {
              piVar21[1] = (int)piVar11;
            }
            *piVar11 = iVar17;
            *(int **)(iVar17 + 8) = piVar11;
            goto code_r0x0c7db24c;
          }
          iVar17 = piVar26[1];
          if ((iVar17 != 0) && (*(char *)(iVar17 + 0xc) == '\0')) {
code_r0x0c7db6a4:
            piVar11 = piVar26;
            if (*(char *)(iVar17 + 0xc) != '\0') goto code_r0x0c7db650;
            goto code_r0x0c7db676;
          }
          piVar21 = (int *)piVar26[2];
          *(undefined1 *)(piVar26 + 3) = 0;
          if ((piVar21 == piVar11) || ((char)piVar21[3] == '\0')) goto code_r0x0c7db554;
code_r0x0c7db4de:
          piVar26 = *(int **)piVar21[2];
          if (piVar21 == piVar26) {
            piVar26 = (int *)((undefined4 *)piVar21[2])[1];
          }
        }
        if ((char)piVar26[3] == '\0') {
          *(undefined1 *)(piVar26 + 3) = 1;
          *(undefined1 *)(puVar22 + 3) = 0;
          piVar21 = (int *)piVar26[2];
          iVar13 = *piVar21;
          iVar17 = *(int *)(iVar13 + 4);
          *piVar21 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar21;
          }
          piVar30 = (int *)piVar21[2];
          *(int **)(iVar13 + 8) = piVar30;
          piVar12 = (int *)*piVar30;
          if (piVar21 == piVar12) {
            *piVar30 = iVar13;
          }
          if (piVar21 != piVar12) {
            piVar30[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar21;
          piVar21[2] = iVar13;
          if (piVar11 == (int *)piVar26[1]) {
            piVar11 = piVar26;
          }
          piVar26 = *(int **)piVar26[1];
        }
        iVar13 = *piVar26;
        if ((iVar13 != 0) && (*(char *)(iVar13 + 0xc) == '\0')) {
code_r0x0c7db614:
          *(undefined1 *)(piVar26 + 3) = *(undefined1 *)(piVar26[2] + 0xc);
          *(undefined1 *)(piVar26[2] + 0xc) = 1;
          *(undefined1 *)(*piVar26 + 0xc) = 1;
          piVar11 = (int *)piVar26[2];
          iVar17 = *piVar11;
          iVar13 = *(int *)(iVar17 + 4);
          *piVar11 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar11;
          }
          piVar21 = (int *)piVar11[2];
          *(int **)(iVar17 + 8) = piVar21;
          piVar26 = (int *)*piVar21;
          if (piVar11 == piVar26) {
            *piVar21 = iVar17;
          }
          if (piVar11 != piVar26) {
            piVar21[1] = iVar17;
          }
          *(int **)(iVar17 + 4) = piVar11;
          piVar11[2] = iVar17;
          goto code_r0x0c7db24c;
        }
        iVar17 = piVar26[1];
        if ((iVar17 != 0) && (*(char *)(iVar17 + 0xc) == '\0')) {
          if ((iVar13 == 0) || (*(char *)(iVar13 + 0xc) != '\0')) {
            *(undefined1 *)(iVar17 + 0xc) = 1;
            piVar11 = (int *)piVar26[1];
            *(undefined1 *)(piVar26 + 3) = 0;
            iVar13 = *piVar11;
            piVar26[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar26;
            }
            puVar22 = (undefined4 *)piVar26[2];
            piVar11[2] = (int)puVar22;
            piVar21 = (int *)*puVar22;
            if (piVar26 == piVar21) {
              *puVar22 = piVar11;
            }
            if (piVar26 != piVar21) {
              puVar22[1] = piVar11;
            }
            *piVar11 = (int)piVar26;
            piVar26[2] = (int)piVar11;
            piVar26 = piVar11;
          }
          goto code_r0x0c7db614;
        }
        piVar21 = (int *)piVar26[2];
        *(undefined1 *)(piVar26 + 3) = 0;
        if (((char)piVar21[3] != '\0') && (piVar21 != piVar11)) goto code_r0x0c7db4de;
code_r0x0c7db554:
        *(undefined1 *)(piVar21 + 3) = 1;
      }
      else {
        *(undefined1 *)(piVar12 + 3) = 1;
      }
    }
  }
  else {
    puVar22 = (undefined4 *)piVar16[2];
    piVar11[2] = (int)puVar22;
    piVar21 = (int *)*puVar22;
    if (piVar16 == piVar21) {
      *puVar22 = piVar11;
    }
    if (piVar16 != piVar21) {
      puVar22[1] = piVar11;
    }
    iVar17 = *piVar16;
    *piVar11 = iVar17;
    *(int **)(iVar17 + 8) = piVar11;
    iVar17 = piVar16[1];
    piVar11[1] = iVar17;
    if (iVar17 != 0) {
      *(int **)(iVar17 + 8) = piVar11;
    }
    *(char *)(piVar11 + 3) = (char)piVar16[3];
    if (piVar16 != piVar30) goto code_r0x0c7db236;
    if ((char)iVar13 != '\0') goto code_r0x0c7db23e;
  }
code_r0x0c7db24c:
  iVar13 = piVar16[5];
  if (iVar13 != 0) {
    iVar17 = piVar16[6];
    if (iVar13 != iVar17) {
      do {
        piVar11 = *(int **)(iVar17 + -4);
        iVar17 = iVar17 + -8;
        if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)(*piVar11 + 8))(piVar11);
          FUN_0c15ca60(piVar11);
        }
      } while (iVar13 != iVar17);
      iVar17 = piVar16[5];
    }
    piVar16[6] = iVar13;
    FUN_0c688864(iVar17,piVar16[7] - iVar17);
  }
  FUN_0c688864(piVar16,0x20);
code_r0x0c7db306:
  piVar16 = (int *)bt_service_cleanup(*(undefined4 *)(iVar28 + 8),param_1);
  return piVar16;
}



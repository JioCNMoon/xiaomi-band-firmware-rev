// FUN_0c7112b0 @ 0xc7112b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c7112b0(int param_1,short *param_2,int param_3)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  uint unaff_r5;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 *puStack_b8;
  undefined1 uStack_a2;
  byte bStack_a1;
  undefined2 auStack_a0 [6];
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [68];
  uint uStack_24;
  
  uStack_24 = unaff_r5 >> 0xf;
  iVar12 = *(int *)(param_1 + 4);
  uVar3 = FUN_0c710f90();
  if ((int)((uint)bRam200defe5 << 0x1f) < 0) {
    if (param_3 == 0x1a) {
      iVar4 = FUN_0c711080(param_2);
      if (iVar4 != 0) {
        if (*(code **)(param_1 + 0x70) == (code *)0x0) {
          return;
        }
        uVar1 = *(undefined2 *)(*(int *)(param_1 + 0xcc) + 0xe);
        *(undefined1 *)(param_1 + 0x1c) = 9;
                    /* WARNING: Could not recover jumptable at 0x0c710eee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x70))(uVar1,(undefined1 *)(param_1 + 0x1c));
        return;
      }
      goto LAB_0c711346;
    }
    iVar4 = FUN_0c710e70(param_1);
joined_r0x0c711336:
    if (iVar4 < 2) {
      if (iVar4 < 0) {
        return;
      }
      if (param_3 != 0x1b) {
        return;
      }
      iVar12 = FUN_0c714708(0x2cc20be0);
      if (iVar12 != 0) {
        FUN_0c6427d0(0x2cc20e44,0x1b,0x1a);
      }
      uStack_a2 = 8;
      FUN_0c710448(uVar3,0x1b,3,&uStack_a2);
      return;
    }
    if (iVar4 != 2) {
      return;
    }
    if (param_3 == 0x1b) {
      if (*param_2 == 0x20) {
        uStack_90 = uRam2cd9dc7c;
        uStack_8c = uRam2cd9dc80;
        iStack_88 = iRam2cd9dc84;
        uStack_84 = uRam2cd9dc88;
        uStack_80 = uRam2cd9dc8c;
        uStack_7c = uRam2cd9dc90;
        uStack_78 = uRam2cd9dc94;
        uStack_74 = uRam2cd9dc98;
        uStack_70 = uRam2cd9dc9c;
        uStack_6c = uRam2cd9dca0;
        func_0x0c4c8980(auStack_68,0,0x40);
        bStack_a1 = 0x40;
        FUN_0c710f40(iVar12,10000);
        if (*(char *)(iVar12 + 0x18) == '\0') {
          cVar2 = ' ';
        }
        else {
          FUN_0c6427c0(auStack_68,&bStack_a1);
          cVar2 = bStack_a1 + 0x20;
        }
        iVar4 = hidd_receive_report_cb(cVar2);
        if (iVar4 == 0) {
          iVar4 = FUN_0c714708(0x2cc20be0);
          if (iVar4 != 0) {
            FUN_0c6427d0(0x2cc20d00);
          }
          uStack_a2 = 100;
          FUN_0c710448(uVar3,0x1b,3,&uStack_a2);
        }
        else {
          puVar6 = (undefined1 *)FUN_0c710998();
          if (puVar6 == (undefined1 *)0x0) {
            iVar8 = FUN_0c714708(0x2cc20be0);
            if (iVar8 != 0) {
              FUN_0c6427d0(0x2cc20e74);
            }
            uStack_a2 = 100;
            FUN_0c710448(uVar3,0x1b,3,&uStack_a2);
            FUN_0c5f9cf0(iVar4);
          }
          else {
            iRam20138fe8 = FUN_0c64288c();
            func_0x0c4c8db0(iVar4,iVar12 + 0x29,0x10);
            func_0x0c4c8db0(iVar4 + 0x10,iVar12 + 0x19);
            if (*(char *)(iVar12 + 0x18) == '\0') {
              FUN_0c642444(iVar12 + 0x68,0x10,iVar4,0x20,iVar4);
            }
            else {
              func_0x0c4c8db0(iVar4 + 0x20,auStack_68,bStack_a1);
              uVar7 = FUN_0c714708(0x2cc20be0);
              if (4 < uVar7) {
                FUN_0c6427f4(0x2cc20e04,auStack_68,bStack_a1);
              }
              FUN_0c642444(iVar12 + 0x68,0x10,iVar4,bStack_a1 + 0x20,iVar4);
            }
            uVar7 = FUN_0c714708(0x2cc20be0);
            if (4 < uVar7) {
              iVar8 = FUN_0c64288c();
              FUN_0c6427d0(0x2cc20d6c,0x2cc20e14,iVar8 - iRam20138fe8);
            }
            uVar7 = FUN_0c714708(0x2cc20be0);
            if (4 < uVar7) {
              FUN_0c6427f4(0x2cc20eb0,*(undefined2 **)(param_2 + 4) + 1,
                           **(undefined2 **)(param_2 + 4));
            }
            uVar7 = FUN_0c714708(0x2cc20be0);
            if (4 < uVar7) {
              FUN_0c6427f4(0x2cc20ed0,iVar4,0x20);
            }
            iVar8 = FUN_0c130b48(*(int *)(param_2 + 4) + 2,iVar4,0x20);
            if (iVar8 == 0) {
              FUN_0c5f9cf0(iVar4);
              FUN_0c71435c(param_1 + 0x7c,iVar12 + 0x58);
              iRam20138fe8 = FUN_0c64288c();
              puVar10 = *(undefined2 **)(param_2 + 6) + 1;
              iVar4 = FUN_0c714534(*(undefined4 *)(param_1 + 0xcc),puVar10,
                                   **(undefined2 **)(param_2 + 6),0,puVar10);
              uVar7 = FUN_0c714708(0x2cc20be0);
              if (4 < uVar7) {
                iVar8 = FUN_0c64288c();
                FUN_0c6427d0(0x2cc20d6c,0x2cc20f00,iVar8 - iRam20138fe8);
              }
              if (iVar4 == 0) {
                iRam20138fe8 = FUN_0c64288c();
                FUN_0c70ddb8(auStack_a0,*(ushort **)(param_2 + 6) + 1,**(ushort **)(param_2 + 6) - 4
                            );
                iVar4 = FUN_0c70eb1c(auStack_a0,0x2cd91a78,&uStack_90);
                uVar7 = FUN_0c714708(0x2cc20be0);
                if (4 < uVar7) {
                  iVar8 = FUN_0c64288c();
                  FUN_0c6427d0(0x2cc20d6c,0x2cc20f64,iVar8 - iRam20138fe8);
                }
                if (iVar4 != 0) {
                  *(undefined1 *)(param_1 + 0x20) = (undefined1)uStack_90;
                  *(undefined4 *)(param_1 + 0x24) = uStack_8c;
                  iVar4 = iStack_88;
                  if (iStack_88 != 0) {
                    iVar4 = FUN_0c71491c();
                  }
                  *(int *)(param_1 + 0x28) = iVar4;
                  iVar4 = *(int *)(iVar12 + 0x98);
                  if (iVar4 != 0) {
                    iVar4 = FUN_0c71491c();
                  }
                  uVar7 = uStack_7c & 0xff;
                  *(int *)(param_1 + 0x2c) = iVar4;
                  if (uVar7 != 0) {
                    uVar7 = FUN_0c71491c((int)&uStack_7c + 1);
                  }
                  *(uint *)(param_1 + 0x30) = uVar7;
                  uVar7 = uStack_74 >> 8 & 0xff;
                  if (uVar7 != 0) {
                    uVar7 = FUN_0c71491c((int)&uStack_74 + 2);
                  }
                  *(uint *)(param_1 + 0x34) = uVar7;
                  uVar7 = uStack_84 & 0xff;
                  if ((uStack_84 & 0xff) != 0) {
                    uVar7 = uStack_80;
                  }
                  *(uint *)(param_1 + 0x38) = uVar7;
                  FUN_0c710f24(param_1,(int)*(char *)(param_1 + 0x20));
                  if (*(int *)(iVar12 + 0x98) != 0) {
                    FUN_0c71e0ac();
                    FUN_0c5f9cf0(*(undefined4 *)(iVar12 + 0x98));
                    *(undefined4 *)(iVar12 + 0x98) = 0;
                  }
                  func_0x0c4c8980(puVar6,0,0x20);
                  *puVar6 = 1;
                  if (iRam200defe8 != 0) {
                    puVar6[1] = 1;
                    *(int *)(puVar6 + 4) = iRam200defe8;
                    if (iRam200defec != 0) {
                      puVar6[8] = 1;
                      *(int *)(puVar6 + 0xc) = iRam200defec;
                    }
                    if (iRam200deff0 != 0 || iRam200deff4 != 0) {
                      puVar6[0x10] = 1;
                      iVar12 = iRam200deff4;
                      *(int *)(puVar6 + 0x18) = iRam200deff0;
                      *(int *)(puVar6 + 0x1c) = iVar12;
                    }
                  }
                  FUN_0c710178(uVar3,0x1b,0x21,puVar6,&UNK_0c7d1c05);
                  FUN_0c7109a0(puVar6);
                  FUN_0c70ec84(0x2cd91a78,&uStack_90);
                  return;
                }
                iVar4 = FUN_0c714708(0x2cc20be0);
                if (iVar4 != 0) {
                  if (iStack_94 == 0) {
                    iStack_94 = 0x2cb77080;
                  }
                  FUN_0c6427d0(0x2cc20f74,iStack_94);
                }
              }
              else {
                iVar8 = FUN_0c714708(0x2cc20be0);
                if (iVar8 != 0) {
                  FUN_0c6427d0(0x2cc20f18,iVar4);
                }
              }
              uStack_a2 = 3;
              FUN_0c710448(uVar3,0x1b,3,&uStack_a2);
              FUN_0c7109a0(puVar6);
            }
            else {
              iVar8 = FUN_0c714708(0x2cc20be0);
              if (iVar8 != 0) {
                FUN_0c6427d0(0x2cc20edc);
              }
              uStack_a2 = 7;
              FUN_0c710448(uVar3,0x1b,3,&uStack_a2);
              FUN_0c7109a0(puVar6);
              FUN_0c5f9cf0(iVar4);
            }
          }
        }
      }
      else {
        if (*param_2 != 3) {
          return;
        }
        iVar4 = FUN_0c714708(0x2cc20be0);
        if (iVar4 != 0) {
          FUN_0c6427d0(0x2cc20fac,(char)param_2[4]);
        }
      }
      goto LAB_0c71156a;
    }
  }
  else {
    if (param_3 != 0x1a) {
      iVar4 = FUN_0c710e70(param_1);
      goto joined_r0x0c711336;
    }
LAB_0c711346:
    iVar4 = FUN_0c710e70(param_1);
    if (iVar4 == 0) {
      iVar4 = FUN_0c710e70(param_1);
      if (iVar4 < 2) {
        if (iVar4 < 0) {
          return;
        }
        auStack_a0[0] = 0x10;
        func_0x0c4c8980(auStack_68,0,0x40);
        *(undefined1 *)(iVar12 + 0x18) = 0;
        bStack_a1 = 0x40;
        FUN_0c710f40(iVar12,10000);
        FUN_0c710edc(param_1,5);
        goto LAB_0c711396;
      }
    }
    else {
      FUN_0c710edc(param_1,6);
      FUN_0c710ea4(param_1);
      if (*(int *)(iVar12 + 0x98) != 0) {
        FUN_0c5f9cf0();
        *(undefined4 *)(iVar12 + 0x98) = 0;
      }
      uVar7 = FUN_0c714708(0x2cc20be0);
      if (3 < uVar7) {
        FUN_0c6427d0(0x2cc20c10);
      }
      iVar4 = FUN_0c710e70(param_1);
      if (iVar4 < 2) {
        if (iVar4 < 0) {
          return;
        }
        auStack_a0[0] = 0x10;
        func_0x0c4c8980(auStack_68,0,0x40);
        *(undefined1 *)(iVar12 + 0x18) = 0;
        bStack_a1 = 0x40;
        FUN_0c710f40(iVar12,10000);
LAB_0c711396:
        puStack_b8 = auStack_68;
        if (*(int *)(param_2 + 6) == 0) {
          iVar4 = FUN_0c641f2c(0x2cc20c70,&uStack_90,auStack_a0);
LAB_0c7113c6:
          if (iVar4 == 0) {
            if (((char)param_2[8] == '\0') || (*(char *)((int)param_2 + 0x11) == '\0')) {
              uVar7 = FUN_0c714708(0x2cc20be0);
              if (3 < uVar7) {
                FUN_0c6427d0(0x2cc20cd4);
              }
              cVar2 = ' ';
            }
            else {
              uVar7 = FUN_0c714708(0x2cc20be0);
              if (3 < uVar7) {
                FUN_0c6427d0(0x2cc20ca0);
              }
              *(undefined1 *)(iVar12 + 0x18) = 1;
              FUN_0c6427c0(puStack_b8,&bStack_a1);
              cVar2 = bStack_a1 + 0x20;
            }
            iVar4 = hidd_receive_report_cb(cVar2);
            if (iVar4 != 0) {
              piVar5 = (int *)WRIST_TILT();
              if (piVar5 != (int *)0x0) {
                iVar13 = iVar12 + 0x29;
                func_0x0c4c8db0(iVar13,*(int *)(param_2 + 4) + 2,0x10);
                iRam20138fe8 = FUN_0c64288c();
                iVar11 = iVar12 + 0x19;
                FUN_0c642150(iVar11,0x10);
                func_0x0c4c8db0(iVar4,iVar13,0x10);
                func_0x0c4c8db0(iVar4 + 0x10,iVar11);
                iVar8 = iVar12 + 0x58;
                FUN_0c642400(&uStack_90,0x10,iVar4,0x20,0x2cd9dc70,0xb,iVar8,0x40);
                uVar7 = FUN_0c714708(0x2cc20be0);
                if (4 < uVar7) {
                  iVar9 = FUN_0c64288c();
                  FUN_0c6427d0(0x2cc20d6c,_FUN_0c711bc8,iVar9 - iRam20138fe8);
                }
                uVar7 = FUN_0c714708(0x2cc20be0);
                if (4 < uVar7) {
                  FUN_0c6427f4(0x2cb3ca28,&uStack_90,0x10);
                }
                uVar7 = FUN_0c714708(0x2cc20be0);
                if (4 < uVar7) {
                  FUN_0c6427f4(0x2cc20d94,iVar13,0x10);
                }
                uVar7 = FUN_0c714708(0x2cc20be0);
                if (4 < uVar7) {
                  FUN_0c6427f4(0x2cc20dac,iVar11,0x10);
                }
                uVar7 = FUN_0c714708(0x2cc20be0);
                if (4 < uVar7) {
                  FUN_0c6427f4(0x2cc20dc4,iVar8,0x10);
                }
                uVar7 = FUN_0c714708(0x2cc20be0);
                if (4 < uVar7) {
                  FUN_0c6427f4(0x2cc20de4,iVar12 + 0x68,0x10);
                }
                iRam20138fe8 = FUN_0c64288c();
                func_0x0c4c8db0(iVar4,iVar11,0x10);
                func_0x0c4c8db0(iVar4 + 0x10,iVar13,0x10);
                if (*(char *)(iVar12 + 0x18) == '\0') {
                  FUN_0c642444(iVar8,0x10,iVar4,0x20,piVar5[1] + 2);
                }
                else {
                  func_0x0c4c8db0(iVar4 + 0x20,puStack_b8,bStack_a1);
                  uVar7 = FUN_0c714708(0x2cc20be0);
                  if (4 < uVar7) {
                    FUN_0c6427f4(0x2cc20e04,puStack_b8,bStack_a1);
                  }
                  FUN_0c642444(iVar8,0x10,iVar4,bStack_a1 + 0x20,piVar5[1] + 2);
                }
                uVar7 = FUN_0c714708(0x2cc20be0);
                if (4 < uVar7) {
                  iVar12 = FUN_0c64288c();
                  FUN_0c6427d0(0x2cc20d6c,0x2cc20e14,iVar12 - iRam20138fe8);
                }
                FUN_0c5f9cf0(iVar4);
                uVar7 = FUN_0c714708(0x2cc20be0);
                if (4 < uVar7) {
                  FUN_0c6427f4(0x2cc20e20,piVar5[1] + 2,0x20);
                }
                func_0x0c4c8db0(*piVar5 + 2,iVar11,0x10);
                FUN_0c710448(uVar3,0x1a,0x1f,piVar5);
                TOUCH_PALM(piVar5);
                FUN_0c710dc8(param_1,2);
                return;
              }
              iVar8 = FUN_0c714708(0x2cc20be0);
              if (iVar8 != 0) {
                FUN_0c6427d0(0x2cc20d2c);
              }
              uStack_a2 = 100;
              FUN_0c710448(uVar3,0x1a,3,&uStack_a2);
              FUN_0c5f9cf0(iVar4);
              goto LAB_0c71156a;
            }
            iVar4 = FUN_0c714708(0x2cc20be0);
            if (iVar4 != 0) {
              FUN_0c6427d0(0x2cc20d00);
            }
            goto LAB_0c711a6e;
          }
          iVar4 = FUN_0c714708(0x2cc20be0);
          if (iVar4 != 0) {
            FUN_0c6427d0(0x2cc20c84);
          }
          uStack_a2 = 4;
        }
        else {
          iVar4 = FUN_0c71dfd0();
          iVar8 = func_0x0c4c85b0(*(undefined4 *)(param_2 + 6));
          iVar8 = hidd_receive_report_cb(iVar8 + 1);
          *(int *)(iVar12 + 0x98) = iVar8;
          if (iVar8 != 0) {
            func_0x0c4c7f10(iVar8,*(undefined4 *)(param_2 + 6));
            goto LAB_0c7113c6;
          }
          iVar4 = FUN_0c714708(0x2cc20be0);
          if (iVar4 != 0) {
            FUN_0c6427d0(0x2cc20c40);
          }
LAB_0c711a6e:
          uStack_a2 = 100;
        }
        FUN_0c710448(uVar3,0x1a,3,&uStack_a2);
        goto LAB_0c71156a;
      }
    }
    if (iVar4 != 2) {
      return;
    }
  }
  iVar4 = FUN_0c714708(0x2cc20be0);
  if (iVar4 != 0) {
    FUN_0c6427d0(0x2cc20e44,param_3,0x1b);
  }
  uStack_a2 = 8;
  FUN_0c710448(uVar3,param_3,3,&uStack_a2);
LAB_0c71156a:
  *(undefined1 *)(param_1 + 0x20) = 8;
  FUN_0c710edc(param_1);
  FUN_0c710ea4(param_1);
  if (*(int *)(iVar12 + 0x98) == 0) {
    return;
  }
  FUN_0c5f9cf0();
  *(undefined4 *)(iVar12 + 0x98) = 0;
  return;
}



// FUN_0caabae0 @ 0xcaabae0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0caabae0(int param_1,short *param_2,int param_3)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined1 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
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
  
  iVar13 = *(int *)(param_1 + 4);
  uVar3 = FUN_0caab7bc();
  if (((int)((uint)bRam200cebe5 << 0x1f) < 0) &&
     ((*(ushort *)(*(int *)(param_1 + 0xcc) + 0x10) & 0xf) != 5)) {
    if (param_3 != 0x1a) goto LAB_0caabb8c;
    iVar4 = FUN_0caab8ac(param_2);
    if (iVar4 != 0) {
      if (((*(ushort *)(*(int *)(param_1 + 0xcc) + 0x10) & 0xf) != 5) &&
         (*(code **)(param_1 + 0x70) != (code *)0x0)) {
        uVar1 = *(undefined2 *)(*(int *)(param_1 + 0xcc) + 0xe);
        *(undefined1 *)(param_1 + 0x1c) = 9;
                    /* WARNING: Could not recover jumptable at 0x0caab716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x70))(uVar1,(undefined1 *)(param_1 + 0x1c));
        return;
      }
      return;
    }
LAB_0caabb1e:
    iVar4 = FUN_0caab688(param_1);
    if (iVar4 == 0) {
      iVar4 = FUN_0caab688(param_1);
      if (iVar4 < 2) {
        if (iVar4 < 0) {
          return;
        }
        auStack_a0[0] = 0x10;
        func_0x0cbbb510(auStack_68,0,0x40);
        *(undefined1 *)(iVar13 + 0x18) = 0;
        bStack_a1 = 0x40;
        FUN_0caab76c(iVar13,10000);
        FUN_0caab6f4(param_1,5);
        goto LAB_0caabf0e;
      }
LAB_0caabb38:
      if (iVar4 != 2) {
        return;
      }
      goto LAB_0caabb3c;
    }
    FUN_0caab6f4(param_1,6);
    FUN_0caab6bc(param_1);
    if (*(int *)(iVar13 + 0x98) != 0) {
      FUN_0c914ef4();
      *(undefined4 *)(iVar13 + 0x98) = 0;
    }
    uVar7 = FUN_0caaf2b4(0x2cd05dec);
    if (3 < uVar7) {
      FUN_0c1e805c(0x2cd05e1c);
    }
    iVar4 = FUN_0caab688(param_1);
    if (1 < iVar4) goto LAB_0caabb38;
    if (iVar4 < 0) {
      return;
    }
    auStack_a0[0] = 0x10;
    func_0x0cbbb510(auStack_68,0,0x40);
    *(undefined1 *)(iVar13 + 0x18) = 0;
    bStack_a1 = 0x40;
    FUN_0caab76c(iVar13,10000);
LAB_0caabf0e:
    puStack_b8 = auStack_68;
    if (*(int *)(param_2 + 6) == 0) {
      iVar4 = FUN_0c1e7640(0x2cbcffa8,&uStack_90,auStack_a0);
LAB_0caabf3e:
      if (iVar4 != 0) {
        iVar4 = FUN_0caaf2b4(0x2cd05dec);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd05e7c);
        }
        uStack_a2 = 4;
        FUN_0caaac50(uVar3,0x1a,3,&uStack_a2);
        uVar11 = 7;
        goto LAB_0caabb5e;
      }
      if (((char)param_2[8] == '\0') || (*(char *)((int)param_2 + 0x11) == '\0')) {
        uVar7 = FUN_0caaf2b4(0x2cd05dec);
        if (3 < uVar7) {
          FUN_0c1e805c(0x2cd05ecc);
        }
        cVar2 = ' ';
      }
      else {
        uVar7 = FUN_0caaf2b4(0x2cd05dec);
        if (3 < uVar7) {
          FUN_0c1e805c(0x2cd05e98);
        }
        *(undefined1 *)(iVar13 + 0x18) = 1;
        FUN_0c1e804c(puStack_b8,&bStack_a1);
        cVar2 = bStack_a1 + 0x20;
      }
      iVar4 = FUN_0c914ed4(cVar2);
      if (iVar4 == 0) {
        iVar4 = FUN_0caaf2b4(0x2cd05dec);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd05ef8);
        }
        goto LAB_0caac2b6;
      }
      piVar8 = (int *)FUN_0caab148();
      if (piVar8 != (int *)0x0) {
        iVar14 = iVar13 + 0x29;
        func_0x0cbbb388(iVar14,*(int *)(param_2 + 4) + 2,0x10);
        iRam2013af68 = FUN_0c1e8138();
        iVar12 = iVar13 + 0x19;
        FUN_0c1e7860(iVar12,0x10);
        func_0x0cbbb388(iVar4,iVar14,0x10);
        func_0x0cbbb388(iVar4 + 0x10,iVar12);
        iVar6 = iVar13 + 0x58;
        FUN_0c1e7b60(&uStack_90,0x10,iVar4,0x20,0x2ce460c0,0xb,iVar6,0x40);
        uVar7 = FUN_0caaf2b4(0x2cd05dec);
        if (4 < uVar7) {
          iVar9 = FUN_0c1e8138();
          FUN_0c1e805c(0x2cd05f5c,0x2cc13fbc,iVar9 - iRam2013af68);
        }
        uVar7 = FUN_0caaf2b4(0x2cd05dec);
        if (4 < uVar7) {
          FUN_0c1e8080(0x2cbe3dc8,&uStack_90,0x10);
        }
        uVar7 = FUN_0caaf2b4(0x2cd05dec);
        if (4 < uVar7) {
          FUN_0c1e8080(0x2cd05f84,iVar14,0x10);
        }
        uVar7 = FUN_0caaf2b4(0x2cd05dec);
        if (4 < uVar7) {
          FUN_0c1e8080(0x2cd05f9c,iVar12,0x10);
        }
        uVar7 = FUN_0caaf2b4(0x2cd05dec);
        if (4 < uVar7) {
          FUN_0c1e8080(0x2cd05fb4,iVar6,0x10);
        }
        uVar7 = FUN_0caaf2b4(0x2cd05dec);
        if (4 < uVar7) {
          FUN_0c1e8080(0x2cd05fd4,iVar13 + 0x68,0x10);
        }
        iRam2013af68 = FUN_0c1e8138();
        func_0x0cbbb388(iVar4,iVar12,0x10);
        func_0x0cbbb388(iVar4 + 0x10,iVar14,0x10);
        if (*(char *)(iVar13 + 0x18) == '\0') {
          FUN_0c1e7ba4(iVar6,0x10,iVar4,0x20,piVar8[1] + 2);
        }
        else {
          func_0x0cbbb388(iVar4 + 0x20,puStack_b8,bStack_a1);
          uVar7 = FUN_0caaf2b4(0x2cd05dec);
          if (4 < uVar7) {
            FUN_0c1e8080(0x2cd05ff4,puStack_b8,bStack_a1);
          }
          FUN_0c1e7ba4(iVar6,0x10,iVar4,bStack_a1 + 0x20,piVar8[1] + 2);
        }
        uVar7 = FUN_0caaf2b4(0x2cd05dec);
        if (4 < uVar7) {
          iVar13 = FUN_0c1e8138();
          FUN_0c1e805c(0x2cd05f5c,0x2cd06004,iVar13 - iRam2013af68);
        }
        FUN_0c914ef4(iVar4);
        uVar7 = FUN_0caaf2b4(0x2cd05dec);
        if (4 < uVar7) {
          FUN_0c1e8080(0x2cd06010,piVar8[1] + 2,0x20);
        }
        func_0x0cbbb388(*piVar8 + 2,iVar12,0x10);
        FUN_0caaac50(uVar3,0x1a,0x1f,piVar8);
        FUN_0caab188(piVar8);
        FUN_0caab5e0(param_1,2);
        return;
      }
      iVar6 = FUN_0caaf2b4(0x2cd05dec);
      if (iVar6 != 0) {
        FUN_0c1e805c(0x2cd05f24);
      }
      uStack_a2 = 100;
      FUN_0caaac50(uVar3,0x1a,3,&uStack_a2);
      FUN_0c914ef4(iVar4);
    }
    else {
      iVar4 = FUN_0cab8fa4();
      iVar6 = func_0x0cbbb1f8(*(undefined4 *)(param_2 + 6));
      iVar6 = FUN_0c914ed4(iVar6 + 1);
      *(int *)(iVar13 + 0x98) = iVar6;
      if (iVar6 != 0) {
        func_0x0cbbb0c0(iVar6,*(undefined4 *)(param_2 + 6));
        goto LAB_0caabf3e;
      }
      iVar4 = FUN_0caaf2b4(0x2cd05dec);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd05e4c);
      }
LAB_0caac2b6:
      uStack_a2 = 100;
      FUN_0caaac50(uVar3,0x1a,3,&uStack_a2);
    }
  }
  else {
    if (param_3 == 0x1a) goto LAB_0caabb1e;
LAB_0caabb8c:
    iVar4 = FUN_0caab688(param_1);
    if (iVar4 < 2) {
      if (iVar4 < 0) {
        return;
      }
      if (param_3 != 0x1b) {
        return;
      }
      iVar13 = FUN_0caaf2b4(0x2cd05dec);
      if (iVar13 != 0) {
        FUN_0c1e805c(0x2cd06034,0x1b,0x1a);
      }
      uStack_a2 = 8;
      FUN_0caaac50(uVar3,0x1b,3,&uStack_a2);
      return;
    }
    if (iVar4 != 2) {
      return;
    }
    if (param_3 == 0x1b) {
      if (*param_2 == 0x20) {
        uStack_90 = uRam2ce460cc;
        uStack_8c = uRam2ce460d0;
        iStack_88 = iRam2ce460d4;
        uStack_84 = uRam2ce460d8;
        uStack_80 = uRam2ce460dc;
        uStack_7c = uRam2ce460e0;
        uStack_78 = uRam2ce460e4;
        uStack_74 = uRam2ce460e8;
        uStack_70 = uRam2ce460ec;
        uStack_6c = uRam2ce460f0;
        func_0x0cbbb510(auStack_68,0,0x40);
        bStack_a1 = 0x40;
        FUN_0caab76c(iVar13,10000);
        if (*(char *)(iVar13 + 0x18) == '\0') {
          cVar2 = ' ';
        }
        else {
          FUN_0c1e804c(auStack_68,&bStack_a1);
          cVar2 = bStack_a1 + 0x20;
        }
        iVar4 = FUN_0c914ed4(cVar2);
        if (iVar4 == 0) {
          iVar4 = FUN_0caaf2b4(0x2cd05dec);
          if (iVar4 != 0) {
            FUN_0c1e805c(0x2cd05ef8);
          }
          uStack_a2 = 100;
          FUN_0caaac50(uVar3,0x1b,3,&uStack_a2);
        }
        else {
          puVar5 = (undefined1 *)FUN_0caab1b0();
          if (puVar5 == (undefined1 *)0x0) {
            iVar6 = FUN_0caaf2b4(0x2cd05dec);
            if (iVar6 != 0) {
              FUN_0c1e805c(0x2cd06064);
            }
            uStack_a2 = 100;
            FUN_0caaac50(uVar3,0x1b,3,&uStack_a2);
            FUN_0c914ef4(iVar4);
          }
          else {
            iRam2013af68 = FUN_0c1e8138();
            func_0x0cbbb388(iVar4,iVar13 + 0x29,0x10);
            func_0x0cbbb388(iVar4 + 0x10,iVar13 + 0x19);
            if (*(char *)(iVar13 + 0x18) == '\0') {
              FUN_0c1e7ba4(iVar13 + 0x68,0x10,iVar4,0x20,iVar4);
            }
            else {
              func_0x0cbbb388(iVar4 + 0x20,auStack_68,bStack_a1);
              uVar7 = FUN_0caaf2b4(0x2cd05dec);
              if (4 < uVar7) {
                FUN_0c1e8080(0x2cd05ff4,auStack_68,bStack_a1);
              }
              FUN_0c1e7ba4(iVar13 + 0x68,0x10,iVar4,bStack_a1 + 0x20,iVar4);
            }
            uVar7 = FUN_0caaf2b4(0x2cd05dec);
            if (4 < uVar7) {
              iVar6 = FUN_0c1e8138();
              FUN_0c1e805c(0x2cd05f5c,0x2cd06004,iVar6 - iRam2013af68);
            }
            uVar7 = FUN_0caaf2b4(0x2cd05dec);
            if (4 < uVar7) {
              FUN_0c1e8080(0x2cd060a0,*(undefined2 **)(param_2 + 4) + 1,
                           **(undefined2 **)(param_2 + 4));
            }
            uVar7 = FUN_0caaf2b4(0x2cd05dec);
            if (4 < uVar7) {
              FUN_0c1e8080(0x2cd060c0,iVar4,0x20);
            }
            iVar6 = FUN_0ca4ed90(*(int *)(param_2 + 4) + 2,iVar4,0x20);
            if (iVar6 == 0) {
              FUN_0c914ef4(iVar4);
              FUN_0caaef08(param_1 + 0x7c,iVar13 + 0x58);
              iRam2013af68 = FUN_0c1e8138();
              puVar10 = *(undefined2 **)(param_2 + 6) + 1;
              iVar4 = FUN_0caaf0e0(*(undefined4 *)(param_1 + 0xcc),puVar10,
                                   **(undefined2 **)(param_2 + 6),0,puVar10);
              uVar7 = FUN_0caaf2b4(0x2cd05dec);
              if (4 < uVar7) {
                iVar6 = FUN_0c1e8138();
                FUN_0c1e805c(0x2cd05f5c,0x2cd060f0,iVar6 - iRam2013af68);
              }
              if (iVar4 == 0) {
                iRam2013af68 = FUN_0c1e8138();
                FUN_0caa8730(auStack_a0,*(ushort **)(param_2 + 6) + 1,**(ushort **)(param_2 + 6) - 4
                            );
                iVar4 = FUN_0caa9494(auStack_a0,0x2ce397d8,&uStack_90);
                uVar7 = FUN_0caaf2b4(0x2cd05dec);
                if (4 < uVar7) {
                  iVar6 = FUN_0c1e8138();
                  FUN_0c1e805c(0x2cd05f5c,0x2cd06154,iVar6 - iRam2013af68);
                }
                if (iVar4 != 0) {
                  *(undefined1 *)(param_1 + 0x20) = (undefined1)uStack_90;
                  *(undefined4 *)(param_1 + 0x24) = uStack_8c;
                  iVar4 = iStack_88;
                  if (iStack_88 != 0) {
                    iVar4 = FUN_0caaf708();
                  }
                  *(int *)(param_1 + 0x28) = iVar4;
                  iVar4 = *(int *)(iVar13 + 0x98);
                  if (iVar4 != 0) {
                    iVar4 = FUN_0caaf708();
                  }
                  uVar7 = uStack_7c & 0xff;
                  *(int *)(param_1 + 0x2c) = iVar4;
                  if (uVar7 != 0) {
                    uVar7 = FUN_0caaf708((int)&uStack_7c + 1);
                  }
                  *(uint *)(param_1 + 0x30) = uVar7;
                  uVar7 = uStack_74 >> 8 & 0xff;
                  if (uVar7 != 0) {
                    uVar7 = FUN_0caaf708((int)&uStack_74 + 2);
                  }
                  *(uint *)(param_1 + 0x34) = uVar7;
                  uVar7 = uStack_84 & 0xff;
                  if ((uStack_84 & 0xff) != 0) {
                    uVar7 = uStack_80;
                  }
                  *(uint *)(param_1 + 0x38) = uVar7;
                  FUN_0caab750(param_1,(int)*(char *)(param_1 + 0x20));
                  if (*(int *)(iVar13 + 0x98) != 0) {
                    FUN_0cab9080();
                    FUN_0c914ef4(*(undefined4 *)(iVar13 + 0x98));
                    *(undefined4 *)(iVar13 + 0x98) = 0;
                  }
                  func_0x0cbbb510(puVar5,0,0x20);
                  *puVar5 = 1;
                  if (iRam200cebe8 != 0) {
                    puVar5[1] = 1;
                    *(int *)(puVar5 + 4) = iRam200cebe8;
                    if (iRam200cebec != 0) {
                      puVar5[8] = 1;
                      *(int *)(puVar5 + 0xc) = iRam200cebec;
                    }
                    if (iRam200cebf0 != 0 || iRam200cebf4 != 0) {
                      puVar5[0x10] = 1;
                      iVar13 = iRam200cebf4;
                      *(int *)(puVar5 + 0x18) = iRam200cebf0;
                      *(int *)(puVar5 + 0x1c) = iVar13;
                    }
                  }
                  FUN_0caaa9d0(uVar3,0x1b,0x21,puVar5,0xcaac455);
                  FUN_0caab1b8(puVar5);
                  FUN_0caa95fc(0x2ce397d8,&uStack_90);
                  return;
                }
                iVar4 = FUN_0caaf2b4(0x2cd05dec);
                if (iVar4 != 0) {
                  if (iStack_94 == 0) {
                    iStack_94 = 0x2cbccee8;
                  }
                  FUN_0c1e805c(0x2cd06164,iStack_94);
                }
              }
              else {
                iVar6 = FUN_0caaf2b4(0x2cd05dec);
                if (iVar6 != 0) {
                  FUN_0c1e805c(0x2cd06108,iVar4);
                }
              }
              uStack_a2 = 3;
              FUN_0caaac50(uVar3,0x1b,3,&uStack_a2);
              FUN_0caab1b8(puVar5);
            }
            else {
              iVar6 = FUN_0caaf2b4(0x2cd05dec);
              if (iVar6 != 0) {
                FUN_0c1e805c(0x2cd060cc);
              }
              uStack_a2 = 7;
              FUN_0caaac50(uVar3,0x1b,3,&uStack_a2);
              FUN_0caab1b8(puVar5);
              FUN_0c914ef4(iVar4);
            }
          }
        }
      }
      else {
        if (*param_2 != 3) {
          return;
        }
        iVar4 = FUN_0caaf2b4(0x2cd05dec);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd0619c,(char)param_2[4]);
        }
      }
    }
    else {
LAB_0caabb3c:
      iVar4 = FUN_0caaf2b4(0x2cd05dec);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd06034,param_3,0x1b);
      }
      uStack_a2 = 8;
      FUN_0caaac50(uVar3,param_3,3,&uStack_a2);
    }
  }
  uVar11 = 8;
LAB_0caabb5e:
  *(undefined1 *)(param_1 + 0x20) = uVar11;
  FUN_0caab6f4(param_1,8);
  FUN_0caab6bc(param_1);
  if (*(int *)(iVar13 + 0x98) == 0) {
    return;
  }
  FUN_0c914ef4();
  *(undefined4 *)(iVar13 + 0x98) = 0;
  return;
}



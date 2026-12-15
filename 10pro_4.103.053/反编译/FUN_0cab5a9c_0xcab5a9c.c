// FUN_0cab5a9c @ 0xcab5a9c  (thumb)

int * FUN_0cab5a9c(int *param_1,short *param_2,int param_3)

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
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined2 *puVar14;
  uint uVar15;
  int iVar16;
  undefined1 uVar17;
  short sVar18;
  int iVar19;
  ushort *puVar20;
  undefined1 uStack_75;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [12];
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
  
  iVar19 = *param_1;
  uVar11 = FUN_0caab7bc();
  if (param_3 == 0x11) {
    iVar13 = FUN_0caab688(param_1);
    if (iVar13 == 0) {
      piVar12 = (int *)FUN_0caab688(param_1);
      switch(piVar12) {
      case (int *)0x0:
      case (int *)0x1:
        FUN_0caab76c(iVar19,15000);
        FUN_0caab6f4(param_1,1);
        break;
      default:
        goto FUN_0cab5ae2;
      case (int *)0x3:
        goto FUN_0cab5e68;
      case (int *)0x6:
        goto FUN_0cab5e52;
      case (int *)0x7:
      case (int *)0x8:
        goto FUN_0cab5dfc;
      }
code_r0x0cab5eae:
      iVar13 = FUN_0c1e8280();
      if (iVar13 == 0) {
        iVar13 = FUN_0caaf2b4(0x2cd09430);
        if (iVar13 != 0) {
          FUN_0c1e805c(0x2cd09acc);
        }
        uStack_75 = 100;
code_r0x0cab61ae:
        FUN_0caaac50(uVar11,0x11,3,&uStack_75);
        goto LAB_0cab5f0a;
      }
      iVar13 = FUN_0caab720(param_1);
      if ((iVar13 == 1) && (iVar13 = FUN_0caaea5c(), iVar13 == 0)) {
        iVar13 = FUN_0caaf2b4(0x2cd09430);
        if (iVar13 != 0) {
          FUN_0c1e805c(0x2cd09b00);
        }
        uStack_75 = 1;
        goto code_r0x0cab61ae;
      }
      if (*param_2 != 0xb) {
code_r0x0cab5ee8:
        FUN_0caab5e0(param_1,2);
        uVar17 = 0xd;
LAB_0cab5ef2:
        if (((*(ushort *)(param_1[0x33] + 0x10) & 0xf) != 5) &&
           ((code *)param_1[0x1c] != (code *)0x0)) {
          uVar8 = *(undefined2 *)(param_1[0x33] + 0xe);
          *(undefined1 *)(param_1 + 7) = uVar17;
                    /* WARNING: Could not recover jumptable at 0x0caab716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar12 = (int *)(*(code *)param_1[0x1c])(uVar8,param_1 + 7);
          return piVar12;
        }
        return param_1;
      }
      if ((char)param_2[4] == '\0') {
        if ((*(int *)(param_2 + 6) == 0) ||
           (iVar13 = FUN_0cab4f00(*(int *)(param_2 + 6) + 2), iVar13 == 0)) goto code_r0x0cab5ee8;
        iVar13 = FUN_0caaf2b4(0x2cd09430);
        if (iVar13 != 0) {
          FUN_0c1e805c(0x2cd09534);
        }
        uStack_75 = 9;
        FUN_0caaac50(uVar11,0x11,3,&uStack_75);
        *(undefined1 *)(param_1 + 8) = 5;
      }
      else {
        iVar13 = FUN_0caaf2b4(0x2cd09430);
        if (iVar13 != 0) {
          FUN_0c1e805c(0x2cd09b20);
        }
        uStack_75 = 3;
        FUN_0caaac50(uVar11,0x11,3,&uStack_75);
        *(undefined1 *)(param_1 + 8) = 8;
      }
    }
    else {
      FUN_0caab6f4(param_1,2);
      FUN_0caab6bc(param_1);
      if (*(int *)(iVar19 + 0xb8) != 0) {
        FUN_0c914ef4();
        *(undefined4 *)(iVar19 + 0xb8) = 0;
      }
      uVar15 = FUN_0caaf2b4(0x2cd09430);
      if (3 < uVar15) {
        FUN_0c1e805c(0x2cd09aa0);
        piVar12 = (int *)FUN_0caab688(param_1);
        switch(piVar12) {
        case (int *)0x0:
        case (int *)0x1:
          goto FUN_0cab5f68;
        default:
          goto FUN_0cab5ae2;
        case (int *)0x3:
          goto FUN_0cab5e68;
        case (int *)0x6:
          goto FUN_0cab5e52;
        case (int *)0x7:
        case (int *)0x8:
          goto FUN_0cab5dfc;
        }
      }
      piVar12 = (int *)FUN_0caab688(param_1);
      switch(piVar12) {
      case (int *)0x0:
      case (int *)0x1:
FUN_0cab5f68:
        FUN_0caab76c(iVar19,15000);
        goto code_r0x0cab5eae;
      default:
        goto FUN_0cab5ae2;
      case (int *)0x3:
FUN_0cab5e68:
        iVar13 = FUN_0caaf2b4(0x2cd09430);
        if (iVar13 != 0) {
          FUN_0c1e805c(0x2cd09b5c,param_3,0x12);
        }
        break;
      case (int *)0x6:
FUN_0cab5e52:
        iVar13 = FUN_0caaf2b4(0x2cd09430);
        if (iVar13 != 0) {
          FUN_0c1e805c(0x2cd09b5c,param_3,0x13);
        }
        break;
      case (int *)0x7:
      case (int *)0x8:
FUN_0cab5dfc:
        iVar13 = FUN_0caaf2b4(0x2cd09430);
        if (iVar13 != 0) {
          FUN_0c1e805c(0x2cd09b5c,param_3,0x19);
        }
      }
      uStack_75 = 8;
      FUN_0caaac50(uVar11,param_3,3,&uStack_75);
      *(undefined1 *)(param_1 + 8) = 8;
    }
  }
  else {
    piVar12 = (int *)FUN_0caab688(param_1);
    switch(piVar12) {
    case (int *)0x0:
    case (int *)0x1:
      if (param_3 - 0x11U < 9) {
        iVar19 = FUN_0caaf2b4(0x2cd09430);
        if (iVar19 != 0) {
          FUN_0c1e805c(0x2cd09b5c,param_3,0x11);
        }
        uStack_75 = 8;
        piVar12 = (int *)FUN_0caaac50(uVar11,param_3,3,&uStack_75);
        return piVar12;
      }
      return piVar12;
    default:
      return piVar12;
    case (int *)0x3:
      if (param_3 != 0x12) goto FUN_0cab5e68;
      sVar18 = *param_2;
      if (sVar18 == 0xd) {
        FUN_0caab76c(iVar19,15000);
        func_0x0cbbb388(iVar19 + 0x78,*(int *)(param_2 + 4) + 2,0x40);
        func_0x0cbbb388(iVar19 + 0xbc,*(int *)(param_2 + 6) + 2,0x20);
        func_0x0cbbb388(iVar19 + 0x28,*(int *)(param_2 + 8) + 2,0x10);
        iRam2013b078 = FUN_0c1e8138();
        func_0x0cbbb388(param_1 + 8,iVar19 + 0x18,0x10);
        func_0x0cbbb388(param_1 + 0xc,iVar19 + 0x78,0x40);
        FUN_0caab5e0(param_1,4);
        uVar17 = 0xe;
        goto LAB_0cab5ef2;
      }
      break;
    case (int *)0x6:
      if (param_3 != 0x13) goto FUN_0cab5e52;
      sVar18 = *param_2;
      if (sVar18 == 0xf) {
        FUN_0caab76c(iVar19,10000);
        piVar12 = (int *)FUN_0c914ed4(0x80);
        if (piVar12 == (int *)0x0) {
          iVar13 = FUN_0caaf2b4(0x2cd09430);
          if (iVar13 != 0) {
            FUN_0c1e805c(0x2cd09bbc);
          }
        }
        else {
          iRam2013b078 = FUN_0c1e8138();
          func_0x0cbbb388(piVar12,iVar19 + 0x78,0x40);
          func_0x0cbbb388(piVar12 + 0x10,iVar19 + 0x38);
          FUN_0c1e7bd8(piVar12,0x80,piVar12);
          uVar15 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar15) {
            iVar13 = FUN_0c1e8138();
            FUN_0c1e805c(0x2cd097bc,0x2cc2d024,iVar13 - iRam2013b078);
          }
          iVar16 = *piVar12;
          iVar13 = iVar16 / 1000000;
          if (iVar16 != iVar13 * 1000000) {
            iVar13 = iVar13 + (iVar16 >> 0x1f);
          }
          iVar16 = iVar16 + iVar13 * -1000000;
          uVar15 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar15) {
            FUN_0c1e805c(0x2cd09bec,iVar16);
          }
          iVar13 = (iVar16 / 10) / 10;
          iVar9 = iVar13 / 10;
          iVar10 = iVar9 / 10;
          iVar2 = iVar10 / 10;
          cVar1 = (char)iVar2;
          cVar3 = (char)iVar10;
          cVar5 = (char)iVar9;
          cVar6 = (char)iVar13;
          cVar4 = (char)(iVar16 / 10);
          *(char *)(iVar19 + 0xfc) = cVar1 + (char)(iVar2 / 10) * -10 + '0';
          *(char *)(iVar19 + 0xfd) = cVar3 + cVar1 * -10 + '0';
          *(char *)(iVar19 + 0x101) = (char)iVar16 + cVar4 * -10 + '0';
          *(char *)(iVar19 + 0x100) = cVar4 + cVar6 * -10 + '0';
          *(char *)(iVar19 + 0xfe) = cVar5 + cVar3 * -10 + '0';
          *(char *)(iVar19 + 0xff) = cVar6 + cVar5 * -10 + '0';
          iRam2013b078 = FUN_0c1e8138();
          iVar13 = iVar19 + 0xfc;
          func_0x0cbbb388(piVar12,*(int *)(param_2 + 4) + 2,0x10);
          func_0x0cbbb388(piVar12 + 4,iVar13,6);
          FUN_0c1e7ba4(iVar19 + 0x102,0x10,piVar12,0x16,piVar12);
          uVar15 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar15) {
            iVar16 = FUN_0c1e8138();
            FUN_0c1e805c(0x2cd097bc,0x2cd06004,iVar16 - iRam2013b078);
          }
          uVar15 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar15) {
            FUN_0c1e8080(0x2cd09c08,*(int *)(param_2 + 4) + 2,0x10);
          }
          uVar15 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar15) {
            FUN_0c1e8080(0x2cd09c28,iVar13,6);
          }
          uVar15 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar15) {
            FUN_0c1e8080(0x2cd060c0,piVar12,0x20);
          }
          uVar15 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar15) {
            FUN_0c1e8080(0x2cd060a0,*(undefined2 **)(param_2 + 6) + 1,**(undefined2 **)(param_2 + 6)
                        );
          }
          iVar16 = FUN_0ca4ed90(piVar12,*(undefined2 **)(param_2 + 6) + 1,
                                **(undefined2 **)(param_2 + 6));
          if (iVar16 != 0) {
            iVar16 = FUN_0caaf2b4(0x2cd09430);
            if (iVar16 != 0) {
              FUN_0c1e805c(0x2cd09c38);
            }
            FUN_0c1e8080(0x2cd098a0,iVar19 + 0x102,0x10);
            FUN_0c1e8080(0x2cd09c08,*(int *)(param_2 + 4) + 2,0x10);
            FUN_0c1e8080(0x2cd09c28,iVar13,6);
            FUN_0c1e8080(0x2cd060c0,piVar12,0x20);
            FUN_0c1e8080(0x2cd060a0,*(undefined2 **)(param_2 + 6) + 1,**(undefined2 **)(param_2 + 6)
                        );
            uStack_75 = 7;
            FUN_0caaac50(uVar11,0x13,3,&uStack_75);
            FUN_0c914ef4(piVar12);
            *(undefined1 *)(param_1 + 8) = 8;
            goto LAB_0cab5e22;
          }
          FUN_0c914ef4(piVar12);
          puVar14 = (undefined2 *)FUN_0c914ed4(**(ushort **)(param_2 + 8) + 4);
          *(undefined2 **)(iVar19 + 0xb8) = puVar14;
          if (puVar14 != (undefined2 *)0x0) {
            *puVar14 = **(undefined2 **)(param_2 + 8);
            func_0x0cbbb388(*(int *)(iVar19 + 0xb8) + 2,*(undefined2 **)(param_2 + 8) + 1,
                            **(undefined2 **)(param_2 + 8));
            FUN_0caab5e0(param_1,7);
            if (cRam200cebe3 == '\0') {
              iVar19 = FUN_0cab2c14();
              if (iVar19 == 0) {
                iVar19 = FUN_0caaf2b4(0x2cd09430);
                if (iVar19 != 0) {
                  FUN_0c1e805c(0x2cd09574,0x2ce46ba0,uVar11);
                }
              }
              else {
                iVar13 = *(int *)(iVar19 + 0x3c);
                iVar16 = iVar19 + 0x3c;
                if (iVar13 != 0) {
                  iVar9 = FUN_0caab688(iVar16);
                  uVar15 = FUN_0caaf2b4(0x2cd09430);
                  if (3 < uVar15) {
                    uStack_48 = (uint)*(byte *)(iVar13 + 0x101);
                    uStack_4c = (uint)*(byte *)(iVar13 + 0x100);
                    uStack_50 = (uint)*(byte *)(iVar13 + 0xff);
                    uStack_54 = (uint)*(byte *)(iVar13 + 0xfe);
                    puStack_58 = (uint *)(uint)*(byte *)(iVar13 + 0xfd);
                    FUN_0c1e805c(0x2cd09994,0x2ce46ba0,iVar9,*(undefined1 *)(iVar13 + 0xfc));
                  }
                  if (iVar9 == 7) {
                    FUN_0caab76c(iVar13,15000);
                    piVar12 = (int *)FUN_0caab0b8();
                    if (piVar12 != (int *)0x0) {
                      FUN_0c1e7860(*piVar12 + 2,0x10);
                      uVar15 = FUN_0caaf2b4(0x2cd09430);
                      if (4 < uVar15) {
                        FUN_0c1e8080(0x2cd09a14,(undefined2 *)*piVar12 + 1,*(undefined2 *)*piVar12);
                      }
                      iRam2013b078 = FUN_0c1e8138();
                      func_0x0cbbb388(&uStack_40,*piVar12 + 2,0x10);
                      func_0x0cbbb388(auStack_30,iVar13 + 0xfc,6);
                      puStack_58 = &uStack_40;
                      FUN_0c1e7ba4(iVar13 + 0x102,0x10,&uStack_40,0x16);
                      uVar15 = FUN_0caaf2b4(0x2cd09430);
                      if (4 < uVar15) {
                        iVar19 = FUN_0c1e8138();
                        FUN_0c1e805c(0x2cd097bc,0x2cd06004,iVar19 - iRam2013b078);
                      }
                      func_0x0cbbb388(piVar12[1] + 2,&uStack_40,0x20);
                      uVar15 = FUN_0caaf2b4(0x2cd09430);
                      if (4 < uVar15) {
                        FUN_0c1e8080(0x2cd09a3c,(undefined2 *)piVar12[1] + 1,
                                     *(undefined2 *)piVar12[1]);
                      }
                      iRam2013b078 = FUN_0c1e8138();
                      puStack_58 = (uint *)(piVar12[2] + 2);
                      FUN_0c1e7ba4(iVar13 + 0xdc,0x20,*(undefined2 **)(iVar13 + 0xb8) + 1,
                                   **(undefined2 **)(iVar13 + 0xb8));
                      uVar15 = FUN_0caaf2b4(0x2cd09430);
                      if (4 < uVar15) {
                        iVar19 = FUN_0c1e8138();
                        FUN_0c1e805c(0x2cd097bc,0x2cd06004,iVar19 - iRam2013b078);
                      }
                      uVar15 = FUN_0caaf2b4(0x2cd09430);
                      if (4 < uVar15) {
                        FUN_0c1e8080(0x2cd09a60,*(undefined2 **)(iVar13 + 0xb8) + 1,
                                     **(undefined2 **)(iVar13 + 0xb8));
                      }
                      uVar15 = FUN_0caaf2b4(0x2cd09430);
                      if (4 < uVar15) {
                        FUN_0c1e8080(0x2cd09a7c,(undefined2 *)piVar12[2] + 1,
                                     *(undefined2 *)piVar12[2]);
                      }
                      if (*(int *)(iVar13 + 0xb8) != 0) {
                        FUN_0c914ef4();
                        *(undefined4 *)(iVar13 + 0xb8) = 0;
                      }
                      FUN_0caaac50(uVar11,0x13,0x10,piVar12);
                      FUN_0caab114(piVar12);
                      FUN_0caab5e0(iVar16,8);
                      return (int *)0x0;
                    }
                    iVar9 = FUN_0caaf2b4(0x2cd09430);
                    if (iVar9 != 0) {
                      FUN_0c1e805c(0x2cd099dc);
                    }
                    uVar17 = 100;
                    piVar12 = (int *)0xfffffffe;
                  }
                  else {
                    iVar10 = FUN_0caaf2b4(0x2cd09430);
                    if (iVar10 != 0) {
                      FUN_0c1e805c(0x2cd095d8,7,iVar9);
                    }
                    uVar17 = 8;
                    piVar12 = (int *)0xffffffff;
                  }
                  uStack_40 = CONCAT31(uStack_40._1_3_,uVar17);
                  FUN_0caaac50(uVar11,0x13,3,&uStack_40);
                  *(undefined1 *)(iVar19 + 0x5c) = 8;
                  FUN_0caab6f4(iVar16,4);
                  FUN_0caab6bc(iVar16);
                  FUN_0caab584(iVar16,0);
                  if (*(int *)(iVar13 + 0xb8) != 0) {
                    FUN_0c914ef4();
                    *(undefined4 *)(iVar13 + 0xb8) = 0;
                    return piVar12;
                  }
                  return piVar12;
                }
                iVar19 = FUN_0caaf2b4(0x2cd09430);
                if (iVar19 != 0) {
                  FUN_0c1e805c(0x2cd09464,0x3a6,uVar11);
                }
              }
              return (int *)0xffffffff;
            }
            func_0x0cbbb388(param_1 + 8,iVar13,6);
            uVar17 = 0xb;
            goto LAB_0cab5ef2;
          }
          iVar13 = FUN_0caaf2b4(0x2cd09430);
          if (iVar13 != 0) {
            FUN_0c1e805c(0x2cd09c64);
          }
        }
        uStack_75 = 100;
        FUN_0caaac50(uVar11,0x13,3,&uStack_75);
        *(undefined1 *)(param_1 + 8) = 8;
        goto LAB_0cab5e22;
      }
      break;
    case (int *)0x7:
    case (int *)0x8:
      if (param_3 != 0x19) goto FUN_0cab5dfc;
      sVar18 = *param_2;
      if (sVar18 == 0x1d) {
        piVar12 = (int *)FUN_0caab688(param_1);
        if (piVar12 == (int *)0x7) {
          iVar13 = FUN_0caaf2b4(0x2cd09430);
          if (iVar13 != 0) {
            FUN_0c1e805c(0x2cd09c94,*param_2);
          }
          uStack_75 = 100;
          FUN_0caaac50(uVar11,0x19,3,&uStack_75);
          *(undefined1 *)(param_1 + 8) = 8;
          goto LAB_0cab5e22;
        }
        sVar18 = *param_2;
        if (sVar18 != 0x1d) goto code_r0x0cab5b62;
        func_0x0cbbb510(&puStack_58,0,0x30);
        FUN_0caab76c(iVar19,15000);
        uStack_74 = uRam2cd09ea8;
        uStack_70 = uRam2cd09eac;
        uStack_6c = uRam2cd09eb0;
        iRam2013b078 = FUN_0c1e8138();
        puVar20 = *(ushort **)(param_2 + 4) + 1;
        iVar13 = **(ushort **)(param_2 + 4) - 4;
        iVar13 = FUN_0c1e7c80(iVar19 + 0x102,&uStack_74,0xc,0x2cd09cc4,9,puVar20,iVar13,puVar20,
                              iVar13 + (int)puVar20,4);
        uVar15 = FUN_0caaf2b4(0x2cd09430);
        if (4 < uVar15) {
          iVar16 = FUN_0c1e8138();
          FUN_0c1e805c(0x2cd097bc,0x2cd09cd0,iVar16 - iRam2013b078);
        }
        if (iVar13 == 0) {
          iRam2013b078 = FUN_0c1e8138();
          FUN_0caa8730(auStack_68,*(ushort **)(param_2 + 4) + 1,**(ushort **)(param_2 + 4) - 4);
          iVar13 = FUN_0caa9494(auStack_68,0x2ce395c0,&puStack_58);
          uVar15 = FUN_0caaf2b4(0x2cd09430);
          if (4 < uVar15) {
            iVar16 = FUN_0c1e8138();
            FUN_0c1e805c(0x2cd097bc,0x2cd06154,iVar16 - iRam2013b078);
          }
          if (iVar13 != 0) {
            uVar15 = FUN_0caaf2b4(0x2cd09430);
            if (3 < uVar15) {
              FUN_0c1e805c(0x2cd09d70,0x2ce46be8,puStack_58);
            }
            if ((char)uStack_54 != '\0') {
              *(undefined1 *)(param_1 + 8) = (undefined1)uStack_50;
              param_1[9] = uStack_4c;
              if (uStack_48 != 0) {
                uStack_48 = FUN_0caaf708();
              }
              uVar15 = (uint)bStack_3c;
              param_1[10] = uStack_48;
              param_1[0xb] = 0;
              if (uVar15 != 0) {
                uVar15 = FUN_0caaf708(auStack_3b);
              }
              param_1[0xc] = uVar15;
              uVar15 = (uint)bStack_33;
              if (uVar15 != 0) {
                uVar15 = FUN_0caaf708(auStack_32);
              }
              param_1[0xd] = uVar15;
              uVar15 = (uint)bStack_44;
              if (bStack_44 != 0) {
                uVar15 = uStack_40;
              }
              param_1[0xe] = uVar15;
              FUN_0caab750(param_1,(int)(char)param_1[8]);
              FUN_0caab6f4(param_1,0xc);
            }
            iVar13 = FUN_0c1e76d4(0x2cbcffa8,iVar19 + 0x112,0x10);
            if (iVar13 == 0) {
              iVar13 = FUN_0c1e76d4(0x2cd07588,iVar19 + 0x122,0x10);
              if (iVar13 == 0) {
                iVar13 = FUN_0c1e76d4(0x2cd0759c,iVar19 + 0x132,0x10);
                puVar7 = puStack_58;
                if (iVar13 == 0) {
                  uVar8 = func_0x0cbbb1f8(puStack_58);
                  iVar13 = FUN_0c1e76d4(0x2cbcff78,puVar7,uVar8);
                  if (iVar13 == 0) {
                    uVar8 = func_0x0cbbb1f8(puStack_58);
                    FUN_0caaf7dc(puStack_58,uVar8);
                    FUN_0caa95fc(0x2ce395c0,&puStack_58);
                    uStack_75 = 0;
                    piVar12 = (int *)FUN_0caaa9d0(uVar11,0x19,3,&uStack_75,0xcab4e09);
                    return piVar12;
                  }
                  iVar16 = FUN_0caaf2b4(0x2cd09430);
                  if (iVar16 != 0) {
                    FUN_0c1e805c(0x2cd09e48,iVar13);
                  }
                }
                else {
                  iVar16 = FUN_0caaf2b4(0x2cd09430);
                  if (iVar16 != 0) {
                    FUN_0c1e805c(0x2cd09e14,iVar13);
                  }
                }
              }
              else {
                iVar16 = FUN_0caaf2b4(0x2cd09430);
                if (iVar16 != 0) {
                  FUN_0c1e805c(0x2cd09ddc,iVar13);
                }
              }
              FUN_0caa95fc(0x2ce395c0,&puStack_58);
              FUN_0c1e75f4(0x2cbcffa8);
            }
            else {
              iVar16 = FUN_0caaf2b4(0x2cd09430);
              if (iVar16 != 0) {
                FUN_0c1e805c(0x2cd09da4,iVar13);
              }
              FUN_0caa95fc(0x2ce395c0,&puStack_58);
            }
            uStack_75 = 100;
            FUN_0caaac50(uVar11,0x19,3,&uStack_75);
            goto LAB_0cab5f0a;
          }
          iVar13 = FUN_0caaf2b4(0x2cd09430);
          if (iVar13 != 0) {
            if (iStack_5c == 0) {
              iStack_5c = 0x2cbccee8;
            }
            FUN_0c1e805c(0x2cd09d34,iStack_5c);
          }
        }
        else {
          iVar16 = FUN_0caaf2b4(0x2cd09430);
          if (iVar16 != 0) {
            FUN_0c1e805c(0x2cd09ce0,iVar13);
          }
        }
        uStack_75 = 3;
        FUN_0caaac50(uVar11,0x19,3,&uStack_75);
      }
      else {
code_r0x0cab5b62:
        if (sVar18 != 3) {
          return piVar12;
        }
        iVar13 = FUN_0caaf2b4(0x2cd09430);
        if (iVar13 != 0) {
          FUN_0c1e805c(0x2cd09b90,(char)param_2[4]);
        }
        if ((char)param_2[4] == '\x06') {
          uVar15 = FUN_0caaf2b4(0x2cd09430);
          if (3 < uVar15) {
            FUN_0c1e805c(0x2cd09e7c);
          }
          *(undefined1 *)(param_1 + 8) = 2;
          goto LAB_0cab5e22;
        }
      }
      goto LAB_0cab5f0a;
    }
    if (sVar18 != 3) {
      return piVar12;
    }
    iVar13 = FUN_0caaf2b4(0x2cd09430);
    if (iVar13 != 0) {
      FUN_0c1e805c(0x2cd09b90,(char)param_2[4]);
    }
LAB_0cab5f0a:
    *(undefined1 *)(param_1 + 8) = 8;
  }
LAB_0cab5e22:
  FUN_0caab6f4(param_1,4);
  FUN_0caab6bc(param_1);
  FUN_0caab584(param_1,0);
  piVar12 = *(int **)(iVar19 + 0xb8);
  if (piVar12 != (int *)0x0) {
    piVar12 = (int *)FUN_0c914ef4();
    *(undefined4 *)(iVar19 + 0xb8) = 0;
    return piVar12;
  }
FUN_0cab5ae2:
  return piVar12;
}



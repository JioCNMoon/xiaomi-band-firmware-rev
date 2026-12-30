// FUN_0c9e2aa4 @ 0xc9e2aa4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9e2aa4(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  undefined2 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  char in_NG;
  
  if (in_NG == '\0') {
    unaff_r4 = (undefined2 *)(param_3 << 0x1d);
  }
  *unaff_r4 = (short)unaff_r4;
  *(short *)(unaff_r7 + 0xc) = (short)param_1;
  unaff_r4[7] = (short)unaff_r4;
  if (unaff_r4 == (undefined2 *)0x0) {
    param_1 = 0xe;
    unaff_r4 = (undefined2 *)(unaff_r7 << 0x1b);
    *(undefined2 *)(param_3 + 0x10) = 0;
  }
  *(short *)(unaff_r6 + 2) = (short)unaff_r4;
  do {
    if (param_1 == 10) break;
LAB_0c9e2ac8:
    param_1 = FUN_0c12b3e0(unaff_r10);
  } while (param_1 != -1);
  iVar6 = aKz(0x2ccb8050,0x2ccba568);
  if (iVar6 != 0) goto LAB_0c9e283e;
LAB_0c9e2806:
  iVar6 = FUN_0c12b410(unaff_r4,0x800,unaff_r10);
  if (iVar6 != 0) {
    do {
      uVar3 = func_0x0ca00c88(unaff_r4);
      unaff_r5 = unaff_r5 + 1;
      if (uVar3 == 0x7ff) {
        if (*(char *)(unaff_r4 + 0x3ff) != '\n') {
          *(undefined4 *)(unaff_r7 + 0x180) = 0;
          *(undefined4 *)(unaff_r7 + 0x184) = 0;
          *(undefined4 *)(unaff_r7 + 0x188) = 0;
          *(undefined4 *)(unaff_r7 + 0x18c) = 0;
          *(undefined1 *)(unaff_r7 + 400) = 0;
          FUN_0c130bd8(unaff_r7 + 0x180,unaff_r4,0x10);
          FUN_0c130d20(4,0x2ccb8074,0x2ccb7f08,_FUN_0c9e2aa4);
          goto LAB_0c9e2ac8;
        }
        if (unaff_r5 <= unaff_r8) goto LAB_0c9e2806;
        *(undefined1 *)(unaff_r4 + 0x3ff) = 0;
LAB_0c9e2910:
        iVar6 = FUN_0c175e18(unaff_r4);
        if (iVar6 != 0) {
          iVar4 = FbK(iVar6,0x2cb5e434);
          if (iVar4 == 0) {
            png_set_keep_unknown_chunks(iVar6);
          }
          else {
            uVar5 = FUN_0c1760c8(iVar6,_FUN_0c9e2a98);
            *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
            iVar4 = FUN_0c176abc();
            if (((iVar4 == 0) ||
                (pcVar10 = *(char **)(*(int *)(unaff_r7 + 0x14) + 0x10), pcVar10 == (char *)0x0)) ||
               (*pcVar10 == '\0')) {
LAB_0c9e2944:
              iVar4 = aKz(0x2ccb8154,0x2cbcbba8);
              *(int *)(unaff_r7 + 0x14) = iVar4;
              if (iVar4 != 0) {
                FUN_0c12b9ac(iVar4,0x2ccbbf4c,unaff_r4);
                FUN_0c12aea0(*(undefined4 *)(unaff_r7 + 0x14));
              }
            }
            else {
              *(char **)(unaff_r7 + 0x10) = pcVar10;
              iVar4 = FUN_0c124528(0x2ccb80a4);
              *(int *)(unaff_r7 + 0x14) = iVar4;
              if (iVar4 == 0) goto LAB_0c9e2944;
              pcVar10 = *(char **)(unaff_r7 + 0x10);
              *(undefined2 **)(unaff_r7 + 8) = unaff_r4;
              *(undefined4 *)(unaff_r7 + 0xc) = unaff_r10;
LAB_0c9e2b20:
              do {
                iVar4 = FUN_0c124590(*(undefined4 *)(unaff_r7 + 0x14));
                if (iVar4 == 0) {
                  unaff_r4 = *(undefined2 **)(unaff_r7 + 8);
                  unaff_r10 = *(undefined4 *)(unaff_r7 + 0xc);
                  FUN_0c124564(*(undefined4 *)(unaff_r7 + 0x14));
                  goto LAB_0c9e2944;
                }
                iVar4 = iVar4 + 1;
                iVar7 = FUN_0c130c48(iVar4,0x2ccb80b8,8);
              } while ((iVar7 != 0) || (*pcVar10 == '\0'));
              iVar7 = FUN_0c130c74(pcVar10,0x2f);
              if (iVar7 == 0) {
                *(char **)(unaff_r7 + 0x10) = pcVar10;
              }
              else {
                if (*(char *)(iVar7 + 1) == '\0') goto LAB_0c9e2b20;
                *(int *)(unaff_r7 + 0x10) = iVar7 + 1;
              }
              *(undefined1 *)(unaff_r7 + 0x180) = 0;
              pcVar8 = (char *)FUN_0c130c74(pcVar10,0x2f);
              if ((pcVar8 == (char *)0x0) || (pcVar10 == pcVar8)) goto LAB_0c9e2b20;
              pcVar9 = pcVar8 + -1;
              cVar1 = pcVar8[-1];
              pcVar2 = pcVar9;
              if (pcVar10 < pcVar9) {
                do {
                  pcVar9 = pcVar2;
                  if (*pcVar9 == '/') goto LAB_0c9e2b8e;
                  pcVar2 = pcVar9 + -1;
                } while (pcVar10 != pcVar9 + -1);
                cVar1 = pcVar9[-1];
                pcVar9 = pcVar10;
              }
              if (cVar1 == '/') {
LAB_0c9e2b8e:
                pcVar9 = pcVar9 + 1;
              }
              if (0x5f < ((int)pcVar8 - (int)pcVar9) - 1U) goto LAB_0c9e2b20;
              *(int *)(unaff_r7 + 4) = (int)pcVar8 - (int)pcVar9;
              func_0x0ca01220(unaff_r7 + 0x180);
              *(undefined1 *)(unaff_r7 + 0x180 + *(int *)(unaff_r7 + 4)) = 0;
              if (((*(char *)(unaff_r7 + 0x180) == '\0') ||
                  (iVar7 = FUN_0c13083c(iVar4,*(undefined4 *)(unaff_r7 + 0x10)), iVar7 == 0)) ||
                 (iVar7 = FUN_0c13083c(iVar4,unaff_r7 + 0x180), iVar7 == 0)) goto LAB_0c9e2b20;
              unaff_r10 = *(undefined4 *)(unaff_r7 + 0xc);
              unaff_r4 = *(undefined2 **)(unaff_r7 + 8);
              FUN_0c12a8bc(unaff_r7 + 0x1c,0x61,0x2cb417c4,iVar4);
              FUN_0c124564(*(undefined4 *)(unaff_r7 + 0x14));
              iVar4 = aKz(0x2ccb7f40,0x2ccba568);
              if (iVar4 == 0) {
                FUN_0c130d20(3,0x2ccb80c4,0x2ccb7f08,0x2cdc073c);
              }
              else {
                *(int *)(unaff_r7 + 0x14) = iVar4;
                FUN_0c12b954(unaff_r4,iVar4);
                FUN_0c12aea0(*(undefined4 *)(unaff_r7 + 0x14));
                FUN_0c12a8bc(unaff_r7 + 0x80,0x100,0x2cb5c644,0x2ccb80a4);
                uVar3 = func_0x0ca00c88(unaff_r7 + 0x1c);
                if (uVar3 < 7) {
                  if (3 < uVar3) goto LAB_0c9e2c4a;
                }
                else {
                  *(uint *)(unaff_r7 + 0x14) = uVar3;
                  iVar4 = func_0x0ca00a48(uVar3 + unaff_r7 + 0x15,0x2ccb820c);
                  if (iVar4 != 0) {
                    uVar3 = *(uint *)(unaff_r7 + 0x14);
LAB_0c9e2c4a:
                    func_0x0ca00a48(uVar3 + unaff_r7 + 0x18,0x2ccb80e8);
                  }
                }
                FUN_0c12a8bc(unaff_r7 + 0x180,0x100,0x2ccb80f0,0x2ccb80a4);
                *(undefined4 *)(unaff_r7 + 0x18) = 0;
                iVar4 = FUN_0c2cc6f8(unaff_r7 + 0x18,unaff_r7 + 0x180,_FUN_0c9e2df8,6);
                if (iVar4 == 0) {
                  iVar4 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x18),0x2ccb7f40);
                  if (iVar4 == 0) {
                    iVar4 = FUN_0c130c74(unaff_r7 + 0x80,0x2f);
                    if (iVar4 == 0) {
                      iVar4 = unaff_r7 + 0x80;
                    }
                    else {
                      iVar4 = iVar4 + 1;
                    }
                    iVar4 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x80,iVar4);
                    if (iVar4 != 0) goto LAB_0c9e2d7c;
                    uVar5 = applayout(*(undefined4 *)(unaff_r7 + 0x18));
                    *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
                    iVar4 = FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x18));
                    if (iVar4 == 0) {
                      hostname(0x2ccb7f40);
                      if (*(int *)(unaff_r7 + 0x14) == 0) {
                        FUN_0c12a8bc(unaff_r7 + 0x180,0x100,0x2cb5c644,0x2ccb80a4);
                        hostname(unaff_r7 + 0x180);
                        FUN_0c224384(0x20140884,0xc9);
                      }
                      goto LAB_0c9e2960;
                    }
                  }
                  else {
LAB_0c9e2d7c:
                    FUN_0c130d20(3,0x2ccb812c,0x2ccb7f08,0x2cdc072c);
                    FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x18));
                  }
                  hostname(0x2ccb7f40);
                }
                else {
                  FUN_0c130d20(3,0x2ccb8108,0x2ccb7f08,0x2cdc072c);
                  hostname(0x2ccb7f40);
                }
              }
            }
LAB_0c9e2960:
            png_set_keep_unknown_chunks(iVar6);
            unaff_r11 = unaff_r11 + 1;
          }
        }
      }
      else {
        if (unaff_r5 <= unaff_r8) goto LAB_0c9e2806;
        if ((uVar3 != 0) &&
           (((uVar11 = uVar3 - 1, *(char *)((int)unaff_r4 + uVar11) != '\n' ||
             (*(undefined1 *)((int)unaff_r4 + uVar11) = 0, uVar3 = uVar11, uVar11 != 0)) &&
            (0x97 < uVar3)))) goto LAB_0c9e2910;
      }
      iVar6 = aKz();
      if (iVar6 == 0) goto LAB_0c9e2806;
LAB_0c9e283e:
      FUN_0c12b9ac(iVar6,0x2cbbd668,unaff_r5);
      FUN_0c12aea0(iVar6);
      iVar6 = FUN_0c12b410(unaff_r4,0x800,unaff_r10);
      if (iVar6 == 0) break;
    } while( true );
  }
  aod_alarm_cb(unaff_r4);
  FUN_0c12aea0(unaff_r10);
  if (unaff_r11 == 0) {
    FUN_0c130d20(4,0x2ccb817c,0x2ccb7f08,0x2cdc0754);
    hostname(0x2ccb8000);
    hostname(_FUN_0c9e2dcc);
    FUN_0c224384(0x20140884,0xfffffffe);
    return 0;
  }
  hostname(0x2ccb8050);
  hostname(0x2ccb8000);
  iVar6 = FUN_0c111fb4(0x2ccb8154,unaff_r7 + 0x180);
  if (iVar6 == 0) {
    FUN_0c1112e8(0x2ccb8154,0x2ccb81b8);
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    iVar6 = FUN_0c2cc6f8(unaff_r7 + 0x80,0x2ccb81e4,0x200eb924,6);
    if (iVar6 == 0) {
      iVar6 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x80),0x2ccb81b8,0x2ccb81cc);
      if (iVar6 == 0) {
        iVar6 = applayout(*(undefined4 *)(unaff_r7 + 0x80));
        if (iVar6 == 0) {
          iVar6 = FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x80));
          if (iVar6 == 0) {
            hostname(0x2ccb81b8);
            goto LAB_0c9e288e;
          }
        }
        else {
          FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x80));
        }
      }
      else {
        FUN_0c130d20(3,0x2ccb812c,0x2ccb7f08,0x2cdc072c);
        FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x80));
      }
    }
    else {
      FUN_0c130d20(3,0x2ccb8108,0x2ccb7f08,0x2cdc072c);
    }
    FUN_0c130d20(3,0x2ccb8214,0x2ccb7f08,0x2cdc06fc);
  }
LAB_0c9e288e:
  iVar6 = aKz(0x2ccb7f90,0x2ccba568);
  if (iVar6 != 0) {
    FUN_0c12b54c(0x2ccb7ff0,1,0xd,iVar6);
    FUN_0c12aea0(iVar6);
  }
  FUN_0c130d20(6,0x2ccb8240,0x2ccb7f08,0x2cdc0714);
  FUN_0c224384(0x20140884,200);
  return 0;
}



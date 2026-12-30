// FUN_0c9e27a4 @ 0xc9e27a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9e27a4(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  int unaff_r7;
  int iVar15;
  
  FUN_0c12aea0();
  iVar3 = FUN_0c9e37e0();
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2ccb7fc0,0x2ccb7f08,0x2cdc076c);
    iVar3 = aKz(0x2ccb7f90,0x2ccba568);
    if (iVar3 != 0) {
      FUN_0c12b54c(0x2ccb7ff0,1,0xd,iVar3);
      FUN_0c12aea0(iVar3);
    }
    goto LAB_0c9e28b8;
  }
  iVar3 = aKz(0x2ccb8000,0x2cc97100);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2ccb8024,0x2ccb7f08,_FUN_0c9e2aa4);
LAB_0c9e297a:
    FUN_0c224384(0x20140884,0xfffffffe);
    return 0;
  }
  iVar4 = aKz(0x2ccb8050,0x2cc97100);
  if (iVar4 != 0) {
    *(undefined4 *)(unaff_r7 + 0x180) = 0;
    FUN_0c12ba84(iVar4,0x2cbbd668,unaff_r7 + 0x180);
    FUN_0c12aea0(iVar4);
    iVar4 = *(int *)(unaff_r7 + 0x180);
  }
  iVar5 = report_screen_on_count_power_event(0x800);
  if (iVar5 == 0) {
    FUN_0c12aea0(iVar3);
    goto LAB_0c9e297a;
  }
  iVar15 = 0;
  iVar14 = 0;
LAB_0c9e2806:
  iVar6 = FUN_0c12b410(iVar5,0x800,iVar3);
  if (iVar6 != 0) {
    do {
      uVar7 = func_0x0ca00c88(iVar5);
      iVar14 = iVar14 + 1;
      if (uVar7 != 0x7ff) {
        if (iVar4 < iVar14) {
          if ((uVar7 != 0) &&
             (((uVar13 = uVar7 - 1, *(char *)(iVar5 + uVar13) != '\n' ||
               (*(undefined1 *)(iVar5 + uVar13) = 0, uVar7 = uVar13, uVar13 != 0)) && (0x97 < uVar7)
              ))) goto LAB_0c9e2910;
          goto LAB_0c9e2830;
        }
        goto LAB_0c9e2806;
      }
      if (*(char *)(iVar5 + 0x7fe) == '\n') {
        if (iVar14 <= iVar4) goto LAB_0c9e2806;
        *(undefined1 *)(iVar5 + 0x7fe) = 0;
LAB_0c9e2910:
        iVar6 = FUN_0c175e18(iVar5);
        if (iVar6 != 0) {
          iVar8 = FbK(iVar6,0x2cb5e434);
          if (iVar8 == 0) {
            png_set_keep_unknown_chunks(iVar6);
          }
          else {
            uVar9 = FUN_0c1760c8(iVar6,_FUN_0c9e2a98);
            *(undefined4 *)(unaff_r7 + 0x14) = uVar9;
            iVar8 = FUN_0c176abc();
            if (((iVar8 == 0) ||
                (pcVar12 = *(char **)(*(int *)(unaff_r7 + 0x14) + 0x10), pcVar12 == (char *)0x0)) ||
               (*pcVar12 == '\0')) {
LAB_0c9e2944:
              iVar8 = aKz(0x2ccb8154,0x2cbcbba8);
              *(int *)(unaff_r7 + 0x14) = iVar8;
              if (iVar8 != 0) {
                FUN_0c12b9ac(iVar8,0x2ccbbf4c,iVar5);
                FUN_0c12aea0(*(undefined4 *)(unaff_r7 + 0x14));
              }
            }
            else {
              *(char **)(unaff_r7 + 0x10) = pcVar12;
              iVar8 = FUN_0c124528(0x2ccb80a4);
              *(int *)(unaff_r7 + 0x14) = iVar8;
              if (iVar8 == 0) goto LAB_0c9e2944;
              pcVar12 = *(char **)(unaff_r7 + 0x10);
              *(int *)(unaff_r7 + 8) = iVar5;
              *(int *)(unaff_r7 + 0xc) = iVar3;
LAB_0c9e2b20:
              do {
                iVar8 = FUN_0c124590(*(undefined4 *)(unaff_r7 + 0x14));
                if (iVar8 == 0) {
                  iVar5 = *(int *)(unaff_r7 + 8);
                  iVar3 = *(int *)(unaff_r7 + 0xc);
                  FUN_0c124564(*(undefined4 *)(unaff_r7 + 0x14));
                  goto LAB_0c9e2944;
                }
                iVar8 = iVar8 + 1;
                iVar3 = FUN_0c130c48(iVar8,0x2ccb80b8,8);
              } while ((iVar3 != 0) || (*pcVar12 == '\0'));
              iVar3 = FUN_0c130c74(pcVar12,0x2f);
              if (iVar3 == 0) {
                *(char **)(unaff_r7 + 0x10) = pcVar12;
              }
              else {
                if (*(char *)(iVar3 + 1) == '\0') goto LAB_0c9e2b20;
                *(int *)(unaff_r7 + 0x10) = iVar3 + 1;
              }
              *(undefined1 *)(unaff_r7 + 0x180) = 0;
              pcVar10 = (char *)FUN_0c130c74(pcVar12,0x2f);
              if ((pcVar10 == (char *)0x0) || (pcVar12 == pcVar10)) goto LAB_0c9e2b20;
              pcVar11 = pcVar10 + -1;
              cVar1 = pcVar10[-1];
              pcVar2 = pcVar11;
              if (pcVar12 < pcVar11) {
                do {
                  pcVar11 = pcVar2;
                  if (*pcVar11 == '/') goto LAB_0c9e2b8e;
                  pcVar2 = pcVar11 + -1;
                } while (pcVar12 != pcVar11 + -1);
                cVar1 = pcVar11[-1];
                pcVar11 = pcVar12;
              }
              if (cVar1 == '/') {
LAB_0c9e2b8e:
                pcVar11 = pcVar11 + 1;
              }
              if (0x5f < ((int)pcVar10 - (int)pcVar11) - 1U) goto LAB_0c9e2b20;
              *(int *)(unaff_r7 + 4) = (int)pcVar10 - (int)pcVar11;
              func_0x0ca01220(unaff_r7 + 0x180);
              *(undefined1 *)(unaff_r7 + 0x180 + *(int *)(unaff_r7 + 4)) = 0;
              if (((*(char *)(unaff_r7 + 0x180) == '\0') ||
                  (iVar3 = FUN_0c13083c(iVar8,*(undefined4 *)(unaff_r7 + 0x10)), iVar3 == 0)) ||
                 (iVar3 = FUN_0c13083c(iVar8,unaff_r7 + 0x180), iVar3 == 0)) goto LAB_0c9e2b20;
              iVar3 = *(int *)(unaff_r7 + 0xc);
              iVar5 = *(int *)(unaff_r7 + 8);
              FUN_0c12a8bc(unaff_r7 + 0x1c,0x61,0x2cb417c4,iVar8);
              FUN_0c124564(*(undefined4 *)(unaff_r7 + 0x14));
              iVar8 = aKz(0x2ccb7f40,0x2ccba568);
              if (iVar8 == 0) {
                FUN_0c130d20(3,0x2ccb80c4,0x2ccb7f08,0x2cdc073c);
              }
              else {
                *(int *)(unaff_r7 + 0x14) = iVar8;
                FUN_0c12b954(iVar5,iVar8);
                FUN_0c12aea0(*(undefined4 *)(unaff_r7 + 0x14));
                FUN_0c12a8bc(unaff_r7 + 0x80,0x100,0x2cb5c644,0x2ccb80a4);
                uVar7 = func_0x0ca00c88(unaff_r7 + 0x1c);
                if (uVar7 < 7) {
                  if (3 < uVar7) goto LAB_0c9e2c4a;
                }
                else {
                  *(uint *)(unaff_r7 + 0x14) = uVar7;
                  iVar8 = func_0x0ca00a48(uVar7 + unaff_r7 + 0x15,0x2ccb820c);
                  if (iVar8 != 0) {
                    uVar7 = *(uint *)(unaff_r7 + 0x14);
LAB_0c9e2c4a:
                    func_0x0ca00a48(uVar7 + unaff_r7 + 0x18,0x2ccb80e8);
                  }
                }
                FUN_0c12a8bc(unaff_r7 + 0x180,0x100,0x2ccb80f0,0x2ccb80a4);
                *(undefined4 *)(unaff_r7 + 0x18) = 0;
                iVar8 = FUN_0c2cc6f8(unaff_r7 + 0x18,unaff_r7 + 0x180,_FUN_0c9e2df8,6);
                if (iVar8 == 0) {
                  iVar8 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x18),0x2ccb7f40);
                  if (iVar8 == 0) {
                    iVar8 = FUN_0c130c74(unaff_r7 + 0x80,0x2f);
                    if (iVar8 == 0) {
                      iVar8 = unaff_r7 + 0x80;
                    }
                    else {
                      iVar8 = iVar8 + 1;
                    }
                    iVar8 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x80,iVar8);
                    if (iVar8 != 0) goto LAB_0c9e2d7c;
                    uVar9 = applayout(*(undefined4 *)(unaff_r7 + 0x18));
                    *(undefined4 *)(unaff_r7 + 0x14) = uVar9;
                    iVar8 = FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x18));
                    if (iVar8 == 0) {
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
            iVar15 = iVar15 + 1;
          }
        }
LAB_0c9e2830:
        iVar6 = aKz(0x2ccb8050,0x2ccba568);
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x180) = 0;
        *(undefined4 *)(unaff_r7 + 0x184) = 0;
        *(undefined4 *)(unaff_r7 + 0x188) = 0;
        *(undefined4 *)(unaff_r7 + 0x18c) = 0;
        *(undefined1 *)(unaff_r7 + 400) = 0;
        FUN_0c130bd8(unaff_r7 + 0x180,iVar5,0x10);
        FUN_0c130d20(4,0x2ccb8074,0x2ccb7f08,_FUN_0c9e2aa4);
        do {
          iVar6 = FUN_0c12b3e0(iVar3);
          if (iVar6 == -1) break;
        } while (iVar6 != 10);
        iVar6 = aKz(0x2ccb8050,0x2ccba568);
      }
      if (iVar6 == 0) goto LAB_0c9e2806;
      FUN_0c12b9ac(iVar6,0x2cbbd668,iVar14);
      FUN_0c12aea0(iVar6);
      iVar6 = FUN_0c12b410(iVar5,0x800,iVar3);
      if (iVar6 == 0) break;
    } while( true );
  }
  aod_alarm_cb(iVar5);
  FUN_0c12aea0(iVar3);
  if (iVar15 == 0) {
    FUN_0c130d20(4,0x2ccb817c,0x2ccb7f08,0x2cdc0754);
    hostname(0x2ccb8000);
    hostname(_FUN_0c9e2dcc);
    goto LAB_0c9e297a;
  }
  hostname(0x2ccb8050);
  hostname(0x2ccb8000);
  iVar3 = FUN_0c111fb4(0x2ccb8154,unaff_r7 + 0x180);
  if (iVar3 == 0) {
    FUN_0c1112e8(0x2ccb8154,0x2ccb81b8);
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    iVar3 = FUN_0c2cc6f8(unaff_r7 + 0x80,0x2ccb81e4,0x200eb924,6);
    if (iVar3 == 0) {
      iVar3 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x80),0x2ccb81b8,0x2ccb81cc);
      if (iVar3 == 0) {
        iVar3 = applayout(*(undefined4 *)(unaff_r7 + 0x80));
        if (iVar3 == 0) {
          iVar3 = FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x80));
          if (iVar3 == 0) {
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
  iVar3 = aKz(0x2ccb7f90,0x2ccba568);
  if (iVar3 != 0) {
    FUN_0c12b54c(0x2ccb7ff0,1,0xd,iVar3);
    FUN_0c12aea0(iVar3);
  }
  FUN_0c130d20(6,0x2ccb8240,0x2ccb7f08,0x2cdc0714);
LAB_0c9e28b8:
  FUN_0c224384(0x20140884,200);
  return 0;
}



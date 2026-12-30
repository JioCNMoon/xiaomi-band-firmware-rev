// FUN_0c9e2768 @ 0xc9e2768  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9e2768(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  int *piVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  char *pcStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined1 auStack_28c [100];
  int aiStack_228 [64];
  uint uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  
  FUN_0c130d20(6,0x2ccb7f64,0x2ccb7f08,0x2cdc076c);
  iVar3 = FUN_0c9e3758();
  if (iVar3 == 0) goto LAB_0c9e297a;
  FUN_0c9e3928();
  iVar3 = aKz(0x2ccb7f90,0x2ccba568);
  if (iVar3 != 0) {
    FUN_0c12b54c(0x2ccb7fb4,1,10,iVar3);
    FUN_0c12aea0(iVar3);
  }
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
    FUN_0c130d20(3,0x2ccb8024,0x2ccb7f08,_FUN_0c9e2aa4,0x2ccb8000);
LAB_0c9e297a:
    FUN_0c224384(0x20140884,0xfffffffe);
    return 0;
  }
  uVar4 = aKz(0x2ccb8050,0x2cc97100);
  if (uVar4 != 0) {
    uStack_128 = 0;
    FUN_0c12ba84(uVar4,0x2cbbd668,&uStack_128);
    FUN_0c12aea0(uVar4);
    uVar4 = uStack_128;
  }
  iVar5 = report_screen_on_count_power_event(0x800);
  if (iVar5 == 0) {
    FUN_0c12aea0(iVar3);
    goto LAB_0c9e297a;
  }
  iVar16 = 0;
  iVar15 = 0;
LAB_0c9e2806:
  iVar6 = FUN_0c12b410(iVar5,0x800,iVar3);
  if (iVar6 != 0) {
    do {
      uVar7 = func_0x0ca00c88(iVar5);
      iVar15 = iVar15 + 1;
      if (uVar7 != 0x7ff) {
        if ((int)uVar4 < iVar15) {
          if ((uVar7 != 0) &&
             (((uVar14 = uVar7 - 1, *(char *)(iVar5 + uVar14) != '\n' ||
               (*(undefined1 *)(iVar5 + uVar14) = 0, uVar7 = uVar14, uVar14 != 0)) && (0x97 < uVar7)
              ))) goto LAB_0c9e2910;
          goto LAB_0c9e2830;
        }
        goto LAB_0c9e2806;
      }
      if (*(char *)(iVar5 + 0x7fe) == '\n') {
        if (iVar15 <= (int)uVar4) goto LAB_0c9e2806;
        *(undefined1 *)(iVar5 + 0x7fe) = 0;
LAB_0c9e2910:
        iVar6 = FUN_0c175e18(iVar5);
        if (iVar6 != 0) {
          iVar8 = FbK(iVar6,0x2cb5e434);
          if (iVar8 == 0) {
            png_set_keep_unknown_chunks(iVar6);
          }
          else {
            uStack_294 = FUN_0c1760c8(iVar6,_FUN_0c9e2a98);
            iVar8 = FUN_0c176abc();
            if (((iVar8 == 0) || (pcVar13 = *(char **)(uStack_294 + 0x10), pcVar13 == (char *)0x0))
               || ((*pcVar13 == '\0' || (uStack_294 = FUN_0c124528(0x2ccb80a4), uStack_294 == 0))))
            {
LAB_0c9e2944:
              uStack_294 = aKz(0x2ccb8154,0x2cbcbba8);
              if (uStack_294 != 0) {
                FUN_0c12b9ac(uStack_294,0x2ccbbf4c,iVar5);
                FUN_0c12aea0(uStack_294);
              }
            }
            else {
LAB_0c9e2b20:
              do {
                iVar8 = FUN_0c124590(uStack_294);
                if (iVar8 == 0) {
                  FUN_0c124564(uStack_294);
                  goto LAB_0c9e2944;
                }
                iVar8 = iVar8 + 1;
                iVar9 = FUN_0c130c48(iVar8,0x2ccb80b8,8);
              } while ((iVar9 != 0) || (*pcVar13 == '\0'));
              iVar9 = FUN_0c130c74(pcVar13,0x2f);
              pcStack_298 = pcVar13;
              if (iVar9 != 0) {
                if (*(char *)(iVar9 + 1) == '\0') goto LAB_0c9e2b20;
                pcStack_298 = (char *)(iVar9 + 1);
              }
              uStack_128 = uStack_128 & 0xffffff00;
              pcVar10 = (char *)FUN_0c130c74(pcVar13,0x2f);
              if ((pcVar10 == (char *)0x0) || (pcVar13 == pcVar10)) goto LAB_0c9e2b20;
              pcVar11 = pcVar10 + -1;
              cVar1 = pcVar10[-1];
              pcVar2 = pcVar11;
              if (pcVar13 < pcVar11) {
                do {
                  pcVar11 = pcVar2;
                  if (*pcVar11 == '/') goto LAB_0c9e2b8e;
                  pcVar2 = pcVar11 + -1;
                } while (pcVar13 != pcVar11 + -1);
                cVar1 = pcVar11[-1];
                pcVar11 = pcVar13;
              }
              if (cVar1 == '/') {
LAB_0c9e2b8e:
                pcVar11 = pcVar11 + 1;
              }
              if ((char *)0x5f < pcVar10 + (-1 - (int)pcVar11)) goto LAB_0c9e2b20;
              func_0x0ca01220(&uStack_128);
              pcVar10[(int)&uStack_128 - (int)pcVar11] = '\0';
              if ((((uStack_128 & 0xff) == 0) ||
                  (iVar9 = FUN_0c13083c(iVar8,pcStack_298), iVar9 == 0)) ||
                 (iVar9 = FUN_0c13083c(iVar8,&uStack_128), iVar9 == 0)) goto LAB_0c9e2b20;
              FUN_0c12a8bc(auStack_28c,0x61,0x2cb417c4,iVar8);
              FUN_0c124564(uStack_294);
              uVar7 = aKz(0x2ccb7f40,0x2ccba568);
              if (uVar7 == 0) {
                FUN_0c130d20(3,0x2ccb80c4,0x2ccb7f08,0x2cdc073c,0x2ccb7f40);
              }
              else {
                uStack_294 = uVar7;
                FUN_0c12b954(iVar5,uVar7);
                FUN_0c12aea0(uStack_294);
                FUN_0c12a8bc(aiStack_228,0x100,0x2cb5c644,0x2ccb80a4,auStack_28c);
                uVar7 = func_0x0ca00c88(auStack_28c);
                if (uVar7 < 7) {
                  if (3 < uVar7) goto LAB_0c9e2c4a;
                  uVar17 = 0x2ccb820c;
                }
                else {
                  uStack_294 = uVar7;
                  iVar8 = func_0x0ca00a48((int)&uStack_294 + uVar7 + 1,0x2ccb820c);
                  uVar17 = _FUN_0c9e2dec;
                  uVar7 = uStack_294;
                  if (iVar8 != 0) {
LAB_0c9e2c4a:
                    iVar8 = func_0x0ca00a48(auStack_28c + (uVar7 - 4),0x2ccb80e8);
                    uVar17 = _FUN_0c9e2dec;
                    if (iVar8 != 0) {
                      uVar17 = 0x2ccb820c;
                    }
                  }
                }
                FUN_0c12a8bc(&uStack_128,0x100,0x2ccb80f0,0x2ccb80a4,0x2ccb80fc,auStack_28c,uVar17);
                uStack_290 = 0;
                iVar8 = FUN_0c2cc6f8(&uStack_290,&uStack_128,_FUN_0c9e2df8,6,0x1a4,0);
                if (iVar8 == 0) {
                  iVar8 = FUN_0c2cb72c(uStack_290,0x2ccb7f40);
                  if (iVar8 == 0) {
                    iVar8 = FUN_0c130c74(aiStack_228,0x2f);
                    if (iVar8 == 0) {
                      piVar12 = aiStack_228;
                    }
                    else {
                      piVar12 = (int *)(iVar8 + 1);
                    }
                    iVar8 = FUN_0c2cb72c(uStack_290,aiStack_228,piVar12);
                    piVar12 = aiStack_228;
                    if (iVar8 != 0) goto LAB_0c9e2d7c;
                    uStack_294 = applayout(uStack_290);
                    iVar8 = FUN_0c2cc7c4(uStack_290);
                    if (iVar8 == 0) {
                      hostname(0x2ccb7f40);
                      if (uStack_294 == 0) {
                        FUN_0c12a8bc(&uStack_128,0x100,0x2cb5c644,0x2ccb80a4,auStack_28c);
                        hostname(&uStack_128);
                        FUN_0c224384(0x20140884,0xc9);
                      }
                      goto LAB_0c9e2960;
                    }
                  }
                  else {
                    piVar12 = (int *)0x2ccb7f40;
LAB_0c9e2d7c:
                    FUN_0c130d20(3,0x2ccb812c,0x2ccb7f08,0x2cdc072c,piVar12);
                    FUN_0c2cc7c4(uStack_290);
                  }
                  hostname(0x2ccb7f40);
                }
                else {
                  FUN_0c130d20(3,0x2ccb8108,0x2ccb7f08,0x2cdc072c,&uStack_128);
                  hostname(0x2ccb7f40);
                }
              }
            }
LAB_0c9e2960:
            png_set_keep_unknown_chunks(iVar6);
            iVar16 = iVar16 + 1;
          }
        }
LAB_0c9e2830:
        iVar6 = aKz(0x2ccb8050,0x2ccba568);
      }
      else {
        uStack_128 = 0;
        uStack_124 = 0;
        uStack_120 = 0;
        uStack_11c = 0;
        uStack_118 = 0;
        uVar17 = FUN_0c130bd8(&uStack_128,iVar5,0x10);
        FUN_0c130d20(4,0x2ccb8074,0x2ccb7f08,_FUN_0c9e2aa4,iVar15,0x800,uVar17);
        do {
          iVar6 = FUN_0c12b3e0(iVar3);
          if (iVar6 == -1) break;
        } while (iVar6 != 10);
        iVar6 = aKz(0x2ccb8050,0x2ccba568);
      }
      if (iVar6 == 0) goto LAB_0c9e2806;
      FUN_0c12b9ac(iVar6,0x2cbbd668,iVar15);
      FUN_0c12aea0(iVar6);
      iVar6 = FUN_0c12b410(iVar5,0x800,iVar3);
      if (iVar6 == 0) break;
    } while( true );
  }
  aod_alarm_cb(iVar5);
  FUN_0c12aea0(iVar3);
  if (iVar16 == 0) {
    FUN_0c130d20(4,0x2ccb817c,0x2ccb7f08,0x2cdc0754);
    hostname(0x2ccb8000);
    hostname(_FUN_0c9e2dcc);
    goto LAB_0c9e297a;
  }
  hostname(0x2ccb8050);
  hostname(0x2ccb8000);
  iVar3 = FUN_0c111fb4(0x2ccb8154,&uStack_128);
  if (iVar3 == 0) {
    FUN_0c1112e8(0x2ccb8154,0x2ccb81b8);
    uVar17 = 0x1a4;
    aiStack_228[0] = iVar3;
    iVar3 = FUN_0c2cc6f8(aiStack_228,0x2ccb81e4,0x200eb924,6,0x1a4,0);
    if (iVar3 == 0) {
      iVar3 = FUN_0c2cb72c(aiStack_228[0],0x2ccb81b8,0x2ccb81cc);
      if (iVar3 == 0) {
        iVar3 = applayout(aiStack_228[0]);
        if (iVar3 == 0) {
          iVar3 = FUN_0c2cc7c4(aiStack_228[0]);
          if (iVar3 == 0) {
            hostname(0x2ccb81b8);
            goto LAB_0c9e288e;
          }
        }
        else {
          FUN_0c2cc7c4(aiStack_228[0]);
        }
      }
      else {
        uVar17 = 0x2ccb81b8;
        FUN_0c130d20(3,0x2ccb812c,0x2ccb7f08,0x2cdc072c,0x2ccb81b8);
        FUN_0c2cc7c4(aiStack_228[0]);
      }
    }
    else {
      uVar17 = 0x2ccb81e4;
      FUN_0c130d20(3,0x2ccb8108,0x2ccb7f08,0x2cdc072c,0x2ccb81e4);
    }
    FUN_0c130d20(3,0x2ccb8214,0x2ccb7f08,0x2cdc06fc,uVar17);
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



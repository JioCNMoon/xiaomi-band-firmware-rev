// FUN_0c9e2d6c @ 0xc9e2d6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9e2d6c(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar8;
  char *unaff_r10;
  int unaff_r11;
  
LAB_0c9e2b8e:
  param_2 = param_2 + 1;
LAB_0c9e2b90:
  if (0x5f < ((int)param_1 - (int)param_2) - 1U) goto LAB_0c9e2b20;
  *(int *)(unaff_r7 + 4) = (int)param_1 - (int)param_2;
  func_0x0ca01220(unaff_r7 + 0x180);
  *(undefined1 *)(unaff_r7 + 0x180 + *(int *)(unaff_r7 + 4)) = 0;
  if (*(char *)(unaff_r7 + 0x180) == '\0') goto LAB_0c9e2b20;
  iVar2 = FUN_0c13083c(unaff_r4,*(undefined4 *)(unaff_r7 + 0x10));
  if (iVar2 == 0) goto LAB_0c9e2b20;
  iVar2 = FUN_0c13083c(unaff_r4,unaff_r7 + 0x180);
  if (iVar2 == 0) goto LAB_0c9e2b20;
  uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
  iVar7 = *(int *)(unaff_r7 + 8);
  FUN_0c12a8bc(unaff_r7 + 0x1c,0x61,0x2cb417c4,unaff_r4);
  FUN_0c124564(*(undefined4 *)(unaff_r7 + 0x14));
  iVar2 = aKz(0x2ccb7f40,0x2ccba568);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2ccb80c4,0x2ccb7f08,0x2cdc073c);
    goto LAB_0c9e2960;
  }
  *(int *)(unaff_r7 + 0x14) = iVar2;
  FUN_0c12b954(iVar7,iVar2);
  FUN_0c12aea0(*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c12a8bc(unaff_r7 + 0x80,0x100,0x2cb5c644,0x2ccb80a4);
  uVar3 = func_0x0ca00c88(unaff_r7 + 0x1c);
  if (uVar3 < 7) {
    if (3 < uVar3) goto LAB_0c9e2c4a;
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar3;
    iVar2 = func_0x0ca00a48(uVar3 + unaff_r7 + 0x15,0x2ccb820c);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(unaff_r7 + 0x14);
LAB_0c9e2c4a:
      func_0x0ca00a48(uVar3 + unaff_r7 + 0x18,0x2ccb80e8);
    }
  }
  FUN_0c12a8bc(unaff_r7 + 0x180,0x100,0x2ccb80f0,0x2ccb80a4);
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  iVar2 = FUN_0c2cc6f8(unaff_r7 + 0x18,unaff_r7 + 0x180,_FUN_0c9e2df8,6);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2ccb8108,0x2ccb7f08,0x2cdc072c);
    hostname(0x2ccb7f40);
    goto LAB_0c9e2960;
  }
  iVar2 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x18),0x2ccb7f40);
  if (iVar2 == 0) {
    iVar2 = FUN_0c130c74(unaff_r7 + 0x80,0x2f);
    if (iVar2 == 0) {
      iVar2 = unaff_r7 + 0x80;
    }
    else {
      iVar2 = iVar2 + 1;
    }
    iVar2 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x80,iVar2);
    if (iVar2 != 0) goto LAB_0c9e2d7c;
    uVar4 = applayout(*(undefined4 *)(unaff_r7 + 0x18));
    *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
    iVar2 = FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x18));
    if (iVar2 == 0) {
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
LAB_0c9e2960:
  png_set_keep_unknown_chunks(unaff_r6);
  unaff_r11 = unaff_r11 + 1;
LAB_0c9e2830:
  iVar2 = aKz();
  if (iVar2 == 0) goto LAB_0c9e2806;
LAB_0c9e283e:
  FUN_0c12b9ac(iVar2,0x2cbbd668,unaff_r5);
  FUN_0c12aea0(iVar2);
  iVar2 = FUN_0c12b410(iVar7,0x800,uVar8);
  if (iVar2 != 0) {
    do {
      uVar3 = func_0x0ca00c88(iVar7);
      unaff_r5 = unaff_r5 + 1;
      if (uVar3 == 0x7ff) {
        if (*(char *)(iVar7 + 0x7fe) == '\n') {
          if (unaff_r8 < unaff_r5) {
            *(undefined1 *)(iVar7 + 0x7fe) = 0;
            goto LAB_0c9e2910;
          }
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x180) = 0;
          *(undefined4 *)(unaff_r7 + 0x184) = 0;
          *(undefined4 *)(unaff_r7 + 0x188) = 0;
          *(undefined4 *)(unaff_r7 + 0x18c) = 0;
          *(undefined1 *)(unaff_r7 + 400) = 0;
          FUN_0c130bd8(unaff_r7 + 0x180,iVar7,0x10);
          FUN_0c130d20(4,0x2ccb8074,0x2ccb7f08,_FUN_0c9e2aa4);
          do {
            iVar2 = FUN_0c12b3e0(uVar8);
            if (iVar2 == -1) break;
          } while (iVar2 != 10);
          iVar2 = aKz(0x2ccb8050,0x2ccba568);
          if (iVar2 != 0) goto LAB_0c9e283e;
        }
      }
      else if (unaff_r8 < unaff_r5) {
        if ((uVar3 == 0) ||
           (((uVar6 = uVar3 - 1, *(char *)(iVar7 + uVar6) == '\n' &&
             (*(undefined1 *)(iVar7 + uVar6) = 0, uVar3 = uVar6, uVar6 == 0)) || (uVar3 < 0x98))))
        goto LAB_0c9e2830;
LAB_0c9e2910:
        unaff_r6 = FUN_0c175e18(iVar7);
        if (unaff_r6 == 0) goto LAB_0c9e2830;
        iVar2 = FbK(unaff_r6,0x2cb5e434);
        if (iVar2 == 0) {
          png_set_keep_unknown_chunks(unaff_r6);
          goto LAB_0c9e2830;
        }
        uVar4 = FUN_0c1760c8(unaff_r6,_FUN_0c9e2a98);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
        iVar2 = FUN_0c176abc();
        if (((iVar2 == 0) ||
            (pcVar5 = *(char **)(*(int *)(unaff_r7 + 0x14) + 0x10), pcVar5 == (char *)0x0)) ||
           (*pcVar5 == '\0')) goto LAB_0c9e2944;
        *(char **)(unaff_r7 + 0x10) = pcVar5;
        iVar2 = FUN_0c124528(0x2ccb80a4);
        *(int *)(unaff_r7 + 0x14) = iVar2;
        if (iVar2 == 0) goto LAB_0c9e2944;
        unaff_r10 = *(char **)(unaff_r7 + 0x10);
        *(int *)(unaff_r7 + 8) = iVar7;
        *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
        goto LAB_0c9e2b20;
      }
LAB_0c9e2806:
      iVar2 = FUN_0c12b410(iVar7,0x800,uVar8);
      if (iVar2 == 0) break;
    } while( true );
  }
  aod_alarm_cb(iVar7);
  FUN_0c12aea0(uVar8);
  if (unaff_r11 == 0) {
    FUN_0c130d20(4,0x2ccb817c,0x2ccb7f08,0x2cdc0754);
    hostname(0x2ccb8000);
    hostname(_FUN_0c9e2dcc);
    FUN_0c224384(0x20140884,0xfffffffe);
    return 0;
  }
  hostname(0x2ccb8050);
  hostname(0x2ccb8000);
  iVar2 = FUN_0c111fb4(0x2ccb8154,unaff_r7 + 0x180);
  if (iVar2 == 0) {
    FUN_0c1112e8(0x2ccb8154,0x2ccb81b8);
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    iVar2 = FUN_0c2cc6f8(unaff_r7 + 0x80,0x2ccb81e4,0x200eb924,6);
    if (iVar2 == 0) {
      iVar2 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x80),0x2ccb81b8,0x2ccb81cc);
      if (iVar2 == 0) {
        iVar2 = applayout(*(undefined4 *)(unaff_r7 + 0x80));
        if (iVar2 == 0) {
          iVar2 = FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x80));
          if (iVar2 == 0) {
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
  iVar2 = aKz(0x2ccb7f90,0x2ccba568);
  if (iVar2 != 0) {
    FUN_0c12b54c(0x2ccb7ff0,1,0xd,iVar2);
    FUN_0c12aea0(iVar2);
  }
  FUN_0c130d20(6,0x2ccb8240,0x2ccb7f08,0x2cdc0714);
  FUN_0c224384(0x20140884,200);
  return 0;
LAB_0c9e2b20:
  iVar2 = FUN_0c124590(*(undefined4 *)(unaff_r7 + 0x14));
  if (iVar2 != 0) {
    unaff_r4 = iVar2 + 1;
    iVar2 = FUN_0c130c48(unaff_r4,0x2ccb80b8,8);
    if ((iVar2 == 0) && (*unaff_r10 != '\0')) {
      iVar2 = FUN_0c130c74(unaff_r10,0x2f);
      if (iVar2 == 0) {
        *(char **)(unaff_r7 + 0x10) = unaff_r10;
      }
      else {
        if (*(char *)(iVar2 + 1) == '\0') goto LAB_0c9e2b20;
        *(int *)(unaff_r7 + 0x10) = iVar2 + 1;
      }
      *(undefined1 *)(unaff_r7 + 0x180) = 0;
      param_1 = (char *)FUN_0c130c74(unaff_r10,0x2f);
      if ((param_1 != (char *)0x0) && (unaff_r10 != param_1)) {
        param_2 = param_1 + -1;
        cVar1 = param_1[-1];
        pcVar5 = param_2;
        if (param_2 <= unaff_r10) goto LAB_0c9e2d66;
        goto LAB_0c9e2b84;
      }
    }
    goto LAB_0c9e2b20;
  }
  iVar7 = *(int *)(unaff_r7 + 8);
  uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
  FUN_0c124564(*(undefined4 *)(unaff_r7 + 0x14));
LAB_0c9e2944:
  iVar2 = aKz(0x2ccb8154,0x2cbcbba8);
  *(int *)(unaff_r7 + 0x14) = iVar2;
  if (iVar2 != 0) {
    FUN_0c12b9ac(iVar2,0x2ccbbf4c,iVar7);
    FUN_0c12aea0(*(undefined4 *)(unaff_r7 + 0x14));
  }
  goto LAB_0c9e2960;
  while (pcVar5 = param_2 + -1, unaff_r10 != param_2 + -1) {
LAB_0c9e2b84:
    param_2 = pcVar5;
    if (*param_2 == '/') goto LAB_0c9e2b8e;
  }
  cVar1 = param_2[-1];
  param_2 = unaff_r10;
LAB_0c9e2d66:
  if (cVar1 == '/') goto LAB_0c9e2b8e;
  goto LAB_0c9e2b90;
}



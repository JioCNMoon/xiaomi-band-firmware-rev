// FUN_0c9e2d78 @ 0xc9e2d78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9e2d78(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  int iStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  
  uVar7 = in_r3;
LAB_0c9e2c62:
  iStack00000004 = unaff_r7 + 0x1c;
  iStack00000000 = 0x2ccb80fc;
  uStack00000008 = uVar7;
  FUN_0c12a8bc(unaff_r7 + 0x180,0x100,0x2ccb80f0,0x2ccb80a4);
  iStack00000000 = 0x1a4;
  iStack00000004 = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  iVar5 = FUN_0c2cc6f8(unaff_r7 + 0x18,unaff_r7 + 0x180,_FUN_0c9e2df8,6);
  if (iVar5 != 0) {
    iStack00000000 = unaff_r7 + 0x180;
    FUN_0c130d20(3,0x2ccb8108,0x2ccb7f08,0x2cdc072c);
    hostname(0x2ccb7f40);
    goto LAB_0c9e2960;
  }
  iVar5 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x18),0x2ccb7f40);
  if (iVar5 == 0) {
    iVar5 = FUN_0c130c74(unaff_r7 + 0x80,0x2f);
    if (iVar5 == 0) {
      iVar5 = unaff_r7 + 0x80;
    }
    else {
      iVar5 = iVar5 + 1;
    }
    iVar6 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x80,iVar5);
    iVar5 = unaff_r7 + 0x80;
    if (iVar6 != 0) goto LAB_0c9e2d7c;
    uVar7 = applayout(*(undefined4 *)(unaff_r7 + 0x18));
    *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
    iVar5 = FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x18));
    if (iVar5 == 0) {
      hostname(0x2ccb7f40);
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        iStack00000000 = unaff_r7 + 0x1c;
        FUN_0c12a8bc(unaff_r7 + 0x180,0x100,0x2cb5c644,0x2ccb80a4);
        hostname(unaff_r7 + 0x180);
        FUN_0c224384(0x20140884,0xc9);
      }
      goto LAB_0c9e2960;
    }
  }
  else {
    iVar5 = 0x2ccb7f40;
LAB_0c9e2d7c:
    iStack00000000 = iVar5;
    FUN_0c130d20(3,0x2ccb812c,0x2ccb7f08,0x2cdc072c);
    FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x18));
  }
  hostname(0x2ccb7f40);
LAB_0c9e2960:
  png_set_keep_unknown_chunks(unaff_r6);
  unaff_r11 = unaff_r11 + 1;
LAB_0c9e2830:
  iVar5 = aKz();
  if (iVar5 == 0) goto LAB_0c9e2806;
LAB_0c9e283e:
  FUN_0c12b9ac(iVar5,0x2cbbd668,unaff_r5);
  FUN_0c12aea0(iVar5);
  iVar5 = FUN_0c12b410(unaff_r4,0x800,unaff_r10);
  if (iVar5 != 0) {
    do {
      uVar3 = func_0x0ca00c88(unaff_r4);
      unaff_r5 = unaff_r5 + 1;
      if (uVar3 == 0x7ff) {
        if (*(char *)(unaff_r4 + 0x7fe) == '\n') {
          if (unaff_r8 < unaff_r5) {
            *(undefined1 *)(unaff_r4 + 0x7fe) = 0;
            goto LAB_0c9e2910;
          }
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x180) = 0;
          *(undefined4 *)(unaff_r7 + 0x184) = 0;
          *(undefined4 *)(unaff_r7 + 0x188) = 0;
          *(undefined4 *)(unaff_r7 + 0x18c) = 0;
          *(undefined1 *)(unaff_r7 + 400) = 0;
          uStack00000008 = FUN_0c130bd8(unaff_r7 + 0x180,unaff_r4,0x10);
          iStack00000004 = 0x800;
          iStack00000000 = unaff_r5;
          FUN_0c130d20(4,0x2ccb8074,0x2ccb7f08,_FUN_0c9e2aa4);
          do {
            iVar5 = FUN_0c12b3e0(unaff_r10);
            if (iVar5 == -1) break;
          } while (iVar5 != 10);
          iVar5 = aKz(0x2ccb8050,0x2ccba568);
          if (iVar5 != 0) goto LAB_0c9e283e;
        }
      }
      else if (unaff_r8 < unaff_r5) {
        if ((uVar3 == 0) ||
           (((uVar10 = uVar3 - 1, *(char *)(unaff_r4 + uVar10) == '\n' &&
             (*(undefined1 *)(unaff_r4 + uVar10) = 0, uVar3 = uVar10, uVar10 == 0)) ||
            (uVar3 < 0x98)))) goto LAB_0c9e2830;
LAB_0c9e2910:
        unaff_r6 = FUN_0c175e18(unaff_r4);
        if (unaff_r6 == 0) goto LAB_0c9e2830;
        iVar5 = FbK(unaff_r6,0x2cb5e434);
        if (iVar5 == 0) {
          png_set_keep_unknown_chunks(unaff_r6);
          goto LAB_0c9e2830;
        }
        uVar7 = FUN_0c1760c8(unaff_r6,_FUN_0c9e2a98);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
        iVar5 = FUN_0c176abc();
        if (((iVar5 == 0) ||
            (pcVar9 = *(char **)(*(int *)(unaff_r7 + 0x14) + 0x10), pcVar9 == (char *)0x0)) ||
           (*pcVar9 == '\0')) goto LAB_0c9e2944;
        *(char **)(unaff_r7 + 0x10) = pcVar9;
        iVar5 = FUN_0c124528(0x2ccb80a4);
        *(int *)(unaff_r7 + 0x14) = iVar5;
        if (iVar5 == 0) goto LAB_0c9e2944;
        pcVar9 = *(char **)(unaff_r7 + 0x10);
        *(int *)(unaff_r7 + 8) = unaff_r4;
        *(undefined4 *)(unaff_r7 + 0xc) = unaff_r10;
        goto LAB_0c9e2b20;
      }
LAB_0c9e2806:
      iVar5 = FUN_0c12b410(unaff_r4,0x800,unaff_r10);
      if (iVar5 == 0) break;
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
  iVar5 = FUN_0c111fb4(0x2ccb8154,unaff_r7 + 0x180);
  if (iVar5 == 0) {
    FUN_0c1112e8(0x2ccb8154,0x2ccb81b8);
    iStack00000000 = 0x1a4;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    iStack00000004 = iVar5;
    iVar5 = FUN_0c2cc6f8(unaff_r7 + 0x80,0x2ccb81e4,0x200eb924,6);
    if (iVar5 == 0) {
      iVar5 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x80),0x2ccb81b8,0x2ccb81cc);
      if (iVar5 == 0) {
        iVar5 = applayout(*(undefined4 *)(unaff_r7 + 0x80));
        if (iVar5 == 0) {
          iVar5 = FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x80));
          if (iVar5 == 0) {
            hostname(0x2ccb81b8);
            goto LAB_0c9e288e;
          }
        }
        else {
          FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x80));
        }
      }
      else {
        iStack00000000 = 0x2ccb81b8;
        FUN_0c130d20(3,0x2ccb812c,0x2ccb7f08,0x2cdc072c);
        FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x80));
      }
    }
    else {
      iStack00000000 = 0x2ccb81e4;
      FUN_0c130d20(3,0x2ccb8108,0x2ccb7f08,0x2cdc072c);
    }
    FUN_0c130d20(3,0x2ccb8214,0x2ccb7f08,0x2cdc06fc);
  }
LAB_0c9e288e:
  iVar5 = aKz(0x2ccb7f90,0x2ccba568);
  if (iVar5 != 0) {
    FUN_0c12b54c(0x2ccb7ff0,1,0xd,iVar5);
    FUN_0c12aea0(iVar5);
  }
  FUN_0c130d20(6,0x2ccb8240,0x2ccb7f08,0x2cdc0714);
  FUN_0c224384(0x20140884,200);
  return 0;
LAB_0c9e2b20:
  iVar5 = FUN_0c124590(*(undefined4 *)(unaff_r7 + 0x14));
  if (iVar5 == 0) {
    unaff_r4 = *(int *)(unaff_r7 + 8);
    unaff_r10 = *(undefined4 *)(unaff_r7 + 0xc);
    FUN_0c124564(*(undefined4 *)(unaff_r7 + 0x14));
LAB_0c9e2944:
    iVar5 = aKz(0x2ccb8154,0x2cbcbba8);
    *(int *)(unaff_r7 + 0x14) = iVar5;
    if (iVar5 != 0) {
      FUN_0c12b9ac(iVar5,0x2ccbbf4c,unaff_r4);
      FUN_0c12aea0(*(undefined4 *)(unaff_r7 + 0x14));
    }
    goto LAB_0c9e2960;
  }
  iVar5 = iVar5 + 1;
  iVar6 = FUN_0c130c48(iVar5,0x2ccb80b8,8);
  if ((iVar6 != 0) || (*pcVar9 == '\0')) goto LAB_0c9e2b20;
  iVar6 = FUN_0c130c74(pcVar9,0x2f);
  if (iVar6 == 0) {
    *(char **)(unaff_r7 + 0x10) = pcVar9;
  }
  else {
    if (*(char *)(iVar6 + 1) == '\0') goto LAB_0c9e2b20;
    *(int *)(unaff_r7 + 0x10) = iVar6 + 1;
  }
  *(undefined1 *)(unaff_r7 + 0x180) = 0;
  pcVar4 = (char *)FUN_0c130c74(pcVar9,0x2f);
  if ((pcVar4 == (char *)0x0) || (pcVar9 == pcVar4)) goto LAB_0c9e2b20;
  pcVar8 = pcVar4 + -1;
  cVar1 = pcVar4[-1];
  pcVar2 = pcVar8;
  if (pcVar9 < pcVar8) {
    do {
      pcVar8 = pcVar2;
      if (*pcVar8 == '/') goto LAB_0c9e2b8e;
      pcVar2 = pcVar8 + -1;
    } while (pcVar9 != pcVar8 + -1);
    cVar1 = pcVar8[-1];
    pcVar8 = pcVar9;
  }
  if (cVar1 == '/') {
LAB_0c9e2b8e:
    pcVar8 = pcVar8 + 1;
  }
  if (0x5f < ((int)pcVar4 - (int)pcVar8) - 1U) goto LAB_0c9e2b20;
  *(int *)(unaff_r7 + 4) = (int)pcVar4 - (int)pcVar8;
  func_0x0ca01220(unaff_r7 + 0x180);
  *(undefined1 *)(unaff_r7 + 0x180 + *(int *)(unaff_r7 + 4)) = 0;
  if (((*(char *)(unaff_r7 + 0x180) == '\0') ||
      (iVar6 = FUN_0c13083c(iVar5,*(undefined4 *)(unaff_r7 + 0x10)), iVar6 == 0)) ||
     (iVar6 = FUN_0c13083c(iVar5,unaff_r7 + 0x180), iVar6 == 0)) goto LAB_0c9e2b20;
  unaff_r10 = *(undefined4 *)(unaff_r7 + 0xc);
  unaff_r4 = *(int *)(unaff_r7 + 8);
  FUN_0c12a8bc(unaff_r7 + 0x1c,0x61,0x2cb417c4,iVar5);
  FUN_0c124564(*(undefined4 *)(unaff_r7 + 0x14));
  iVar5 = aKz(0x2ccb7f40,0x2ccba568);
  if (iVar5 == 0) {
    iStack00000000 = 0x2ccb7f40;
    FUN_0c130d20(3,0x2ccb80c4,0x2ccb7f08,0x2cdc073c);
    goto LAB_0c9e2960;
  }
  *(int *)(unaff_r7 + 0x14) = iVar5;
  FUN_0c12b954(unaff_r4,iVar5);
  FUN_0c12aea0(*(undefined4 *)(unaff_r7 + 0x14));
  iStack00000000 = unaff_r7 + 0x1c;
  FUN_0c12a8bc(unaff_r7 + 0x80,0x100,0x2cb5c644,0x2ccb80a4);
  uVar3 = func_0x0ca00c88(unaff_r7 + 0x1c);
  if (uVar3 < 7) {
    if (uVar3 < 4) {
      uVar7 = 0x2ccb820c;
      goto LAB_0c9e2c62;
    }
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar3;
    iVar5 = func_0x0ca00a48(uVar3 + unaff_r7 + 0x15,0x2ccb820c);
    uVar7 = _FUN_0c9e2dec;
    if (iVar5 == 0) goto LAB_0c9e2c62;
    uVar3 = *(uint *)(unaff_r7 + 0x14);
  }
  iVar5 = func_0x0ca00a48(uVar3 + unaff_r7 + 0x18,0x2ccb80e8);
  uVar7 = _FUN_0c9e2dec;
  if (iVar5 != 0) {
    uVar7 = 0x2ccb820c;
  }
  goto LAB_0c9e2c62;
}



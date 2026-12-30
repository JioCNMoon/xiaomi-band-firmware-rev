// FUN_0c9e2dcc @ 0xc9e2dcc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9e2dcc(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  int unaff_r4;
  int iVar12;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  int iStack00000000;
  
  *(short *)(param_3 + 10) = (short)unaff_r4;
  *(short *)(unaff_r4 + 4) = (short)unaff_r4;
  *(short *)(unaff_r7 + 4) = (short)param_1;
  bVar1 = *(byte *)(param_1 + 0x1d);
  uVar8 = (uint)bVar1;
  *unaff_r6 = param_3;
  unaff_r6[1] = (int)unaff_r6;
  *(short *)(param_2 + 0x10) = (short)(param_1 >> 0x1f);
  *(ushort *)(unaff_r5 + 6) = (ushort)bVar1;
  *(short *)(unaff_r7 + 6) = (short)(param_4 + 6);
  *(ushort *)((int)unaff_r6 + 6) = (ushort)bVar1;
  if (param_4 + 6 == 0) {
    uVar8 = 0x14;
  }
  *(undefined2 *)(unaff_r5 + 8) = 0;
  *(short *)(param_2 + 8) = (short)uVar8;
  iVar12 = unaff_r7 << 0x1c;
  *(undefined2 *)(uVar8 + 6) = 0;
FUN_0c9e2e18:
  iStack00000000 = unaff_r7 + 0x180;
  FUN_0c130d20(3,0x2ccb8108,0x2ccb7f08,0x2cdc072c);
  hostname(0x2ccb7f40);
LAB_0c9e2960:
  png_set_keep_unknown_chunks(unaff_r6);
  unaff_r11 = unaff_r11 + 1;
LAB_0c9e2830:
  iVar4 = aKz();
  if (iVar4 == 0) goto LAB_0c9e2806;
LAB_0c9e283e:
  FUN_0c12b9ac(iVar4,0x2cbbd668,unaff_r5);
  FUN_0c12aea0(iVar4);
  iVar4 = FUN_0c12b410(iVar12,0x800,unaff_r10);
  if (iVar4 != 0) {
    do {
      uVar8 = func_0x0ca00c88(iVar12);
      unaff_r5 = unaff_r5 + 1;
      if (uVar8 == 0x7ff) {
        if (*(char *)(iVar12 + 0x7fe) == '\n') {
          if (unaff_r8 < unaff_r5) {
            *(undefined1 *)(iVar12 + 0x7fe) = 0;
            goto LAB_0c9e2910;
          }
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x180) = 0;
          *(undefined4 *)(unaff_r7 + 0x184) = 0;
          *(undefined4 *)(unaff_r7 + 0x188) = 0;
          *(undefined4 *)(unaff_r7 + 0x18c) = 0;
          *(undefined1 *)(unaff_r7 + 400) = 0;
          FUN_0c130bd8(unaff_r7 + 0x180,iVar12,0x10);
          iStack00000000 = unaff_r5;
          FUN_0c130d20(4,0x2ccb8074,0x2ccb7f08,_FUN_0c9e2aa4);
          do {
            iVar4 = FUN_0c12b3e0(unaff_r10);
            if (iVar4 == -1) break;
          } while (iVar4 != 10);
          iVar4 = aKz(0x2ccb8050,0x2ccba568);
          if (iVar4 != 0) goto LAB_0c9e283e;
        }
      }
      else if (unaff_r8 < unaff_r5) {
        if ((uVar8 == 0) ||
           (((uVar11 = uVar8 - 1, *(char *)(iVar12 + uVar11) == '\n' &&
             (*(undefined1 *)(iVar12 + uVar11) = 0, uVar8 = uVar11, uVar11 == 0)) || (uVar8 < 0x98))
           )) goto LAB_0c9e2830;
LAB_0c9e2910:
        unaff_r6 = (int *)FUN_0c175e18(iVar12);
        if (unaff_r6 == (int *)0x0) goto LAB_0c9e2830;
        iVar4 = FbK(unaff_r6,0x2cb5e434);
        if (iVar4 == 0) {
          png_set_keep_unknown_chunks(unaff_r6);
          goto LAB_0c9e2830;
        }
        uVar5 = FUN_0c1760c8(unaff_r6,_FUN_0c9e2a98);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
        iVar4 = FUN_0c176abc();
        uVar5 = uRam0c9e2dd0;
        if (((iVar4 == 0) ||
            (pcVar10 = *(char **)(*(int *)(unaff_r7 + 0x14) + 0x10), pcVar10 == (char *)0x0)) ||
           (*pcVar10 == '\0')) goto LAB_0c9e2944;
        *(char **)(unaff_r7 + 0x10) = pcVar10;
        iVar4 = FUN_0c124528(uVar5);
        *(int *)(unaff_r7 + 0x14) = iVar4;
        if (iVar4 == 0) goto LAB_0c9e2944;
        pcVar10 = *(char **)(unaff_r7 + 0x10);
        *(int *)(unaff_r7 + 8) = iVar12;
        *(undefined4 *)(unaff_r7 + 0xc) = unaff_r10;
        goto LAB_0c9e2b20;
      }
LAB_0c9e2806:
      iVar4 = FUN_0c12b410(iVar12,0x800,unaff_r10);
      if (iVar4 == 0) break;
    } while( true );
  }
  aod_alarm_cb(iVar12);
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
  iVar12 = FUN_0c111fb4(0x2ccb8154,unaff_r7 + 0x180);
  if (iVar12 == 0) {
    FUN_0c1112e8(0x2ccb8154,0x2ccb81b8);
    iStack00000000 = 0x1a4;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    iVar12 = FUN_0c2cc6f8(unaff_r7 + 0x80,0x2ccb81e4,0x200eb924,6);
    if (iVar12 == 0) {
      iVar12 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x80),0x2ccb81b8,0x2ccb81cc);
      if (iVar12 == 0) {
        iVar12 = applayout(*(undefined4 *)(unaff_r7 + 0x80));
        if (iVar12 == 0) {
          iVar12 = FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x80));
          if (iVar12 == 0) {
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
  iVar12 = aKz(0x2ccb7f90,0x2ccba568);
  if (iVar12 != 0) {
    FUN_0c12b54c(0x2ccb7ff0,1,0xd,iVar12);
    FUN_0c12aea0(iVar12);
  }
  FUN_0c130d20(6,0x2ccb8240,0x2ccb7f08,0x2cdc0714);
  FUN_0c224384(0x20140884,200);
  return 0;
LAB_0c9e2b20:
  iVar4 = FUN_0c124590(*(undefined4 *)(unaff_r7 + 0x14));
  if (iVar4 == 0) {
    iVar12 = *(int *)(unaff_r7 + 8);
    unaff_r10 = *(undefined4 *)(unaff_r7 + 0xc);
    FUN_0c124564(*(undefined4 *)(unaff_r7 + 0x14));
LAB_0c9e2944:
    iVar4 = aKz(0x2ccb8154,0x2cbcbba8);
    *(int *)(unaff_r7 + 0x14) = iVar4;
    if (iVar4 != 0) {
      FUN_0c12b9ac(iVar4,0x2ccbbf4c,iVar12);
      FUN_0c12aea0(*(undefined4 *)(unaff_r7 + 0x14));
    }
    goto LAB_0c9e2960;
  }
  iVar4 = iVar4 + 1;
  iVar12 = FUN_0c130c48(iVar4,0x2ccb80b8,8);
  if ((iVar12 != 0) || (*pcVar10 == '\0')) goto LAB_0c9e2b20;
  iVar12 = FUN_0c130c74(pcVar10,0x2f);
  if (iVar12 == 0) {
    *(char **)(unaff_r7 + 0x10) = pcVar10;
  }
  else {
    if (*(char *)(iVar12 + 1) == '\0') goto LAB_0c9e2b20;
    *(int *)(unaff_r7 + 0x10) = iVar12 + 1;
  }
  *(undefined1 *)(unaff_r7 + 0x180) = 0;
  pcVar6 = (char *)FUN_0c130c74(pcVar10,0x2f);
  if ((pcVar6 == (char *)0x0) || (pcVar10 == pcVar6)) goto LAB_0c9e2b20;
  pcVar9 = pcVar6 + -1;
  cVar2 = pcVar6[-1];
  pcVar3 = pcVar9;
  if (pcVar10 < pcVar9) {
    do {
      pcVar9 = pcVar3;
      if (*pcVar9 == '/') goto LAB_0c9e2b8e;
      pcVar3 = pcVar9 + -1;
    } while (pcVar10 != pcVar9 + -1);
    cVar2 = pcVar9[-1];
    pcVar9 = pcVar10;
  }
  if (cVar2 == '/') {
LAB_0c9e2b8e:
    pcVar9 = pcVar9 + 1;
  }
  if (0x5f < ((int)pcVar6 - (int)pcVar9) - 1U) goto LAB_0c9e2b20;
  *(int *)(unaff_r7 + 4) = (int)pcVar6 - (int)pcVar9;
  func_0x0ca01220(unaff_r7 + 0x180);
  *(undefined1 *)(unaff_r7 + 0x180 + *(int *)(unaff_r7 + 4)) = 0;
  if (((*(char *)(unaff_r7 + 0x180) == '\0') ||
      (iVar12 = FUN_0c13083c(iVar4,*(undefined4 *)(unaff_r7 + 0x10)), iVar12 == 0)) ||
     (iVar12 = FUN_0c13083c(iVar4,unaff_r7 + 0x180), iVar12 == 0)) goto LAB_0c9e2b20;
  unaff_r10 = *(undefined4 *)(unaff_r7 + 0xc);
  iVar12 = *(int *)(unaff_r7 + 8);
  FUN_0c12a8bc(unaff_r7 + 0x1c,0x61,0x2cb417c4,iVar4);
  FUN_0c124564(*(undefined4 *)(unaff_r7 + 0x14));
  iVar4 = aKz(0x2ccb7f40,0x2ccba568);
  if (iVar4 == 0) {
    iStack00000000 = 0x2ccb7f40;
    FUN_0c130d20(3,0x2ccb80c4,0x2ccb7f08,0x2cdc073c);
    goto LAB_0c9e2960;
  }
  *(int *)(unaff_r7 + 0x14) = iVar4;
  FUN_0c12b954(iVar12,iVar4);
  FUN_0c12aea0(*(undefined4 *)(unaff_r7 + 0x14));
  iStack00000000 = unaff_r7 + 0x1c;
  FUN_0c12a8bc(unaff_r7 + 0x80,0x100,0x2cb5c644,uRam0c9e2dd0);
  uVar8 = func_0x0ca00c88(unaff_r7 + 0x1c);
  if (uVar8 < 7) {
    if (3 < uVar8) goto LAB_0c9e2c4a;
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar8;
    iVar4 = func_0x0ca00a48(uVar8 + unaff_r7 + 0x15,0x2ccb820c);
    if (iVar4 != 0) {
      uVar8 = *(uint *)(unaff_r7 + 0x14);
LAB_0c9e2c4a:
      func_0x0ca00a48(uVar8 + unaff_r7 + 0x18,0x2ccb80e8);
    }
  }
  iStack00000000 = 0x2ccb80fc;
  FUN_0c12a8bc(unaff_r7 + 0x180,0x100,0x2ccb80f0,uRam0c9e2dd0);
  iStack00000000 = 0x1a4;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  iVar4 = FUN_0c2cc6f8(unaff_r7 + 0x18,unaff_r7 + 0x180,_FUN_0c9e2df8,6);
  if (iVar4 != 0) goto FUN_0c9e2e18;
  iVar4 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x18),0x2ccb7f40);
  if (iVar4 == 0) {
    iVar4 = FUN_0c130c74(unaff_r7 + 0x80,0x2f);
    if (iVar4 == 0) {
      iVar4 = unaff_r7 + 0x80;
    }
    else {
      iVar4 = iVar4 + 1;
    }
    iVar7 = FUN_0c2cb72c(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x80,iVar4);
    iVar4 = unaff_r7 + 0x80;
    if (iVar7 == 0) {
      uVar5 = applayout(*(undefined4 *)(unaff_r7 + 0x18));
      *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
      iVar4 = FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x18));
      if (iVar4 == 0) {
        hostname(0x2ccb7f40);
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          iStack00000000 = unaff_r7 + 0x1c;
          FUN_0c12a8bc(unaff_r7 + 0x180,0x100,0x2cb5c644,uRam0c9e2dd0);
          hostname(unaff_r7 + 0x180);
          FUN_0c224384(0x20140884,0xc9);
        }
        goto LAB_0c9e2960;
      }
      goto LAB_0c9e2d90;
    }
  }
  else {
    iVar4 = 0x2ccb7f40;
  }
  iStack00000000 = iVar4;
  FUN_0c130d20(3,0x2ccb812c,0x2ccb7f08,0x2cdc072c);
  FUN_0c2cc7c4(*(undefined4 *)(unaff_r7 + 0x18));
LAB_0c9e2d90:
  hostname(0x2ccb7f40);
  goto LAB_0c9e2960;
}



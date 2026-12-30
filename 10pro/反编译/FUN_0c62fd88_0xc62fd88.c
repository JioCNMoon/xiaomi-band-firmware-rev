// FUN_0c62fd88 @ 0xc62fd88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c62fd88(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r7;
  char *unaff_r8;
  uint unaff_r10;
  uint unaff_r11;
  undefined8 unaff_d8;
  
  while( true ) {
    uVar6 = (uint)((longlong)param_4 * (longlong)param_3);
    param_3 = param_3 + ((int)((ulonglong)((longlong)param_4 * (longlong)param_3) >> 0x20) -
                        (param_3 >> 0x1f)) * -3;
    do {
      if (*unaff_r8 != '\0') {
        uVar7 = *(undefined4 *)(unaff_r7 + 0x1c);
        FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x38),uVar6);
        FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x3c));
        FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x40));
        FUN_0c6303e4(0x2cc080e4);
        iVar2 = FUN_0c62f594();
        if (iVar2 != 0) goto LAB_0c62f924;
        FUN_0c6303e4(0x2cc08110);
        iVar2 = FUN_0c2297ac(0x2cd481d8,0);
        if (iVar2 < 0) {
          puVar5 = (undefined4 *)FUN_0c1245bc();
          iVar2 = FUN_0c630440(0x2cc07b7c,*puVar5);
          goto LAB_0c630178;
        }
        goto LAB_0c6300d6;
      }
      uVar7 = *(undefined4 *)(unaff_r7 + param_3 * 4 + 0x38);
      *(undefined1 *)(unaff_r7 + 0x23) = 0;
      FUN_0c135d0c(1000);
      FUN_0c22981c(uVar7);
      uVar6 = (uint)*(byte *)(unaff_r7 + 0x23);
    } while (uVar6 == 0);
    uVar1 = *(ushort *)(_FUN_0c62fec4 + 4);
    *(undefined8 *)(unaff_r7 + 0x58) = unaff_d8;
    *(undefined4 *)(unaff_r7 + 0x60) = 0;
    uVar6 = FUN_0c2297c4(uVar7,*(undefined4 *)(unaff_r7 + 0x1c),(uint)uVar1);
    if (uVar6 != uVar1) {
      puVar5 = (undefined4 *)FUN_0c1245bc();
      FUN_0c630440(0x2cc080a8,*puVar5);
      goto LAB_0c6301ec;
    }
    uVar6 = *(uint *)(unaff_r7 + 0x5c);
    if ((uVar6 < unaff_r10 || unaff_r10 - uVar6 < (uint)(*(uint *)(unaff_r7 + 0x58) <= unaff_r11))
       && (unaff_r11 != 0 || unaff_r10 != 0)) break;
    param_4 = 0x55555556;
    param_3 = param_3 + 1;
    unaff_r10 = uVar6;
    unaff_r11 = *(uint *)(unaff_r7 + 0x58);
  }
  FUN_0c630440(0x2cc080b8,uVar6,unaff_r11,unaff_r10);
LAB_0c6301ec:
  FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x38));
  FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x3c));
  FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x40));
  goto LAB_0c62f924;
  while (FUN_0c2297c4(iVar2,unaff_r7 + 0x38,uRam2cd481dc), *(char *)(unaff_r7 + 0x23) != '\0') {
LAB_0c6300d6:
    FUN_0c22981c(iVar2,unaff_r7 + 0x23);
    if (*(char *)(unaff_r7 + 0x23) == '\0') break;
  }
  iVar8 = 0;
  *unaff_r8 = '\0';
  FUN_0c129854(unaff_r7 + 0x2c);
  iVar3 = FUN_0c129f0c(0);
  *(int *)(unaff_r7 + 0x24) = iVar3 + 5;
  FUN_0c1298c8(unaff_r7 + 0x2c,unaff_r7 + 0x24);
  iVar3 = FUN_0c129a10(unaff_r7 + 0x28,unaff_r7 + 0x2c,&UNK_0c6ef2a9,0);
  if (iVar3 < 0) {
    FUN_0c229650(iVar2);
    FUN_0c129880(unaff_r7 + 0x2c);
    iVar2 = FUN_0c630440(0x2cc08134);
  }
  else {
    FUN_0c129880(unaff_r7 + 0x2c);
    *(int *)(unaff_r7 + 0x58) = iVar2;
    *(undefined4 *)(unaff_r7 + 0x5c) = 1;
    while (*unaff_r8 == '\0') {
      iVar3 = FUN_0c110d1c(uVar7,1,500);
      if (iVar3 == 0) {
        if (*unaff_r8 == '\0') {
          FUN_0c229650(iVar2);
          iVar2 = FUN_0c630440(0x2cc0814c);
          goto LAB_0c630178;
        }
        break;
      }
      if ((iVar3 < 0) && (piVar4 = (int *)FUN_0c1245bc(), *piVar4 != 4)) {
        FUN_0c229650(iVar2);
        puVar5 = (undefined4 *)FUN_0c1245bc();
        iVar2 = FUN_0c630440(0x2cc0815c,iVar3,*puVar5);
        goto LAB_0c630178;
      }
      if (*(int *)(unaff_r7 + 0x60) << 0x1f < 0) {
        FUN_0c2297c4(iVar2,unaff_r7 + 0x38,uRam2cd481dc);
        if (*(int *)(unaff_r7 + 0x40) != iVar8) {
          FUN_0c229650(iVar2);
          iVar2 = FUN_0c630440(0x2cc08170,*(undefined4 *)(unaff_r7 + 0x40),iVar8);
          goto LAB_0c630178;
        }
        iVar8 = iVar8 + 1;
      }
    }
    if (iRam201255a0 == iVar8) {
      FUN_0c229650(iVar2);
      goto LAB_0c63017e;
    }
    FUN_0c229650(iVar2);
    iVar2 = FUN_0c630440(0x2cc08190,iRam201255a0,iVar8);
  }
LAB_0c630178:
  if (iVar2 == 0) {
LAB_0c63017e:
    FUN_0c12ab30(0x2cc081d8);
    return 0;
  }
LAB_0c62f924:
  FUN_0c12ab30(0x2cc081e4);
  return 0xffffffff;
}



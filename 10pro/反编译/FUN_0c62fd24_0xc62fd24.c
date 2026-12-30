// FUN_0c62fd24 @ 0xc62fd24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c62fd24(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int unaff_r6;
  int iVar9;
  int unaff_r7;
  char *unaff_r8;
  uint unaff_r10;
  uint unaff_r11;
  char in_ZR;
  undefined8 unaff_d8;
  
  while (in_ZR != '\0') {
    uVar8 = *(undefined4 *)(unaff_r7 + unaff_r6 * 4 + 0x38);
    *(undefined1 *)(unaff_r7 + 0x23) = 0;
    FUN_0c135d0c(1000);
    FUN_0c22981c(uVar8);
    param_2 = (uint)*(byte *)(unaff_r7 + 0x23);
    uVar2 = unaff_r10;
    uVar7 = unaff_r11;
    if (param_2 != 0) {
      uVar1 = *(ushort *)(_FUN_0c62fec4 + 4);
      *(undefined8 *)(unaff_r7 + 0x58) = unaff_d8;
      *(undefined4 *)(unaff_r7 + 0x60) = 0;
      uVar2 = FUN_0c2297c4(uVar8,*(undefined4 *)(unaff_r7 + 0x1c),(uint)uVar1);
      if (uVar2 == uVar1) {
        uVar7 = *(uint *)(unaff_r7 + 0x58);
        uVar2 = *(uint *)(unaff_r7 + 0x5c);
        if ((unaff_r10 <= uVar2 && (uint)(uVar7 <= unaff_r11) <= unaff_r10 - uVar2) ||
           (unaff_r11 == 0 && unaff_r10 == 0)) {
          param_2 = (unaff_r6 + 1) * 0x55555556;
          unaff_r6 = (unaff_r6 + 1) % 3;
          goto LAB_0c62fd1e;
        }
        FUN_0c630440(0x2cc080b8,uVar2,unaff_r11,unaff_r10);
      }
      else {
        puVar6 = (undefined4 *)FUN_0c1245bc();
        FUN_0c630440(0x2cc080a8,*puVar6);
      }
      FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x38));
      FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x3c));
      FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x40));
      goto LAB_0c62f924;
    }
LAB_0c62fd1e:
    unaff_r10 = uVar2;
    unaff_r11 = uVar7;
    in_ZR = *unaff_r8 == '\0';
  }
  uVar8 = *(undefined4 *)(unaff_r7 + 0x1c);
  FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x38),param_2);
  FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x3c));
  FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x40));
  FUN_0c6303e4(0x2cc080e4);
  iVar3 = FUN_0c62f594();
  if (iVar3 == 0) {
    FUN_0c6303e4(0x2cc08110);
    iVar3 = FUN_0c2297ac(0x2cd481d8,0);
    if (iVar3 < 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      iVar3 = FUN_0c630440(0x2cc07b7c,*puVar6);
    }
    else {
      do {
        FUN_0c22981c(iVar3,unaff_r7 + 0x23);
        if (*(char *)(unaff_r7 + 0x23) == '\0') break;
        FUN_0c2297c4(iVar3,unaff_r7 + 0x38,uRam2cd481dc);
      } while (*(char *)(unaff_r7 + 0x23) != '\0');
      iVar9 = 0;
      *unaff_r8 = '\0';
      FUN_0c129854(unaff_r7 + 0x2c);
      iVar4 = FUN_0c129f0c(0);
      *(int *)(unaff_r7 + 0x24) = iVar4 + 5;
      FUN_0c1298c8(unaff_r7 + 0x2c,unaff_r7 + 0x24);
      iVar4 = FUN_0c129a10(unaff_r7 + 0x28,unaff_r7 + 0x2c,&UNK_0c6ef2a9,0);
      if (iVar4 < 0) {
        FUN_0c229650(iVar3);
        FUN_0c129880(unaff_r7 + 0x2c);
        iVar3 = FUN_0c630440(0x2cc08134);
      }
      else {
        FUN_0c129880(unaff_r7 + 0x2c);
        *(int *)(unaff_r7 + 0x58) = iVar3;
        *(undefined4 *)(unaff_r7 + 0x5c) = 1;
        while (*unaff_r8 == '\0') {
          iVar4 = FUN_0c110d1c(uVar8,1,500);
          if (iVar4 == 0) {
            if (*unaff_r8 == '\0') {
              FUN_0c229650(iVar3);
              iVar3 = FUN_0c630440(0x2cc0814c);
              goto LAB_0c630178;
            }
            break;
          }
          if ((iVar4 < 0) && (piVar5 = (int *)FUN_0c1245bc(), *piVar5 != 4)) {
            FUN_0c229650(iVar3);
            puVar6 = (undefined4 *)FUN_0c1245bc();
            iVar3 = FUN_0c630440(0x2cc0815c,iVar4,*puVar6);
            goto LAB_0c630178;
          }
          if (*(int *)(unaff_r7 + 0x60) << 0x1f < 0) {
            FUN_0c2297c4(iVar3,unaff_r7 + 0x38,uRam2cd481dc);
            if (*(int *)(unaff_r7 + 0x40) != iVar9) {
              FUN_0c229650(iVar3);
              iVar3 = FUN_0c630440(0x2cc08170,*(undefined4 *)(unaff_r7 + 0x40),iVar9);
              goto LAB_0c630178;
            }
            iVar9 = iVar9 + 1;
          }
        }
        if (iRam201255a0 == iVar9) {
          FUN_0c229650(iVar3);
          goto LAB_0c63017e;
        }
        FUN_0c229650(iVar3);
        iVar3 = FUN_0c630440(0x2cc08190,iRam201255a0,iVar9);
      }
    }
LAB_0c630178:
    if (iVar3 == 0) {
LAB_0c63017e:
      FUN_0c12ab30(0x2cc081d8);
      return 0;
    }
  }
LAB_0c62f924:
  FUN_0c12ab30(0x2cc081e4);
  return 0xffffffff;
}



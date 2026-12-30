// FUN_0c53f4f0 @ 0xc53f4f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c53f4f0(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_r3;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int unaff_r7;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool in_ZR;
  bool in_CY;
  undefined1 auStack_14 [12];
  
  if (!in_CY || in_ZR) {
    *(undefined4 *)(unaff_r7 + 8) = 0x130b11;
    *(undefined1 *)(unaff_r7 + 0x18) = 1;
    *(undefined2 *)(unaff_r7 + 0x10) = 0xd;
    FUN_0c9e5204(unaff_r7 + 8,0);
    FUN_0c130d20(6,0x2cbcda5c,0x2cbcdc44,0x2cd2fa08);
    uVar2 = FUN_0c981584(0x3b0001,0,1);
    return uVar2;
  }
  if (!SBORROW4(unaff_r4,0xbc)) {
    if (unaff_r4 < 0xbc) {
      if (-(in_r3 >> 0x1f) == 0) {
        FUN_0c130d20(6,0x2cbcda88,_FUN_0c53f530,0x2cd2fabc);
        return 0;
      }
      iVar6 = *(int *)(-(in_r3 >> 0x1f) + 0x30);
      uVar2 = 0;
      if (iVar6 != 0) {
        do {
          iVar6 = *(int *)(iVar6 + 0x30);
          uVar2 = uVar2 + 1 & 0xff;
        } while (iVar6 != 0);
        return uVar2;
      }
      return 0;
    }
    unaff_r5 = 0x2cd34b48;
    register0x00000054 = (BADSPACEBASE *)auStack_14;
  }
  iVar6 = unaff_r5 + -0x480;
  do {
    while( true ) {
      puVar3 = (undefined4 *)report_screen_on_count_power_event(0x34);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0c130d20(6,0x2cbcd6b8,0x2cbcdc44,0x2cd2fb14);
      }
      else {
        puVar3[0xc] = 0;
      }
      uVar4 = *(undefined4 *)(unaff_r5 + 0x454);
      uVar5 = *(undefined4 *)(unaff_r5 + 0x458);
      uVar7 = *(undefined4 *)(unaff_r5 + 0x45c);
      *puVar3 = *(undefined4 *)(unaff_r5 + 0x450);
      puVar3[1] = uVar4;
      puVar3[2] = uVar5;
      puVar3[3] = uVar7;
      uVar4 = *(undefined4 *)(unaff_r5 + 0x464);
      uVar5 = *(undefined4 *)(unaff_r5 + 0x468);
      uVar7 = *(undefined4 *)(unaff_r5 + 0x46c);
      puVar3[4] = *(undefined4 *)(unaff_r5 + 0x460);
      puVar3[5] = uVar4;
      puVar3[6] = uVar5;
      puVar3[7] = uVar7;
      iVar9 = iRam20119ce4;
      uVar2 = *(uint *)(unaff_r5 + 0x470);
      uVar4 = *(undefined4 *)(unaff_r5 + 0x474);
      uVar5 = *(undefined4 *)(unaff_r5 + 0x478);
      uVar7 = *(undefined4 *)(unaff_r5 + 0x47c);
      puVar3[8] = uVar2;
      puVar3[9] = uVar4;
      puVar3[10] = uVar5;
      puVar3[0xb] = uVar7;
      if (iVar9 != 0) break;
      unaff_r5 = unaff_r5 + -0x30;
      uVar2 = FUN_0c130d20(6,0x2cbcd770,0x2cbcdc44,0x2cd2fae0);
      if (unaff_r5 == iVar6) goto LAB_0c53f5d6;
    }
    unaff_r5 = unaff_r5 + -0x30;
    puVar3[0xc] = *(undefined4 *)(iVar9 + 0x30);
    *(undefined4 **)(iVar9 + 0x30) = puVar3;
  } while (unaff_r5 != iVar6);
LAB_0c53f5d6:
  if (iRam20119ce0 != 0) {
    iVar9 = *(int *)(iRam20119ce4 + 0x30);
    iVar10 = iRam20119ce4;
    for (iVar6 = *(int *)(iRam20119ce0 + 0x30); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x30)) {
      iVar8 = iVar9;
      if (iVar9 == 0) {
        for (iVar6 = *(int *)(iVar6 + 0x30); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x30)) {
        }
        return uVar2;
      }
      do {
        uVar2 = func_0x0c4c9518(iVar8,iVar6);
        if (uVar2 == 0) {
          uVar2 = FUN_0c53eb84(iVar10,iVar8);
          iVar9 = *(int *)(iRam20119ce4 + 0x30);
          iVar10 = iRam20119ce4;
          break;
        }
        piVar1 = (int *)(iVar8 + 0x30);
        iVar8 = *piVar1;
      } while (*piVar1 != 0);
    }
    for (; iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x30)) {
      iVar6 = 0x2cd2fb24;
      do {
        uVar2 = func_0x0c4c9518(iVar9,iVar6);
        if (uVar2 == 0) {
          uVar12 = *(undefined4 *)(iVar6 + 0x40);
          uVar11 = *(undefined4 *)(iVar6 + 0x1c);
          uVar7 = *(undefined4 *)(iVar6 + 0x48);
          uVar4 = *(undefined4 *)(iVar6 + 0x14);
          uVar5 = *(undefined4 *)(iVar6 + 0x18);
          *(undefined4 *)((int)register0x00000054 + 8) = *(undefined4 *)(iVar6 + 0x44);
          *(undefined4 *)((int)register0x00000054 + 0xc) = uVar7;
          *(undefined4 *)register0x00000054 = uVar11;
          *(undefined4 *)((int)register0x00000054 + 4) = uVar12;
          uVar2 = FUN_0c53e8f0(iVar9,0,uVar4,uVar5);
          break;
        }
        iVar6 = iVar6 + 100;
      } while (iVar6 != 0x2cd30fd8);
    }
  }
  return uVar2;
}



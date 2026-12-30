// FUN_0c9399bc @ 0xc9399bc  (thumb)

void FUN_0c9399bc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  uint unaff_r5;
  uint *puVar8;
  int unaff_r7;
  undefined4 *puVar9;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  while ((bool)in_CY && !(bool)in_ZR) {
    uVar1 = func_0x0ca00260(*(undefined4 *)(unaff_r9 + 0x14),unaff_r11);
    if (unaff_r4 == 0) {
      uVar5 = func_0x0ca00180();
      if ((int)unaff_r5 < (int)uVar5) {
        unaff_r5 = uVar5;
      }
    }
    else if (unaff_r4 == 2) {
      puVar8 = *(uint **)(unaff_r7 + 8);
      uVar5 = func_0x0ca00180(uVar1,*puVar8);
      uVar7 = *puVar8;
      if ((int)uVar7 <= (int)uVar5) {
        uVar5 = uVar7;
      }
      if ((int)unaff_r5 < (int)uVar5) {
        unaff_r5 = uVar5;
      }
    }
    else if (unaff_r4 == 1) {
      uVar5 = **(uint **)(unaff_r7 + 8);
      unaff_r5 = uVar5;
    }
    else {
      uVar5 = 0;
      unaff_r5 = unaff_r5 & ~((int)unaff_r5 >> 0x1f);
    }
    uVar2 = func_0x0ca00690(uVar1,uVar5);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
    iVar3 = func_0x0ca00e08(uVar1,0,0x10);
    iVar6 = *(int *)(unaff_r7 + 0xc);
    *(int *)(unaff_r7 + 0x14) = iVar3;
    iVar4 = func_0x0ca00e08(uVar1,0,0x11);
    iVar3 = iVar3 + iVar6 + iVar4;
    *(int *)(unaff_r7 + 0x14) = iVar4;
    if (iVar3 == 0) {
      iVar3 = func_0x0ca00488(uVar1);
    }
    unaff_r10 = unaff_r10 + iVar3;
    unaff_r11 = unaff_r11 + 1;
    uVar5 = func_0x0ca00838(*(undefined4 *)(unaff_r9 + 0x14));
    in_ZR = uVar5 == unaff_r11;
    in_CY = unaff_r11 <= uVar5;
  }
  puVar9 = *(undefined4 **)(unaff_r7 + 4);
  puVar8 = *(uint **)(unaff_r7 + 8);
  *(uint *)(unaff_r9 + 0x274) = unaff_r5;
  *(int *)(unaff_r9 + 0x278) = unaff_r10;
  if ((0 < (int)unaff_r5) && (0 < unaff_r10)) {
    *(undefined1 *)(unaff_r9 + 0x27c) = 1;
  }
  *puVar8 = unaff_r5;
  *puVar9 = *(undefined4 *)(unaff_r9 + 0x278);
  return;
}



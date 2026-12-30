// FUN_0c3cdecc @ 0xc3cdecc  (thumb)

void FUN_0c3cdecc(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  undefined1 *unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r11;
  
  if (unaff_r6 != (undefined1 *)0x0) {
    iVar2 = func_0x0c434888(0x2c6954a7);
    iVar3 = func_0x0c434888(0x2c6954a7);
    unaff_r11 = iVar3 + iVar2 + 2 + unaff_r11 & 0xff;
  }
  iVar2 = FUN_0c1d78e8(unaff_r11);
  if (iVar2 != 0) {
    func_0x0c4349c0(iVar2,0,unaff_r11);
    uVar7 = 0;
    uVar5 = 0;
    unaff_r7[2] = unaff_r11 - 1;
    unaff_r7[1] = (uint)(unaff_r5 + 2);
    while( true ) {
      unaff_r7[3] = uVar5;
      *unaff_r7 = uVar7;
      uVar5 = func_0x0c434888();
      uVar6 = unaff_r7[3];
      if (uVar5 <= uVar6) break;
      uVar7 = *unaff_r7;
      if (unaff_r7[2] <= uVar7) break;
      puVar4 = (undefined1 *)(unaff_r8 + uVar6);
      unaff_r7[3] = uVar6 + 1;
      if (((((unaff_r4 == (undefined1 *)0x0) || (puVar4 < unaff_r4)) || (unaff_r4 + 2 <= puVar4)) &&
          (((unaff_r6 == (undefined1 *)0x0 || (puVar4 < unaff_r6)) || (unaff_r6 + 2 <= puVar4)))) &&
         (((unaff_r5 == (undefined1 *)0x0 || (puVar4 < unaff_r5)) ||
          ((undefined1 *)unaff_r7[1] <= puVar4)))) {
        uVar1 = *puVar4;
        unaff_r7[3] = uVar6;
        *(undefined1 *)(iVar2 + uVar7) = uVar1;
        uVar7 = uVar7 + 1;
      }
      else {
        *unaff_r7 = uVar7;
        FUN_0c0665b6(iVar2,0x2c6954a7);
        iVar3 = func_0x0c434888(0x2c6954a7);
        uVar7 = *unaff_r7 + iVar3;
      }
      uVar5 = unaff_r7[3] + 1;
    }
    if (*(int *)(unaff_r9 + 0x54) != 0) {
      FUN_0c1d8498();
    }
    *(int *)(unaff_r9 + 0x54) = iVar2;
    FUN_0c3c6cac();
  }
  return;
}



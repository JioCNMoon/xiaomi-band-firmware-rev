// FUN_0c3cde74 @ 0xc3cde74  (thumb)

void FUN_0c3cde74(void)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  undefined1 *unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar8;
  
  bVar2 = FUN_0c3be4b0();
  iVar3 = FUN_0c3be4b0();
  iVar4 = FUN_0c3be4b0();
  *(byte *)(unaff_r9 + 0x5c) =
       (byte)(iVar3 << 2) & 0xc | bVar2 & 3 | (byte)(iVar4 << 4) & 0x30 |
       *(byte *)(unaff_r9 + 0x5c) & 0xc0;
  if (unaff_r4 == (undefined1 *)0x0) {
    uVar8 = 0;
  }
  else {
    iVar3 = func_0x0c434888(0x2c6954a7);
    uVar8 = iVar3 + 1U & 0xff;
  }
  if (unaff_r6 != (undefined1 *)0x0) {
    iVar3 = func_0x0c434888(0x2c6954a7);
    iVar4 = func_0x0c434888(0x2c6954a7);
    uVar8 = iVar4 + iVar3 + 2 + uVar8 & 0xff;
  }
  iVar3 = FUN_0c1d78e8(uVar8);
  if (iVar3 != 0) {
    func_0x0c4349c0(iVar3,0,uVar8);
    uVar7 = 0;
    uVar6 = 0;
    unaff_r7[2] = uVar8 - 1;
    unaff_r7[1] = (uint)(unaff_r5 + 2);
    while( true ) {
      unaff_r7[3] = uVar6;
      *unaff_r7 = uVar7;
      uVar8 = func_0x0c434888();
      uVar6 = unaff_r7[3];
      if (uVar8 <= uVar6) break;
      uVar7 = *unaff_r7;
      if (unaff_r7[2] <= uVar7) break;
      puVar5 = (undefined1 *)(unaff_r8 + uVar6);
      unaff_r7[3] = uVar6 + 1;
      if (((((unaff_r4 == (undefined1 *)0x0) || (puVar5 < unaff_r4)) || (unaff_r4 + 2 <= puVar5)) &&
          (((unaff_r6 == (undefined1 *)0x0 || (puVar5 < unaff_r6)) || (unaff_r6 + 2 <= puVar5)))) &&
         (((unaff_r5 == (undefined1 *)0x0 || (puVar5 < unaff_r5)) ||
          ((undefined1 *)unaff_r7[1] <= puVar5)))) {
        uVar1 = *puVar5;
        unaff_r7[3] = uVar6;
        *(undefined1 *)(iVar3 + uVar7) = uVar1;
        uVar7 = uVar7 + 1;
      }
      else {
        *unaff_r7 = uVar7;
        FUN_0c0665b6(iVar3,0x2c6954a7);
        iVar4 = func_0x0c434888(0x2c6954a7);
        uVar7 = *unaff_r7 + iVar4;
      }
      uVar6 = unaff_r7[3] + 1;
    }
    if (*(int *)(unaff_r9 + 0x54) != 0) {
      FUN_0c1d8498();
    }
    *(int *)(unaff_r9 + 0x54) = iVar3;
    FUN_0c3c6cac();
  }
  return;
}



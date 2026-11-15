//  @ 0xc3cde40  (thumb)

void FUN_0c3cde40(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *unaff_r4;
  uint *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar10;
  
  puVar3 = (undefined1 *)func_0x0c06683a();
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = (undefined1 *)func_0x0c06683a();
  }
  puVar4 = (undefined1 *)func_0x0c06683a();
  if (puVar4 == (undefined1 *)0x0) {
    puVar4 = (undefined1 *)func_0x0c06683a();
  }
  if (((unaff_r4 != (undefined1 *)0x0) || (puVar3 != (undefined1 *)0x0)) ||
     (puVar4 != (undefined1 *)0x0)) {
    bVar2 = FUN_0c3be4b0();
    iVar5 = FUN_0c3be4b0(puVar3);
    iVar6 = FUN_0c3be4b0(puVar4);
    *(byte *)(unaff_r9 + 0x5c) =
         (byte)(iVar5 << 2) & 0xc | bVar2 & 3 | (byte)(iVar6 << 4) & 0x30 |
         *(byte *)(unaff_r9 + 0x5c) & 0xc0;
    if (unaff_r4 == (undefined1 *)0x0) {
      uVar10 = 0;
    }
    else {
      iVar5 = func_0x0c434888(0x2c6954a7);
      uVar10 = iVar5 + 1U & 0xff;
    }
    if (puVar3 != (undefined1 *)0x0) {
      iVar5 = func_0x0c434888(0x2c6954a7);
      iVar6 = func_0x0c434888(0x2c6954a7);
      uVar10 = iVar6 + iVar5 + 2 + uVar10 & 0xff;
    }
    iVar5 = func_0x0c1d78e8(uVar10);
    if (iVar5 != 0) {
      func_0x0c4349c0(iVar5,0,uVar10);
      uVar9 = 0;
      uVar8 = 0;
      unaff_r7[2] = uVar10 - 1;
      unaff_r7[1] = (uint)(puVar4 + 2);
      while( true ) {
        unaff_r7[3] = uVar8;
        *unaff_r7 = uVar9;
        uVar10 = func_0x0c434888();
        uVar8 = unaff_r7[3];
        if (uVar10 <= uVar8) break;
        uVar9 = *unaff_r7;
        if (unaff_r7[2] <= uVar9) break;
        puVar7 = (undefined1 *)(unaff_r8 + uVar8);
        unaff_r7[3] = uVar8 + 1;
        if (((((unaff_r4 == (undefined1 *)0x0) || (puVar7 < unaff_r4)) || (unaff_r4 + 2 <= puVar7))
            && (((puVar3 == (undefined1 *)0x0 || (puVar7 < puVar3)) || (puVar3 + 2 <= puVar7)))) &&
           (((puVar4 == (undefined1 *)0x0 || (puVar7 < puVar4)) ||
            ((undefined1 *)unaff_r7[1] <= puVar7)))) {
          uVar1 = *puVar7;
          unaff_r7[3] = uVar8;
          *(undefined1 *)(iVar5 + uVar9) = uVar1;
          uVar9 = uVar9 + 1;
        }
        else {
          *unaff_r7 = uVar9;
          func_0x0c0665b6(iVar5,0x2c6954a7);
          iVar6 = func_0x0c434888(0x2c6954a7);
          uVar9 = *unaff_r7 + iVar6;
        }
        uVar8 = unaff_r7[3] + 1;
      }
      if (*(int *)(unaff_r9 + 0x54) != 0) {
        func_0x0c1d8498();
      }
      *(int *)(unaff_r9 + 0x54) = iVar5;
      FUN_0c3c6cac();
    }
  }
  return;
}



// FUN_0c121108 @ 0xc121108  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c121108(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  FUN_0c06b0e8();
  func_0x0c4349c0();
  puVar4 = (undefined4 *)0x2c65364c;
  puVar3 = (undefined4 *)(unaff_r7 + 0x74);
  do {
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    puVar4 = puVar4 + 2;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
  } while (puVar4 != (undefined4 *)0x2c65365c);
  *puVar3 = uRam2c65365c;
  FUN_0c110cc0(unaff_r7 + 0x74,0x14,0x200bd498,0x800);
  on_item_scroll_end(0x200bd498,uRam200bd598);
  if (unaff_r6 != 0) {
    FUN_0c070790();
  }
  if (unaff_r5 != 0) {
    FUN_0c070790();
  }
  FUN_0c110cc0(uRam0c120e14,5,_FUN_0c120e10,0x800);
  func_0x0c4349c0(_FUN_0c120e10,0,0xff);
  if ((*unaff_r4 != 7) || (*(char *)((int)unaff_r4 + 9) == '\0')) {
    FUN_0c110834(0);
  }
  return;
}



// FUN_0c3071bc @ 0xc3071bc  (thumb)

void FUN_0c3071bc(void)

{
  undefined4 uVar1;
  int in_r3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 8);
  unaff_r5[3] = unaff_r6;
  *unaff_r5 = uVar1;
  unaff_r5[4] = in_r3;
  unaff_r5[5] = in_r3 * unaff_r6;
  *(undefined1 *)((int)unaff_r5 + 5) = 2;
  func_0x0c4c8980(0x20104e14);
  FUN_0c12a83c(0x20104e14,0x2cb5a244,in_r3 * unaff_r6);
  uVar1 = func_0x0c4c85b0(0x20104e14);
  FUN_0c2e9bfc(*(undefined4 *)(unaff_r4 + 8),0x20104e14,uVar1);
  FUN_0c12a810(0x2cb5a250,unaff_r5[5]);
  return;
}



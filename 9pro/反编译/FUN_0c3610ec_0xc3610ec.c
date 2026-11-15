//  @ 0xc3610ec  (thumb)

undefined4 FUN_0c3610ec(void)

{
  undefined4 uVar1;
  int unaff_r7;
  undefined8 uVar2;
  
  FUN_0c35d094(unaff_r7 + 8);
  func_0x0c433618(unaff_r7 + 8);
  uVar2 = func_0x0c16f950();
  uVar1 = (undefined4)uVar2;
  *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar2 >> 0x20);
  FUN_0c35d024(unaff_r7 + 8);
  if (*(int *)(unaff_r7 + 4) == 6) {
    FUN_0c35baf8();
    uVar1 = 0;
  }
  else {
    *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4);
    func_0x0c4713a8();
    FUN_0c35baf8();
  }
  FUN_0c35d024(unaff_r7 + 8);
  return uVar1;
}



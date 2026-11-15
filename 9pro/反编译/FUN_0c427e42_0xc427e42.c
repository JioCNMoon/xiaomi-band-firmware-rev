//  @ 0xc427e42  (thumb)

void FUN_0c427e42(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = FUN_0c4220b4(unaff_r6 + 4,2);
  iVar2 = FUN_0c4220b4(unaff_r6 + 6,2);
  func_0x0c0761d8(unaff_r7 + 0xc);
  *(uint *)(unaff_r5 + 4) =
       unaff_r4 & 0xff0000 | (param_1 & 0xff) << 8 | uVar1 & 0xff | iVar2 << 0x18;
  return;
}



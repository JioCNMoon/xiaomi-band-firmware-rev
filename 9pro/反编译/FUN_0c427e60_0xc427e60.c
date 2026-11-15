//  @ 0xc427e60  (thumb)

void FUN_0c427e60(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r7;
  
  uVar1 = FUN_0c4220b4(unaff_r7 + 0xd,2);
  uVar2 = FUN_0c4220b4(unaff_r7 + 0xf);
  uVar3 = FUN_0c4220b4(unaff_r7 + 0x11,2);
  iVar4 = FUN_0c4220b4(unaff_r7 + 0x13,2);
  func_0x0c0761d8(unaff_r7 + 0xc);
  *(uint *)(unaff_r5 + 4) =
       (uVar1 & 0xff) << 0x10 | (uVar2 & 0xff) << 8 | uVar3 & 0xff | iVar4 << 0x18;
  return;
}



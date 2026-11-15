//  @ 0xc427e2e  (thumb)

void FUN_0c427e2e(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = FUN_0c4220b4();
  uVar2 = FUN_0c4220b4(unaff_r6 + 2);
  uVar3 = FUN_0c4220b4(unaff_r6 + 4,2);
  iVar4 = FUN_0c4220b4(unaff_r6 + 6,2);
  func_0x0c0761d8(unaff_r7 + 0xc);
  *(uint *)(unaff_r5 + 4) =
       (uVar1 & 0xff) << 0x10 | (uVar2 & 0xff) << 8 | uVar3 & 0xff | iVar4 << 0x18;
  return;
}



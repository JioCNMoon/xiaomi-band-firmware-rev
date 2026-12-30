// FUN_0c007c84 @ 0xc007c84  (thumb)

undefined4 FUN_0c007c84(void)

{
  int iVar1;
  uint in_r3;
  uint uVar2;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  uint in_stack_00000000;
  uint in_stack_00000004;
  
  while( true ) {
    uVar2 = in_r3 | unaff_r5 << 0x10 | unaff_r5 | unaff_r5 << 0x18;
    iVar1 = FUN_0c0078fc(unaff_r6);
    if ((iVar1 < 0) || (iVar1 = FUN_0c0078fc(unaff_r6 + 0x100000,&stack0x00000004), iVar1 < 0)) {
      return 0xffffffff;
    }
    if ((in_stack_00000000 != (uVar2 ^ 0xff00ff00)) || (in_stack_00000004 != (uVar2 ^ unaff_r7)))
    break;
    unaff_r5 = unaff_r5 + 1;
    unaff_r6 = unaff_r6 + 4;
    if (unaff_r5 == 0x100) {
      return 1;
    }
    in_r3 = unaff_r5 * 0x100;
  }
  return 0;
}



// FUN_0ca4e0c2 @ 0xca4e0c2  (thumb)

void FUN_0ca4e0c2(void)

{
  uint uVar1;
  uint unaff_r4;
  uint *unaff_r5;
  
  func_0x0cbbb388();
  uVar1 = *unaff_r5;
  *unaff_r5 = uVar1 + unaff_r4;
  unaff_r5[1] = unaff_r5[1] + (uint)CARRY4(uVar1,unaff_r4);
  return;
}



// FUN_0c88aadc @ 0xc88aadc  (thumb)

void FUN_0c88aadc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_r3;
  int unaff_r4;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x18);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x1c);
  *in_r3 = *(undefined4 *)(unaff_r4 + 0x14);
  in_r3[1] = uVar1;
  in_r3[2] = uVar2;
  return;
}



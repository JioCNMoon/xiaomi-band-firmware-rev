// FUN_0c722084 @ 0xc722084  (thumb)

void FUN_0c722084(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r6;
  
  FUN_0c642850();
  uVar1 = *(undefined4 *)(unaff_r4 + 0xc);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
  *unaff_r6 = *(undefined4 *)(unaff_r4 + 8);
  unaff_r6[1] = uVar1;
  unaff_r6[2] = uVar2;
  FUN_0c5f9cf0();
  return;
}



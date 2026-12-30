// FUN_0c0f04dc @ 0xc0f04dc  (thumb)

int FUN_0c0f04dc(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  char in_ZR;
  
  while( true ) {
    if (in_ZR == '\0') {
      return unaff_r4;
    }
    unaff_r4 = *(int *)(unaff_r4 + 4);
    if (unaff_r4 == unaff_r6) break;
    iVar1 = FUN_0c3451cc(*(undefined4 *)(unaff_r4 + 0x2c));
    in_ZR = iVar1 == 0;
  }
  FUN_0c3451e0();
  FUN_0c06b0e8(3,0x2c6474e5,0x2c7439c5,0x2c649a93);
  return 0;
}



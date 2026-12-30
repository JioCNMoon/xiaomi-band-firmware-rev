// FUN_0c3bfb48 @ 0xc3bfb48  (thumb)

void FUN_0c3bfb48(void)

{
  int unaff_r4;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  
  uStack00000014 = *(undefined4 *)(unaff_r4 + 0x3c);
  uStack00000010 = *(undefined4 *)(unaff_r4 + 0x30);
  FUN_0c67e7f8(*(undefined4 *)(unaff_r4 + 0x28),*(undefined4 *)(unaff_r4 + 0x2c),1000);
  LE_Set_Resolvable_Private_Address_Timeout();
  return;
}



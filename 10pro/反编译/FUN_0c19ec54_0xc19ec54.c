// FUN_0c19ec54 @ 0xc19ec54  (thumb)

int FUN_0c19ec54(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r7;
  undefined8 in_d7;
  
  *(undefined8 *)(unaff_r7 + 8) = in_d7;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x98badcfe;
  *(undefined4 *)(unaff_r7 + 0x14) = 0x10325476;
  *(undefined4 *)(unaff_r7 + 0x18) = in_r3;
  iVar1 = FUN_0c19eaf8();
  if (iVar1 == 0) {
    iVar1 = FUN_0c19eb90();
  }
  FUN_0c1996f0();
  return iVar1;
}



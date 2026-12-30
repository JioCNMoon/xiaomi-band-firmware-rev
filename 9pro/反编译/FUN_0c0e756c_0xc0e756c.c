// FUN_0c0e756c @ 0xc0e756c  (thumb)

void FUN_0c0e756c(void)

{
  int unaff_r4;
  code *pcVar1;
  int unaff_r7;
  undefined4 uVar2;
  
  FUN_0c06b0e8(3,0x2c640d51,0x2c7439c5,0x2c6415f0);
  FUN_0c06b0e8(3,0x2c640d51,0x2c7439c5,0x2c641610);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x1c);
  pcVar1 = *(code **)(unaff_r4 + 0x28);
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x20);
  FUN_0c0e0a30();
  (*pcVar1)(uVar2,0xfffffffd,0,*(undefined4 *)(unaff_r7 + 4));
  FUN_0c0e99b4();
  return;
}



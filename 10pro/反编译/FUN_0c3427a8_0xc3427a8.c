// FUN_0c3427a8 @ 0xc3427a8  (thumb)

void FUN_0c3427a8(void)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  byte *unaff_r9;
  undefined *puStack00000000;
  
  puStack00000000 = *(undefined **)(unaff_r4 + 0xe8);
  FUN_0c130d20(6,0x2cb69f1c,0x2cd07ef0,0x321);
  uVar1 = *(int *)(unaff_r8 * (uint)*unaff_r9 + *(int *)(*(int *)(unaff_r4 + 0x5b8) + unaff_r5 * 4)
                  + 0x2c) * 1000 + 99;
  puStack00000000 = &UNK_0c401889;
  FUN_0c14a18c(unaff_r4 + 0x60,uVar1 * 0x51eb851f,uVar1 / 100,0);
  *(undefined4 *)(unaff_r4 + 0x498) = 1;
  return;
}



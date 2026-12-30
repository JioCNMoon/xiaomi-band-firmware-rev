// FUN_0c477450 @ 0xc477450  (thumb)

void FUN_0c477450(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c130d20(6,0x2cba2620,0x2cba244c,0x2cd22c30);
    FUN_0c478258();
    *(undefined4 *)(unaff_r7 + 0x78) = 0;
    func_0x0c4c89d0(unaff_r7 + 0x80,unaff_r7 + 0x40,0x38);
    iVar1 = FUN_0c9aeddc();
    if (iVar1 == 0) {
      FUN_0c476e94(unaff_r7 + 0x78);
      return;
    }
    FUN_0c130d20(6,0x2cba23f8,0x2cba48a8,0x2cd22bd8);
  }
  else {
    FUN_0c130d20(6,0x2cba2600,0x2cba244c,0x2cd22c30);
    if (*(char *)(unaff_r5 + 0x20) == '\0') {
      *(undefined1 *)(unaff_r5 + 0x20) = 1;
      FUN_0c47812c();
    }
  }
  return;
}



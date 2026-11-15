//  @ 0xc2e8c0c  (thumb)

void FUN_0c2e8c0c(void)

{
  undefined4 uVar1;
  byte in_r3;
  byte *unaff_r4;
  int iVar2;
  char *unaff_r5;
  bool in_ZR;
  bool in_CY;
  
  *unaff_r4 = in_r3;
  if (in_CY && !in_ZR) {
LAB_0c2e8c24:
    if (*unaff_r5 != '\0') {
      if (59999 < uRam200d14b8) {
        notifyAppError();
        uVar1 = 0x2c6e9a41;
        goto LAB_0c2e8c4a;
      }
    }
    func_0x0c09996e(uRam200d15c4);
    if (*(char *)(iRam200d175c + (uint)*unaff_r4 * 6) == '\0') {
      FUN_0c2e8b20();
    }
    else {
      FUN_0c2e8adc();
    }
    iVar2 = iRam200d175c + (uint)*unaff_r4 * 6;
    func_0x0c099a74(uRam200d15c4,&UNK_0c368be9,*(undefined2 *)(iVar2 + 2),0);
    uRam200d14b8 = uRam200d14b8 + *(short *)(iVar2 + 2);
    func_0x0c06b0e8(6,0x2c6e9a60,0x2c6e9067,0x2c6ec067);
  }
  else {
    if (*unaff_r5 != '\0') {
      *unaff_r4 = 0;
      func_0x0c06b0e8(6,0x2c6e9a0d,0x2c6e9067,0x2c6ec067);
      goto LAB_0c2e8c24;
    }
    notifyAppError();
    uVar1 = 0x2c6e9a28;
LAB_0c2e8c4a:
    func_0x0c06b0e8(6,uVar1,0x2c6e9067,0x2c6ec067);
  }
  return;
}



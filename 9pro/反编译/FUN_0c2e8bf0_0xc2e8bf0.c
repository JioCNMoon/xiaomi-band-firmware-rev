// FUN_0c2e8bf0 @ 0xc2e8bf0  (thumb)

void FUN_0c2e8bf0(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *unaff_r4;
  int iVar4;
  
  FUN_0c06b0e8(6,0x2c6e99ec,0x2c6e9067,0x2c6ec067);
  bVar2 = bRam200d127d;
  bVar1 = *unaff_r4;
  *unaff_r4 = bVar1 + 1;
  if ((byte)(bVar1 + 1) < bVar2) {
LAB_0c2e8c24:
    if (cRam200d127c != '\0') {
      if (59999 < uRam200d14b8) {
        notifyAppError();
        uVar3 = 0x2c6e9a41;
        goto LAB_0c2e8c4a;
      }
    }
    FUN_0c09996e(uRam200d15c4);
    if (*(char *)(iRam200d175c + (uint)*unaff_r4 * 6) == '\0') {
      FUN_0c2e8b20();
    }
    else {
      FUN_0c2e8adc();
    }
    iVar4 = iRam200d175c + (uint)*unaff_r4 * 6;
    FUN_0c099a74(uRam200d15c4,&UNK_0c368be9,*(undefined2 *)(iVar4 + 2),0);
    uRam200d14b8 = uRam200d14b8 + *(short *)(iVar4 + 2);
    FUN_0c06b0e8(6,0x2c6e9a60,0x2c6e9067,0x2c6ec067);
  }
  else {
    if (cRam200d127c != '\0') {
      *unaff_r4 = 0;
      FUN_0c06b0e8(6,0x2c6e9a0d,0x2c6e9067,0x2c6ec067);
      goto LAB_0c2e8c24;
    }
    notifyAppError();
    uVar3 = 0x2c6e9a28;
LAB_0c2e8c4a:
    FUN_0c06b0e8(6,uVar3,0x2c6e9067,0x2c6ec067);
  }
  return;
}



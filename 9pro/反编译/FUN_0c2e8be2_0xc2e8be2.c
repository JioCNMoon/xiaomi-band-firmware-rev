//  @ 0xc2e8be2  (thumb)

void FUN_0c2e8be2(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  func_0x0c06b0e8(6,0x2c6e99ec,0x2c6e9067,0x2c6ec067);
  bRam200d126d = bRam200d126d + 1;
  if (bRam200d126d < bRam200d127d) {
LAB_0c2e8c24:
    if (cRam200d127c != '\0') {
      if (59999 < uRam200d14b8) {
        notifyAppError();
        uVar3 = 0x2c6e9a41;
        goto LAB_0c2e8c4a;
      }
    }
    func_0x0c09996e(uRam200d15c4);
    if (*(char *)(iRam200d175c + (uint)bRam200d126d * 6) == '\0') {
      FUN_0c2e8b20();
    }
    else {
      FUN_0c2e8adc();
    }
    iVar2 = iRam200d175c;
    uVar5 = (uint)bRam200d126d;
    iVar4 = iRam200d175c + uVar5 * 6;
    func_0x0c099a74(uRam200d15c4,&UNK_0c368be9,*(undefined2 *)(iVar4 + 2),0,0,0);
    sVar1 = *(short *)(iVar4 + 2);
    uRam200d14b8 = uRam200d14b8 + sVar1;
    func_0x0c06b0e8(6,0x2c6e9a60,0x2c6e9067,0x2c6ec067,uVar5,*(undefined1 *)(iVar2 + uVar5 * 6),
                    sVar1);
  }
  else {
    if (cRam200d127c != '\0') {
      bRam200d126d = 0;
      func_0x0c06b0e8(6,0x2c6e9a0d,0x2c6e9067,0x2c6ec067);
      goto LAB_0c2e8c24;
    }
    notifyAppError();
    uVar3 = 0x2c6e9a28;
LAB_0c2e8c4a:
    func_0x0c06b0e8(6,uVar3,0x2c6e9067,0x2c6ec067);
  }
  return;
}



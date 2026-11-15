//  @ 0xc2e266c  (thumb)

void FUN_0c2e266c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = uRam200d0b98;
  uRam200d0e44 = uRam200d0e44 + 1;
  if (cRam200bd27c != '\0') {
    *(byte *)(iRam200d0e40 + 0x14) = *(byte *)(iRam200d0e40 + 0x14) | 1;
    func_0x0c1c2cf2(uVar1);
    uVar1 = func_0x0c1debbc(uRam200d0b98);
    uVar2 = func_0x0c0645e0(0x2c6e6958);
    func_0x0c2de89c(uVar1,uVar2);
    uVar1 = FUN_0c2de51c(uRam200d0b98,0x2c6ba5dc);
    func_0x0c1bafe2(uVar1,2,0,200);
    func_0x0c1e3e08(uVar1,0x2c5dd19e);
    if (iRam200d07b0 != 0) {
      func_0x0c1d8698();
      iRam200d07b0 = 0;
    }
    iRam200d07b0 = func_0x0c1da288(&UNK_0c361531,2000,0);
  }
  if ((9 < uRam200d0e44) && (cRam200bd27c == '\0')) {
    *(byte *)(iRam200d0e40 + 0x14) = *(byte *)(iRam200d0e40 + 0x14) | 1;
    FUN_0c2e25fc();
  }
  return;
}



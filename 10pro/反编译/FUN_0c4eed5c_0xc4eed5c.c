// FUN_0c4eed5c @ 0xc4eed5c  (thumb)

int FUN_0c4eed5c(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_0c4ba2a4();
  uVar3 = uRam200d7268;
  FUN_0c130d20(6,0x2cbbce50,0x2cb7aa24,0x2cd2b414,iVar1,uRam200d7268);
  if ((iVar1 == 0) || (0x3f < uRam200d7268)) {
    uRam200d7264 = 0xffffffff;
    uRam200d7268 = 0xffffffff;
    iVar1 = 0;
    func_0x0c4c9520(0x20116df0,0,0x1a0);
  }
  else {
    uVar2 = 0x20116df0;
    FUN_0c4ee2c0(uRam200d7268 & 0xffff,0,0,0,0x20116df0);
    if (uRam200d7264 < 0x40) {
      FUN_0c130d20(4,0x2cbbce90,0x2cb7aa24,0x2cd2b414,uVar2,uVar3);
      FUN_0c4ee2c0(uRam200d7264 & 0xffff,0,0,0,0x20116df0);
    }
    uRam200d7268 = 0xffffffff;
    uRam200d7264 = 0xffffffff;
    func_0x0c4c9520(0x20116df0,0,0x1a0);
  }
  return iVar1;
}



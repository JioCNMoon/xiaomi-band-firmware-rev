// FUN_0c810a20 @ 0xc810a20  (thumb)

void FUN_0c810a20(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_6c [92];
  
  iVar1 = FUN_0c54c948(0x2ccacc44,0);
  if (iVar1 != 0) {
    iRam201143f4 = FUN_0c8f62c0();
  }
  if (iRam201143f4 == 0) {
    func_0x0c596e18(auStack_6c,0,0x5c);
    iRam201143f4 = FUN_0c8f6188(0,auStack_6c);
    if (iRam201143f4 == 0) {
      FUN_0ca4ef40(3,0,0x2ccacc6c,0x2ccac298,0x2cdeb284);
      return;
    }
    FUN_0c8f634c(iRam201143f4,0x2ccacc94);
    uVar2 = FUN_0c8f633c(iRam201143f4);
    FUN_0c54c84c(0x2ccacc44,uVar2);
    if (iRam201143f4 == 0) {
      return;
    }
  }
  iVar1 = FUN_0c8f66e8(iRam201143f4);
  if ((iVar1 != 0) && (FUN_0ca4ef40(6,0,0x2ccacca8,0x2ccac298,0x2cdeb268), iRam201143f4 != 0)) {
    FUN_0c8f6360(iRam201143f4,0);
    FUN_0c8f6450(iRam201143f4,0);
    FUN_0ca4ef40(6,0,0x2ccaccd0,0x2ccac298,0x2cdeb230);
    return;
  }
  return;
}



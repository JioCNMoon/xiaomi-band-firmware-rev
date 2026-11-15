//  @ 0xc2c30ac  (thumb)

void FUN_0c2c30ac(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam200cf900;
  if (iRam200cf900 == 0) {
    if (iRam200cfdf4 != 0) {
      func_0x0c1c2784();
      iRam200cfdf4 = iVar1;
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c6d8e49,0x2c6e44b8,0x2c6d9f3f);
    if (*(int *)(iVar1 + 0x28) != 0) {
      func_0x0c1c2784();
    }
    *(undefined4 *)(iVar1 + 0x28) = 0;
    iRam200cfdf4 = 0;
    FUN_0c2c2e94();
    uVar2 = (**(code **)(iRam200a1d40 + 0xc))(uRam200cf8f0);
    func_0x0c1bba44(uVar2,0x10);
    FUN_0c2c2fcc();
  }
  return;
}



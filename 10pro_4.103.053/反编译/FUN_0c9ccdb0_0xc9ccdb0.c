// FUN_0c9ccdb0 @ 0xc9ccdb0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca545ce) */

void FUN_0c9ccdb0(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar2 = func_0x0cbbb2f8();
  bVar1 = iRam200cc8f8 == 0;
  if (bVar1) {
    func_0x0cbbb108();
    uRam200cc8fc = 1;
  }
  iRam200cc8f8 = iRam200cc8f8 + 1;
  func_0x0cbbae18(uVar2);
  if (bVar1) {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 2000000;
    FUN_0ca69a2c(1,0,&uStack_20);
    return;
  }
  return;
}



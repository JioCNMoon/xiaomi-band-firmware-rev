// FUN_0c9d1250 @ 0xc9d1250  (thumb)

undefined4 FUN_0c9d1250(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c9d2454();
  if (iVar1 != 0) {
    uVar2 = func_0x0cbbb2f8();
    iRam20126818 = iRam20126818 + 1;
    iVar1 = func_0x0cbbaf18();
    uRam20126814 = (uint)(iVar1 * 1000) >> 4;
    uRam20126824 = uRam20126824 | 4;
    func_0x0cbbae18(uVar2);
    FUN_0c9d0b14();
  }
  return 0;
}



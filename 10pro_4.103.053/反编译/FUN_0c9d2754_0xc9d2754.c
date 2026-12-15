// FUN_0c9d2754 @ 0xc9d2754  (thumb)

undefined4 FUN_0c9d2754(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = func_0x0cbbb2f8();
  iVar2 = func_0x0cbbaf18();
  func_0x0cbbb298();
  func_0x0cbbb1d8();
  FUN_0c9d215c(0);
  FUN_0c9d1bc4(uRam201270f8,uRam201270f4,1);
  if (-1 < (char)bRam200ecca8) {
    *(int *)(((bRam200ecca8 >> 5) + 0x60) * 4 + -0x1fff1f00) = 1 << (bRam200ecca8 & 0x1f);
  }
  iVar3 = func_0x0cbbaf18();
  uRam20127104 = 1;
  FUN_0ca4ef40(2,0,0x2ce166e8,(uint)((iVar3 - iVar2) * 1000) >> 4);
  func_0x0cbbae18(uVar1);
  return 0;
}



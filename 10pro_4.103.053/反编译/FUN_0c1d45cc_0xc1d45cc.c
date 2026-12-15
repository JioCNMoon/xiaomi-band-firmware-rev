// FUN_0c1d45cc @ 0xc1d45cc  (thumb)

undefined4 FUN_0c1d45cc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_120 [256];
  
  iVar1 = FUN_0c542910(param_1,0x2cc230ec,1);
  if (0 < iVar1) {
    do {
      iVar1 = iVar1 + -1;
      iVar2 = FUN_0ca48458();
      FUN_0ca46938(auStack_120,0x100,0x2cbc9168,0x39480060,iVar2 % 100);
      FUN_0ca4688c(0x2cbc9188,0x39480060,auStack_120);
      FUN_0c9ef2d8(3,0,0x39480060,0x2cd77b24,auStack_120);
    } while (iVar1 != 0);
  }
  return 0;
}



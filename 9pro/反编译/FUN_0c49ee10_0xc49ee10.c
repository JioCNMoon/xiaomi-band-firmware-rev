// FUN_0c49ee10 @ 0xc49ee10  (thumb)

int FUN_0c49ee10(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = param_2;
  uStack_10 = param_3;
  if ((iRam200e52d8 != 0) && (*(int *)(iRam200e52d8 + 0x10) != 0)) {
    iStack_18 = param_1;
    FUN_0c49ed80();
  }
  if (cRam200e531c != '\0') {
    iStack_18 = iRam200e5270 << 1;
    uStack_14 = uRam200e5268;
    iVar1 = FUN_0c4a238c(0x11,&iStack_18);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if (cRam200e531d != '\0') {
    iStack_18 = iRam200e5288 + iRam200e528c;
    uStack_14 = uRam200e5284;
    iVar1 = FUN_0c4a238c(0x11,&iStack_18);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iStack_18 = 0x200e4b7c;
  iVar1 = FUN_0c4a238c(1,&iStack_18);
  if (iVar1 == 0) {
    if (iRam200e52b0 != 0) {
      FUN_0c4a27fc();
    }
    uRam200e5364 = 0;
    func_0x0c4349c0(0x200e4b7c,0,0x7e8);
  }
  return iVar1;
}



// FUN_0c5c3cd4 @ 0xc5c3cd4  (thumb)

void FUN_0c5c3cd4(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  if (iRam20120360 != 0) {
    iVar1 = FUN_0c5c082c(uRam20120368,uRam2012036c);
    if ((iVar1 != 0) && (*(short *)(iVar1 + 0x30) != 0)) {
      iRam20120364 = iVar1 + 8;
      FUN_0c5c315c(iRam20120360);
      return;
    }
    func_0x0c4c8980(auStack_3c,0,0x2c);
    iVar1 = FUN_0c5c07ac(uRam20120368);
    if (iVar1 != 0) {
      uStack_30 = uRam20120368;
      iVar1 = 1;
    }
    uStack_38 = (undefined2)iVar1;
    uStack_36 = 0x3c;
    (*pcRam200eb6e4)(auStack_3c);
  }
  return;
}



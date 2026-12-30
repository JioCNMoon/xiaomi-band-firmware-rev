// FUN_0c3fdd38 @ 0xc3fdd38  (thumb)

void FUN_0c3fdd38(int param_1)

{
  int iVar1;
  int iStack_110;
  byte bStack_10c;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c31adb0(0x2cb878f8,&iStack_110,0x2cb96a90);
    if (-1 < iVar1) {
      if ((iStack_110 != 0x65757274) || (bStack_10c != 0)) {
        bStack_10c = 1;
      }
      *(byte *)(param_1 + 0xc) = bStack_10c ^ 1;
      FUN_0c9a5600();
    }
    return;
  }
  return;
}



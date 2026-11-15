// Non_Resolvable @ 0xc4dde7c  (FUN_0c3a2658)

void Non_Resolvable(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  iVar1 = func_0x0c4bac1c();
  if (iVar1 == 0) {
    if (iRam20114bdc != 0) {
      func_0x0c9a106c(iRam20114bdc,0);
    }
    return;
  }
  uRam200d55c5 = 1;
  cRam20114b7e = cRam20114b80;
  if (cRam20114b80 != '\0') {
    cRam20114b7e = cRam20114b7f;
  }
  func_0x0c4bc3dc(*(undefined4 *)(iVar2 + 0x1c));
  func_0x0c4bbdac();
  return;
}



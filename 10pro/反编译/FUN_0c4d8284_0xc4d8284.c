// FUN_0c4d8284 @ 0xc4d8284  (thumb)

void FUN_0c4d8284(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x1c);
  }
  uRam200d55c5 = 1;
  cRam20114b7e = cRam20114b80;
  if (cRam20114b80 != '\0') {
    cRam20114b7e = cRam20114b7f;
  }
  FUN_0c4bc3dc(iVar1);
  return;
}



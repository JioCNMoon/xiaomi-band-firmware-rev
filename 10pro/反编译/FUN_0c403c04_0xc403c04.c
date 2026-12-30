// FUN_0c403c04 @ 0xc403c04  (thumb)

void FUN_0c403c04(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (cRam2010d428 == '\0') {
    backIn(0xc4c377d);
    FUN_0c223994(uRam20125700,0x2010d3a0);
    cRam2010d428 = '\x01';
  }
  iVar1 = FUN_0c4036c4(0);
  do {
    iVar2 = func_0x0c4c88c8(iVar1,0xc4c36b1);
  } while (iVar2 != 0);
  if (param_2 == 0) {
    param_2 = 1000;
  }
  *(undefined **)(iVar1 + 0x68) = &UNK_0c4c38fd;
  *(undefined4 *)(iVar1 + 0x6c) = param_1;
  *(int *)(iVar1 + 100) = param_2;
  Largest(iVar1);
  NFree(iVar1);
  return;
}



// FUN_0c403c78 @ 0xc403c78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c403c78(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  uRam2010d39c = 1;
  if (cRam2010d428 == '\0') {
    backIn(0xc4c377d);
    FUN_0c223994(*_FUN_0c403ce4,0x2010d3a0);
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



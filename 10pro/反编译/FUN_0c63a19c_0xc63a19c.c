// FUN_0c63a19c @ 0xc63a19c  (thumb)

int FUN_0c63a19c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_110 [260];
  
  FUN_0c3132a0(param_1,auStack_110,0x100);
  iVar1 = FUN_0c313318(param_1,0x2cca7fb0);
  if (iVar1 == 0) {
    iVar1 = 0x2cb42b3c;
  }
  iVar2 = func_0x0c4c85b0(auStack_110);
  iVar1 = FUN_0c314480(7,auStack_110,iVar2 + 1,0,iVar1);
  if (-1 < iVar1) {
    return 0;
  }
  FUN_0c12a810(0x2cc0d7b4,auStack_110);
  return iVar1;
}



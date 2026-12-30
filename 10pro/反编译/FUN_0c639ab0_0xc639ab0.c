// FUN_0c639ab0 @ 0xc639ab0  (thumb)

int FUN_0c639ab0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_14;
  
  iVar1 = FUN_0c313318(param_1,0x2ccbbda8);
  if (iVar1 == 0) {
    iVar1 = 0x2cb5b6a0;
  }
  iVar2 = FUN_0c313318(param_1,0x2cca7fb0);
  if (iVar2 == 0) {
    iVar2 = 0x2cb42b3c;
  }
  iStack_14 = 0;
  iVar3 = func_0x0c4c85b0(iVar1);
  iVar1 = FUN_0c314480(0x11,iVar1,iVar3 + 1,&iStack_14,iVar2);
  if (-1 < iVar1) {
    if (iStack_14 != 0) {
      FUN_0c12a810(0x2cb25354,*(undefined4 *)(iStack_14 + 4),iStack_14 + 0xc);
      FUN_0c314b7c(iStack_14);
    }
    return 0;
  }
  FUN_0c12a810(0x2cc0d5b4,iVar1);
  return iVar1;
}



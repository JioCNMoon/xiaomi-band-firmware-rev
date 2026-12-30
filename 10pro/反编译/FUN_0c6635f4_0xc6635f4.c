// FUN_0c6635f4 @ 0xc6635f4  (thumb)

int FUN_0c6635f4(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (cRam20127c64 == '\0') {
    iVar2 = 0;
  }
  else {
    if (cRam20127c78 != '\0') {
      return 0xffff;
    }
    iVar2 = 1;
  }
  iVar1 = iVar2 * 0x14;
  *(undefined4 *)(iVar1 + 0x20127c70) = param_1;
  *(undefined1 *)(iVar1 + 0x20127c6e) = param_2;
  *(undefined4 *)(iVar1 + 0x20127c68) = param_3;
  *(undefined1 *)(iVar1 + 0x20127c64) = 1;
  *(undefined2 *)(iVar1 + 0x20127c6c) = 0x10;
  return iVar2;
}



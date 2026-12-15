// FUN_0ca699e8 @ 0xca699e8  (thumb)

int FUN_0ca699e8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  do {
    iVar1 = FUN_0ca46540(param_1,iVar2);
    if (iVar1 != 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x40);
  return -1;
}



// FUN_0c1481b0 @ 0xc1481b0  (thumb)

int FUN_0c1481b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  do {
    iVar1 = FUN_0c12a580(param_1,iVar2);
    if (iVar1 != 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x40);
  return -1;
}



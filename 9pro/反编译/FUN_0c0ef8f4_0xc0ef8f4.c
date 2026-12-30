// FUN_0c0ef8f4 @ 0xc0ef8f4  (thumb)

int FUN_0c0ef8f4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200a1644;
  while( true ) {
    if (iVar2 == 0x200a1640) {
      return 0;
    }
    iVar1 = FUN_0c3451cc(*(undefined4 *)(iVar2 + 0x2c),param_1);
    if (iVar1 != 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return iVar2;
}



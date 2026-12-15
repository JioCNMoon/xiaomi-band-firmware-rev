// FUN_0c1d23e4 @ 0xc1d23e4  (thumb)

undefined4 FUN_0c1d23e4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    if ((*(int *)(iVar2 * 8 + 0x2cd77a8c) != 0) && (iVar1 = func_0x0c597140(param_1), iVar1 == 0))
    break;
    iVar2 = iVar2 + 1;
    if (iVar2 == 5) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar2 * 8 + 0x2cd77a90);
}



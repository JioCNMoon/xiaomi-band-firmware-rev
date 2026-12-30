// FUN_0c44f670 @ 0xc44f670  (thumb)

undefined4 FUN_0c44f670(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c9050(0x200d093c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0c130b48(iVar1,param_1,8);
    if (iVar2 == 0) break;
    iVar1 = func_0x0c4c8810(0x200d093c,iVar1);
  }
  return 1;
}



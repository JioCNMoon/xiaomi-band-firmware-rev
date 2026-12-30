// FUN_0c711e68 @ 0xc711e68  (thumb)

undefined4 FUN_0c711e68(int param_1)

{
  int iVar1;
  
  FUN_0c642828(uRam20138fec);
  iVar1 = iRam200e167c;
  while( true ) {
    if (iVar1 == 0x200e1678) {
      FUN_0c642850(uRam20138fec);
      return 0;
    }
    if (*(int *)(*(int *)(iVar1 + 8) + 4) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_0c642850(uRam20138fec);
  return *(undefined4 *)(iVar1 + 8);
}



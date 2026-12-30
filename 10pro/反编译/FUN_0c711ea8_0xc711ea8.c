// FUN_0c711ea8 @ 0xc711ea8  (thumb)

undefined4 FUN_0c711ea8(int param_1)

{
  int iVar1;
  
  FUN_0c642828(uRam20138fec);
  iVar1 = iRam200e167c;
  while( true ) {
    if (iVar1 == 0x200e1678) {
      FUN_0c642850(uRam20138fec);
      return 0;
    }
    if (**(int **)(iVar1 + 8) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_0c642850(uRam20138fec);
  return *(undefined4 *)(iVar1 + 8);
}



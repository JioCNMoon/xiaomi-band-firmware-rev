// FUN_0c1b2aec @ 0xc1b2aec  (thumb)

undefined4 FUN_0c1b2aec(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0c4c8c50(param_1 + 0x30);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    uVar2 = func_0x0c4c8360(*(undefined4 *)(*piVar1 + 0x10),*(undefined4 *)(param_1 + 4));
    iVar3 = func_0x0c4c8d18();
    if (iVar3 == 0) break;
    piVar1 = (int *)func_0x0c4c84f8(param_1 + 0x30,piVar1);
  }
  return uVar2;
}



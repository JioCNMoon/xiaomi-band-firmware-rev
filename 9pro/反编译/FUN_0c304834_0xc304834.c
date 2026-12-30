// FUN_0c304834 @ 0xc304834  (thumb)

undefined4 * FUN_0c304834(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = 0;
  puVar5 = (undefined4 *)0x2c6f2220;
  do {
    puVar3 = (undefined4 *)*puVar5;
    iVar1 = func_0x0c434888(*puVar3);
    iVar2 = FUN_0c066608(*puVar3,param_1,iVar1);
    if (iVar2 == 0) {
      if (*(char *)(param_1 + iVar1) == '\0') {
        return puVar3;
      }
      if (((*(char *)(param_1 + iVar1) == '/') && (*(char *)(iVar1 + param_1 + 1) == '\0')) &&
         (*(char *)((int)puVar3 + 9) == '\x04')) {
        return puVar3;
      }
    }
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 1;
    if (iVar4 == 9) {
      return (undefined4 *)0x0;
    }
  } while( true );
}



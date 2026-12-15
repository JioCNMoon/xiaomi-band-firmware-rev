// FUN_0c7b7e4c @ 0xc7b7e4c  (thumb)

undefined4 * FUN_0c7b7e4c(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  lVar4 = FUN_0c76ba24(1);
  if (lVar4 == 2) {
    iVar2 = FUN_0c7b7de4();
    if ((iVar2 == 1) || (iVar3 = FUN_0c771994(), *(int *)(iVar3 + 4) == 0)) {
      return (undefined4 *)0x0;
    }
    iVar2 = FUN_0c77cca0(iVar2,0);
    puVar1 = (undefined4 *)((uint)(iVar2 * 100) / *(uint *)(iVar3 + 4));
    if ((undefined4 *)0x63 < puVar1) {
      puVar1 = (undefined4 *)0x64;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_0c7b7d90();
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0c77d0b0(*puVar1);
      if ((undefined4 *)0x63 < puVar1) {
        puVar1 = (undefined4 *)0x64;
      }
      return puVar1;
    }
  }
  return puVar1;
}



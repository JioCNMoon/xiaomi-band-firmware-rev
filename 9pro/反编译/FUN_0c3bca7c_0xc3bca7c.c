// FUN_0c3bca7c @ 0xc3bca7c  (thumb)

undefined4 * FUN_0c3bca7c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = 0;
  iVar1 = interconnect_state_clear();
  bVar5 = false;
  do {
    if (iVar1 == iVar4) {
      return (undefined4 *)0x0;
    }
    puVar2 = (undefined4 *)FUN_0c1c073c(param_1,iVar4);
    iVar3 = FUN_0c474846(*puVar2,0x2c74e6e8);
    if (iVar3 != 0) {
      if (bVar5) {
        return puVar2;
      }
      bVar5 = puVar2 == param_2;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}



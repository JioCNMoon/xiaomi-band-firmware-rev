// FUN_0c3bca30 @ 0xc3bca30  (thumb)

undefined4 * FUN_0c3bca30(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = 0;
  iVar1 = interconnect_state_clear();
  puVar6 = (undefined4 *)0x0;
  while( true ) {
    if (iVar1 == iVar5) {
      return (undefined4 *)0x0;
    }
    puVar2 = (undefined4 *)FUN_0c1c073c(param_1,iVar5);
    iVar3 = FUN_0c474846(*puVar2,0x2c74e6e8);
    puVar4 = puVar6;
    if ((iVar3 != 0) && (puVar4 = puVar2, puVar2 == param_2)) break;
    iVar5 = iVar5 + 1;
    puVar6 = puVar4;
  }
  return puVar6;
}



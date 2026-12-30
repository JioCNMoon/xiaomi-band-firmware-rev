// FUN_0c3c81f0 @ 0xc3c81f0  (thumb)

undefined4 FUN_0c3c81f0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = interconnect_state_clear();
  iVar5 = 0;
  while( true ) {
    if (iVar5 == iVar1) {
      return 1;
    }
    puVar2 = (undefined4 *)FUN_0c1c073c(param_1,iVar5);
    iVar3 = FUN_0c474846(*puVar2,0x2c6ed1e8);
    if (((iVar3 != 0) && (uVar4 = FUN_0c1ba690(puVar2,0), 0xfc < uVar4)) &&
       (uVar4 = FUN_0c1ba6c8(puVar2,0), 0xfc < uVar4)) break;
    iVar5 = iVar5 + 1;
  }
  return 0;
}



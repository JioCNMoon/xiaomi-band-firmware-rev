// FUN_0c3c8f8c @ 0xc3c8f8c  (thumb)

undefined4 * FUN_0c3c8f8c(undefined4 param_1)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  sVar1 = interconnect_state_clear();
  iVar4 = (int)(short)(sVar1 + -1);
  iVar5 = iVar4;
  while( true ) {
    if (iVar4 < 0) {
      return (undefined4 *)0x0;
    }
    puVar2 = (undefined4 *)FUN_0c1c073c(param_1,iVar5);
    if ((puVar2 != (undefined4 *)0x0) && (iVar3 = FUN_0c474846(*puVar2,0x2c6ed1e8), iVar3 != 0))
    break;
    iVar4 = (int)(short)((short)iVar4 + -1);
    iVar5 = iVar5 + -1;
  }
  return puVar2;
}



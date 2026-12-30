// FUN_0c3bed7c @ 0xc3bed7c  (thumb)

undefined4 * FUN_0c3bed7c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 < 0) {
    param_4 = (int)*(short *)(param_1 + 0x5c);
  }
  iVar4 = 0;
  if (param_2 < 0) {
    param_2 = param_2 + param_4;
  }
  iVar1 = interconnect_state_clear();
  iVar5 = 0;
  while( true ) {
    if (iVar1 == iVar4) {
      return (undefined4 *)0x0;
    }
    puVar2 = (undefined4 *)FUN_0c1c073c(param_1,iVar4);
    if (puVar2 == (undefined4 *)0x0) break;
    iVar3 = FUN_0c474846(*puVar2,0x2c74e6e8);
    if (iVar3 != 0) {
      if (param_2 == iVar5) {
        return puVar2;
      }
      iVar5 = iVar5 + 1;
    }
    iVar4 = iVar4 + 1;
  }
  return (undefined4 *)0x0;
}



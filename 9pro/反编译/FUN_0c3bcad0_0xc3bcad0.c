// FUN_0c3bcad0 @ 0xc3bcad0  (thumb)

int FUN_0c3bcad0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar1 = interconnect_state_clear();
  iVar5 = 0;
  do {
    if (iVar1 == iVar4) {
      return iVar5;
    }
    puVar2 = (undefined4 *)FUN_0c1c073c(param_1,iVar4);
    iVar3 = FUN_0c474846(*puVar2,0x2c74e6e8);
    if (iVar3 != 0) {
      if (puVar2 == param_2) {
        return iVar5;
      }
      iVar5 = iVar5 + 1;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}



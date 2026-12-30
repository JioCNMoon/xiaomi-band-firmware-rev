// FUN_0c3bcb14 @ 0xc3bcb14  (thumb)

int FUN_0c3bcb14(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = interconnect_state_clear();
  iVar6 = 0;
  iVar4 = 0;
  for (iVar5 = 0; iVar5 != iVar1; iVar5 = iVar5 + 1) {
    puVar2 = (undefined4 *)FUN_0c1c073c(param_1,iVar5);
    iVar3 = FUN_0c474846(*puVar2,0x2c74e6e8);
    if (iVar3 != 0) {
      if (iVar4 != 0) {
        iVar6 = iVar6 + 1;
      }
      if (puVar2 == param_2) {
        iVar4 = iVar3;
      }
    }
  }
  return iVar6;
}



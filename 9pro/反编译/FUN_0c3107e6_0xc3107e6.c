// FUN_0c3107e6 @ 0xc3107e6  (thumb)

void FUN_0c3107e6(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_0c30e8ce(param_1 + (param_2 + 3) * 8);
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    puVar4 = (undefined2 *)*puVar1;
    FUN_0c070790(puVar1 + -2);
    if (puVar4 == (undefined2 *)0x0) break;
    iVar2 = FUN_0c31058c(param_1,puVar4[2]);
    if (iVar2 == 0) {
      iVar2 = 1;
      puVar4[1] = *puVar4;
    }
    else {
      iVar2 = FUN_0c30e4e4(param_1,iVar2,puVar4,param_2,param_4);
    }
    iVar3 = FUN_0c30ff70(param_1,puVar4,iVar2,param_2);
    if (iVar3 != 0) {
      return;
    }
    if (iVar2 == 0) {
      return;
    }
  }
  return;
}



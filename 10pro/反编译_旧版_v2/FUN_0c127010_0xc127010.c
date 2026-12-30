// FUN_0c127010 @ 0xc127010  (FUN_0c3a2658)

void FUN_0c127010(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  do {
    iVar2 = func_0x0c130bb0(param_1,0x7c);
    if (iVar2 == 0) {
      uVar3 = func_0x0c4c85b0(param_1);
      func_0x0c126ef8(param_1,uVar3,param_2);
      return;
    }
    iVar1 = func_0x0c126ef8(param_1,iVar2 - param_1,param_2);
    param_1 = iVar2 + 1;
  } while (iVar1 != 0);
  return;
}



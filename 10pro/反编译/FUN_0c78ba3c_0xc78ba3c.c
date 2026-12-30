// FUN_0c78ba3c @ 0xc78ba3c  (thumb)

undefined4 FUN_0c78ba3c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = (*(int *)(param_1 + 100) + 0x1a) * 4;
  iVar1 = FUN_0c7897f0(6,1,iVar3);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc86a98,0x2cda1aa0,0x23);
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c4c8db0(iVar1 + 0xc,param_1,iVar3);
    FUN_0c78bbe8(param_1,param_2);
    uVar2 = FUN_0c78a240(iVar1);
    FUN_0c78982c(iVar1);
  }
  return uVar2;
}



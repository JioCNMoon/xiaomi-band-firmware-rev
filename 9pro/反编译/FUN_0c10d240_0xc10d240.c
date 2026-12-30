// FUN_0c10d240 @ 0xc10d240  (thumb)

int FUN_0c10d240(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_0c10d078();
  iVar2 = FUN_0c0ffd04(param_1);
  uVar3 = FUN_0c10d0c8(param_1,uVar1,iVar2 + -1);
  if ((int)uVar3 < 0) {
    FUN_0c108770(param_1,0);
    FUN_0c0ffd9e(param_1,0xfffffffe,1);
    iVar2 = 2;
  }
  else {
    FUN_0c108770(param_1,1);
    FUN_0c0ffd9e(param_1,~uVar3,1);
    iVar2 = uVar3 + 1;
  }
  return iVar2;
}



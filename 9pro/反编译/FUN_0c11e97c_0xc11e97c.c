// FUN_0c11e97c @ 0xc11e97c  (thumb)

undefined4 FUN_0c11e97c(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xbf4);
  uVar1 = func_0x0c434888(iVar3);
  if (uVar1 < 2) {
    FUN_0c12f298(param_1,0x2c650539);
    uVar2 = 3;
  }
  else {
    uVar2 = FUN_0c4578ac(iVar3 + 1,param_2,param_3,2);
  }
  return uVar2;
}



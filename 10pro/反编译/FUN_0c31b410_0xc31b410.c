// FUN_0c31b410 @ 0xc31b410  (FUN_0c3a2658)

undefined4
FUN_0c31b410(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  
  cVar3 = *param_2;
  if (((cVar3 == 'r') && (cVar3 = param_2[1], cVar3 == 'o')) && (cVar3 = param_2[2], cVar3 == '.'))
  {
    return 0xffffffff;
  }
  iVar1 = func_0x0c130c48(param_2,0x2cb5f688,8,cVar3,param_4);
  if (iVar1 == 0) {
    uVar2 = func_0x0c31b504(param_1,param_2,param_3);
    return uVar2;
  }
  uVar2 = func_0x0c31b784(0x2cb5f680,param_2);
  return uVar2;
}



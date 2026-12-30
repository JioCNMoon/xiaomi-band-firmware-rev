// FUN_0c60c3e8 @ 0xc60c3e8  (thumb)

undefined4 FUN_0c60c3e8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_1c;
  
  uVar1 = FUN_0c609928(param_1,param_2,&iStack_1c);
  if (iStack_1c != 0) {
    return uVar1;
  }
  iVar2 = FUN_0c60951c(param_1,param_2);
  if (iVar2 != 0) {
    FUN_0c60b8d8(param_1,param_2,0x2cc04b0c);
    return uVar1;
  }
  uVar3 = FUN_0c609428(param_1,3);
  FUN_0c60b980(param_1,param_2,uVar3);
  return uVar1;
}



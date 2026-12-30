// FUN_0c60c450 @ 0xc60c450  (thumb)

undefined8 FUN_0c60c450(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iStack_1c;
  
  uVar3 = CONCAT44(param_4,param_3);
  iVar1 = FUN_0c6093a8();
  if (0 < iVar1) {
    uVar3 = FUN_0c609928(param_1,param_2,&iStack_1c);
    if (iStack_1c == 0) {
      iVar1 = FUN_0c60951c(param_1,param_2);
      if (iVar1 == 0) {
        uVar2 = FUN_0c609428(param_1,3);
        FUN_0c60b980(param_1,param_2,uVar2);
      }
      else {
        FUN_0c60b8d8(param_1,param_2,0x2cc04b0c);
      }
    }
  }
  return uVar3;
}



// FUN_0c624e30 @ 0xc624e30  (thumb)

undefined4 FUN_0c624e30(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c60c3e8(param_1,2);
  FUN_0c60c280(param_1,1,6);
  iVar2 = FUN_0c60b0ec(param_1,1,uVar1);
  if (iVar2 == 0) {
    FUN_0c60b8d8(param_1,2,0x2cc059e8);
  }
  uVar3 = FUN_0c60c3e8(param_1,4);
  FUN_0c60c280(param_1,3,6);
  iVar2 = FUN_0c60b0ec(param_1,3,uVar3);
  if (iVar2 == 0) {
    FUN_0c60b8d8(param_1,4,0x2cc059e8);
  }
  iVar2 = FUN_0c609440(param_1,1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c609440(param_1,3);
  }
  else {
    FUN_0c60b8d8(param_1,1,0x2cc05a00);
    iVar2 = FUN_0c609440(param_1,3);
  }
  if (iVar2 != 0) {
    FUN_0c60b8d8(param_1,3,0x2cc05a00);
  }
  FUN_0c60b36c(param_1,1,uVar1,3,uVar3);
  return 0;
}



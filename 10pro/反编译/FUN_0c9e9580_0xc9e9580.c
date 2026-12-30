// FUN_0c9e9580 @ 0xc9e9580  (thumb)

undefined4 FUN_0c9e9580(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c60c160(param_1,1,0x2ccb96f8);
  if (*piVar1 == 0) {
    FUN_0c60b864(param_1,0x2ccb9704);
  }
  iVar2 = FUN_0c609928(param_1,2,0);
  iVar3 = FUN_0c60c93c(param_1,3,0x2cc05524);
  if (iVar3 == 0) {
    iVar3 = FUN_0c6093a8(param_1,3);
  }
  else {
    iVar3 = FUN_0c6093a8(param_1,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
  }
  if (iVar3 != 6) {
    FUN_0c60b8d8(param_1,3,0x2ccb97d8);
  }
  FUN_0c609f5c(param_1,*piVar1);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar3 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar3 < 1) {
    FUN_0c6090bc(param_1,0xfffffffe);
    FUN_0c609f5c(param_1,*piVar1);
    FUN_0c609338(param_1,1);
    FUN_0c60a8d8(param_1,0xfff0b9d8);
  }
  iVar3 = FUN_0c60a4c4(param_1,1);
  if (iVar3 != 5) {
    FUN_0c6090bc(param_1,0xfffffffe);
    FUN_0c60a3cc(param_1,0,1);
    FUN_0c609338(param_1,0xffffffff);
    FUN_0c60aaf4(param_1,1);
  }
  FUN_0c609338(param_1,3);
  FUN_0c60a980(param_1,0xfffffffe,iVar2,iVar2 >> 0x1f);
  FUN_0c6090bc(param_1,1);
  return 1;
}



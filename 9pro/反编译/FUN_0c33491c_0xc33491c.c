// FUN_0c33491c @ 0xc33491c  (thumb)

void FUN_0c33491c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c331aa6(3,0x11);
  FUN_0c30eb8c(param_2 + 0x1e,0x10);
  iVar2 = iVar1 + 1;
  if (*(char *)(param_2 + 0x60) == -0x7e) {
    FUN_0c3348ce(param_2,iVar2,0);
  }
  else {
    FUN_0c334870(iVar2,param_2 + 0x82,param_2 + 0xc2,param_2 + 0x1e,param_2);
  }
  func_0x0c4349f0(param_2 + 0x3e,iVar2,0x10);
  FUN_0c331940(param_1,iVar1);
  return;
}



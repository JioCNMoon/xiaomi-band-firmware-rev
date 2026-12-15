// FUN_0c193f10 @ 0xc193f10  (thumb)

int FUN_0c193f10(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (*(char *)((int)param_2 + 0x1e) != '\0') {
    iVar2 = (int)((float)(longlong)iVar2 * 1.4142135) + 1;
  }
  iVar2 = param_2[1] + iVar2;
  if (iVar2 < 1) {
    FUN_0c175ce8(3,0x2cc44a50,0x69,0x2cdc4310,0x2cc44a9c,iVar2);
  }
  else {
    iVar1 = FUN_0c182b8c();
    if (iVar1 == 0) {
      FUN_0c175ce8(3,0x2cc44a50,0x6f,0x2cdc4310,0x2cc44ad4);
    }
    else {
      iVar2 = FUN_0c1467c4(iVar2,iVar2,0x10,0);
      if (iVar2 != 0) {
        FUN_0c182ba8(iVar1,iVar2);
        func_0x0c195b4c(iVar1,0x1c07f855,0x27,iVar2);
        return iVar1;
      }
      FUN_0c143ae8(iVar1);
    }
  }
  return 0;
}



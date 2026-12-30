// FUN_0c06187c @ 0xc06187c  (thumb)

int FUN_0c06187c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  iVar1 = SeApi_WiredEnable(param_1,9,uVar2);
  if (-1 < iVar1) {
    FUN_0c06e82c(2000);
    iVar1 = 0;
  }
  return iVar1;
}



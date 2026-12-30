// FUN_0c3b3264 @ 0xc3b3264  (thumb)

int FUN_0c3b3264(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c07110c(1,0x90);
  if (iVar1 != 0) {
    if (param_1 == 0) {
      uVar3 = 0x18;
    }
    else if (param_1 == 1) {
      uVar3 = 0x34;
    }
    else {
      uVar3 = 8;
    }
    iVar2 = FUN_0c07110c(1,uVar3);
    *(int *)(iVar1 + 0x68) = iVar2;
    if (iVar2 == 0) {
      FUN_0c070790(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}



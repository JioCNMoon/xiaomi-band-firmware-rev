// FUN_0c7f4994 @ 0xc7f4994  (thumb)

void FUN_0c7f4994(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam201133a4;
  if (param_2 != 0) {
    uRam20113422 = 0;
    return;
  }
  FUN_0ca4ef40(6,0,0x2cca60a8,0x2cc85440,0x2cde916c,iRam201133a4);
  iVar2 = FUN_0c7ef74c();
  if (*(int *)(iVar2 + 0xfb0) < 1) {
    iVar2 = 0x14;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4000);
  }
  iVar3 = FUN_0c7ef74c();
  if (*(int *)(iVar3 + 0xfb0) < 2) {
    iVar3 = 10;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0xfa4);
  }
  iVar4 = FUN_0c7ef74c();
  if (*(int *)(iVar4 + 0xfb0) < 3) {
    iVar4 = 5;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0xfa8);
  }
  if (iVar2 < iVar1) {
    if (iVar3 < iVar1) {
      if (iVar4 < iVar1) {
        uRam20113422 = 0;
        return;
      }
      goto LAB_0c7f0e80;
    }
  }
  else if (iVar3 < iVar1) {
    uRam20113422 = 1;
    return;
  }
  if (iVar4 < iVar1) {
    uRam20113422 = 2;
    return;
  }
LAB_0c7f0e80:
  if (iVar1 < 1) {
    uRam20113422 = 0;
    return;
  }
  uRam20113422 = 4;
  return;
}



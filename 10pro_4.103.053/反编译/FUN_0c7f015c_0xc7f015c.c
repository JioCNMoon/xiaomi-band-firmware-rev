// FUN_0c7f015c @ 0xc7f015c  (thumb)

bool FUN_0c7f015c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cca5b98,0x2cc85440,0x2cde9028,param_1,cRam20113422);
  iVar1 = FUN_0c7ef74c();
  if (*(int *)(iVar1 + 0xfb0) < 1) {
    iVar1 = 0x14;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4000);
  }
  iVar2 = FUN_0c7ef74c();
  if (*(int *)(iVar2 + 0xfb0) < 2) {
    iVar2 = 10;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0xfa4);
  }
  iVar3 = FUN_0c7ef74c();
  if (*(int *)(iVar3 + 0xfb0) < 3) {
    iVar3 = 5;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0xfa8);
  }
  if (iVar1 < param_1) {
    if (iVar2 < param_1) {
      if (iVar3 < param_1) {
        return true;
      }
      goto LAB_0c7f01c2;
    }
  }
  else if (iVar2 < param_1) {
    return cRam20113422 == '\x01';
  }
  if (iVar3 < param_1) {
    return cRam20113422 == '\x02';
  }
LAB_0c7f01c2:
  if (param_1 < 1) {
    return true;
  }
  return cRam20113422 == '\x04';
}



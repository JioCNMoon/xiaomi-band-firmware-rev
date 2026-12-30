// FUN_0c73de04 @ 0xc73de04  (thumb)

char FUN_0c73de04(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = func_0x0c4c85b0();
  iVar3 = func_0x0c4c8538(param_1,0x5d,uVar2);
  iVar3 = iVar3 - (param_1 + 1);
  cVar1 = *(char *)(param_1 + 1);
  if (iVar3 != 1) {
    if (iVar3 != 2) {
      return *(char *)(param_1 + 3) + -0x30 + (cVar1 + -0x30) * 'd' +
             (*(char *)(param_1 + 2) + -0x30) * '\n';
    }
    return *(char *)(param_1 + 2) + -0x30 + (cVar1 + -0x30) * '\n';
  }
  if (cVar1 == 'n') {
    return -1;
  }
  if (cVar1 != 'x') {
    return cVar1 + -0x30;
  }
  return -2;
}



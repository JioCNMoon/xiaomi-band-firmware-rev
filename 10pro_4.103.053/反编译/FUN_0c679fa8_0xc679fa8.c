// FUN_0c679fa8 @ 0xc679fa8  (thumb)

void FUN_0c679fa8(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  if ((iRam20107c1c == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc5dfd4,0x2cc5eb3c,0x2cdcd1fc);
    return;
  }
  if (param_3 == 0) {
    cVar1 = *(char *)(iRam20107c1c + 0x10);
  }
  else {
    if (param_3 != 2) {
      return;
    }
    cVar1 = *(char *)(iRam20107c1c + 0x11);
  }
  if (*(int *)(param_2 + 0x54) != 0) {
    iVar4 = iRam20107c1c;
    bVar3 = func_0x0c5965c0();
    if (cVar1 == '\x01') {
      func_0x0c596678(*(undefined4 *)(param_2 + 0x54),3);
      bVar2 = *(byte *)(param_2 + 0x60);
    }
    else {
      func_0x0c596678(*(undefined4 *)(param_2 + 0x54),2);
      func_0x0c595f40(*(undefined4 *)(param_2 + 0x54),1);
      bVar2 = *(byte *)(param_2 + 0x60);
    }
    if (((bVar2 == 5) || (bVar2 - 1 < 2)) && ((cVar1 == '\x01') != (bool)(bVar3 & 1))) {
      (*(code *)0x2c6af1)(*(undefined4 *)(param_2 + 0x54),0x21,0,iVar4);
      return;
    }
  }
  return;
}



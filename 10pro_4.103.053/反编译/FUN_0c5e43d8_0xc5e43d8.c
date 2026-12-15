// FUN_0c5e43d8 @ 0xc5e43d8  (thumb)

void FUN_0c5e43d8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  
  iVar1 = func_0x0c597140(param_2,0x2cc364c4);
  if (iVar1 == 0) {
    if (param_3 == 0) {
      bVar3 = false;
    }
    else {
      iVar1 = func_0x0c597140(param_3,0x2cd1b4a0);
      if ((iVar1 == 0) || (iVar1 = func_0x0c597140(param_3,0x2cbbcebc), iVar1 == 0)) {
        bVar3 = true;
        cVar2 = *(char *)(param_1 + 0x1b0);
        if (cVar2 == '\x01') {
          return;
        }
        goto LAB_0c5e4414;
      }
      iVar1 = func_0x0c597140(param_3,0x2cc2bd68);
      bVar3 = iVar1 == 0;
    }
    cVar2 = *(char *)(param_1 + 0x1b0);
    if ((bool)cVar2 != bVar3) {
LAB_0c5e4414:
      FUN_0ca4ef40(6,0,0x2cc3e48c,0x2cc3e42c,cVar2,bVar3,param_3);
      *(bool *)(param_1 + 0x1b0) = bVar3;
      return;
    }
  }
  return;
}



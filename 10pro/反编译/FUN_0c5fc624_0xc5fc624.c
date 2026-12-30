// FUN_0c5fc624 @ 0xc5fc624  (thumb)

void FUN_0c5fc624(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_17c [352];
  
  if (param_2 < 2) {
    return;
  }
  iVar3 = param_2 * 0x15c + param_1 + -0x15c;
  do {
    for (; iVar1 = param_1, param_2 < 2; param_2 = param_2 + -1) {
      iVar3 = iVar3 + -0x15c;
    }
    do {
      while (iVar2 = iVar1 + 0x15c, *(uint *)(iVar1 + 0x174) <= *(uint *)(iVar1 + 0x18)) {
        iVar1 = iVar2;
        if (iVar2 == iVar3) goto LAB_0c5fc688;
      }
      func_0x0c4c8db0(auStack_17c,iVar1,0x15c);
      func_0x0c4c8db0(iVar1,iVar2,0x15c);
      func_0x0c4c8db0(iVar2,auStack_17c,0x15c);
      iVar1 = iVar2;
    } while (iVar2 != iVar3);
LAB_0c5fc688:
    param_2 = param_2 + -1;
    iVar3 = iVar3 + -0x15c;
    if (param_2 == 1) {
      return;
    }
  } while( true );
}



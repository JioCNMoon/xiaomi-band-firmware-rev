// FUN_0c9acf88 @ 0xc9acf88  (thumb)

void FUN_0c9acf88(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar1 = func_0x0ca00ad8(param_1,1);
    if (iVar1 != 0) {
      func_0x0ca00540(param_1,1);
    }
    if (((sRam2013ede4 == 0) || (sRam2013ede6 == 0)) ||
       (iVar1 = FUN_0c9aa7cc(0x2013ede4,sRam2013ede6 + -1), iVar1 == 0)) {
      FUN_0c130d20(6,0x2ccac6b8,0x2ccabec8,0x2cdbb148);
      return;
    }
    iVar3 = *(int *)(iVar1 + 0x30);
    if (iVar3 == 0) {
      FUN_0c130d20(6,0x2ccac6e4,0x2ccabec8,0x2cdbb148);
      return;
    }
    iVar2 = func_0x0ca00ad8(iVar3,1);
    if ((iVar2 != 0) && (*(int *)(iVar1 + 0x24) == 0)) {
      FUN_0c130d20(6,0x2ccac6fc,0x2ccabec8,0x2cdbb148);
      func_0x0ca00540(iVar3,1);
      return;
    }
  }
  else {
    iVar1 = func_0x0ca00ad8(param_1,1);
    if (iVar1 == 0) {
      func_0x0ca000c0(param_1,1);
      return;
    }
  }
  return;
}



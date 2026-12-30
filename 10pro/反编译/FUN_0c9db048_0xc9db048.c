// FUN_0c9db048 @ 0xc9db048  (thumb)

int FUN_0c9db048(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = func_0x0ca00c98(0x200eb90c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)func_0x0ca00c98(iVar1);
    if ((piVar2 != (int *)0x0) && (param_2 == piVar2[1] && param_1 == *piVar2)) break;
    iVar1 = func_0x0ca00fb8(0x200eb90c,iVar1);
  }
  uVar3 = func_0x0ca00448(iVar1);
  if (uVar3 <= param_3) {
    return 0;
  }
  iVar4 = func_0x0ca00c98(iVar1);
  if (iVar4 == 0) {
    return 0;
  }
  iVar5 = param_3 - 1;
  if (param_3 != 0) {
    do {
      iVar4 = func_0x0ca00fb8(iVar1);
      iVar5 = iVar5 + -1;
      if (iVar4 == 0) {
        return 0;
      }
    } while (iVar5 != -1);
    return iVar4;
  }
  return iVar4;
}



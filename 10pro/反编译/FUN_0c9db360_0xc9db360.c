// FUN_0c9db360 @ 0xc9db360  (thumb)

undefined4 FUN_0c9db360(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = func_0x0ca00c98(0x200eb90c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)func_0x0ca00c98(iVar1);
    if ((piVar2 != (int *)0x0) && (param_2 == piVar2[1] && param_1 == *piVar2)) break;
    iVar1 = func_0x0ca00fb8(0x200eb90c,iVar1);
  }
  iVar3 = func_0x0ca00c98(iVar1);
  while (iVar3 != 0) {
    if (*(int *)(iVar3 + 8) == param_3) {
      *(undefined4 *)(iVar3 + 0x54) = param_4;
      iVar3 = func_0x0ca00fb8(iVar1);
    }
    else {
      iVar3 = func_0x0ca00fb8(iVar1);
    }
  }
  return 1;
}



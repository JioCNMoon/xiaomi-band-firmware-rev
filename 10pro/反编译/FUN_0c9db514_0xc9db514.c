// FUN_0c9db514 @ 0xc9db514  (thumb)

void FUN_0c9db514(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2ccb5dcc,0x2ccb5a34,0x2cdbf818,param_1,param_2,param_3);
  iVar1 = func_0x0ca00c98(0x200eb90c);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    piVar2 = (int *)func_0x0ca00c98(iVar1);
    if ((piVar2 != (int *)0x0) && (param_2 == piVar2[1] && param_1 == *piVar2)) break;
    iVar1 = func_0x0ca00fb8(0x200eb90c,iVar1);
  }
  iVar3 = func_0x0ca00c98(iVar1);
  while( true ) {
    if (iVar3 == 0) {
      return;
    }
    if (param_3 == *(int *)(iVar3 + 8)) break;
    iVar3 = func_0x0ca00fb8(iVar1);
  }
  if (*(code **)(iVar3 + 0x44) == (code *)0x0) {
    return;
  }
  (**(code **)(iVar3 + 0x44))(iVar3,*(undefined4 *)(iVar3 + 0x54));
  return;
}



// FUN_0c16f730 @ 0xc16f730  (thumb)

undefined4
FUN_0c16f730(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = func_0x0c195ca4(param_2 + -1,param_3,param_4);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)func_0x0c19629c();
    FUN_0c175ce8(2,0x2cbdf6a8,0xb5,0x2cd8609c,0x2cbdf78c,param_2 + -1,*puVar3);
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
    *param_5 = iVar1;
  }
  return uVar2;
}



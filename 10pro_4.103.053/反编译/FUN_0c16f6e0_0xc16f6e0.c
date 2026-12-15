// FUN_0c16f6e0 @ 0xc16f6e0  (thumb)

undefined4
FUN_0c16f6e0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = func_0x0c195f04(param_2 + -1,param_3,param_4);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)func_0x0c19629c();
    FUN_0c175ce8(2,0x2cbdf6a8,0xcd,0x2cd860a4,0x2cbdf768,param_2 + -1,*puVar3);
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
    *param_5 = iVar1;
  }
  return uVar2;
}



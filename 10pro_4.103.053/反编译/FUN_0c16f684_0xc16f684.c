// FUN_0c16f684 @ 0xc16f684  (thumb)

undefined4 FUN_0c16f684(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  lVar3 = func_0x0c19633c(param_2 + -1,param_2,0,0,1);
  if (lVar3 < 0) {
    puVar2 = (undefined4 *)func_0x0c19629c();
    FUN_0c175ce8(2,0x2cbdf6a8,0x108,0x2cd860b8,0x2cbdf738,param_2 + -1,*puVar2);
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
    *param_3 = (int)lVar3;
  }
  return uVar1;
}



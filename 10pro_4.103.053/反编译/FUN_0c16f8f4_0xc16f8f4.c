// FUN_0c16f8f4 @ 0xc16f8f4  (thumb)

undefined4 FUN_0c16f8f4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  lVar3 = func_0x0c19633c(param_2 + -1,param_2,param_3,0,param_4);
  if (lVar3 < 0) {
    puVar2 = (undefined4 *)func_0x0c19629c((int)lVar3);
    FUN_0c175ce8(2,0x2cbdf6a8,0xf2,0x2cd860b0,0x2cbdf80c,param_2 + -1,*puVar2);
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



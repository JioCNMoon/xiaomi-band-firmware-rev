// FUN_0c16f638 @ 0xc16f638  (thumb)

undefined4 FUN_0c16f638(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = func_0x0c195f3c(param_2);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)func_0x0c19629c(iVar1);
    FUN_0c175ce8(2,0x2cbdf6a8,0x153,0x2cd860c0,0x2cbdf70c,param_2,*puVar3);
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



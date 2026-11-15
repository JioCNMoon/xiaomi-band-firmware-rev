// miwear_init_finish @ 0xc6376a0  (FUN_0c3a2658)

undefined4 miwear_init_finish(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_c;
  
  iVar1 = *(int *)(param_1 + (param_2 + 0xc4) * 4);
  uStack_c = param_3;
  if ((param_2 < *(int *)(param_1 + 0xc0)) || (-1 < iVar1)) {
    iVar1 = func_0x0c1101a4(iVar1,0xe05,&uStack_c);
    if (-1 < iVar1) {
      return 0;
    }
    puVar2 = (undefined4 *)func_0x0c1245bc(iVar1);
    func_0x0c130d20(3,0x2cc0c1fc,0x2cd48e04,*puVar2);
  }
  else {
    func_0x0c130d20(3,0x2cc0c16c,0x2cd48e04);
  }
  return 0xffffffff;
}



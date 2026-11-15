// miwear_init_steps @ 0xc6377dc  (FUN_0c3a2658)

undefined4 miwear_init_steps(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  if (*(int *)(param_1 + 0x310) < 0) {
    func_0x0c130d20(3,0x2cc0c16c,0x2cd48db8);
  }
  else {
    iVar1 = func_0x0c1101a4(*(int *)(param_1 + 0x310),0xe14,&uStack_14);
    if (-1 < iVar1) {
      *param_2 = uStack_14;
      return 0;
    }
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cc0c0f8,0x2cd48db8,*puVar2);
  }
  return 0xffffffff;
}



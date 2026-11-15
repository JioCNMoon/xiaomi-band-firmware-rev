// miwear_startup_anim_configure_init @ 0xc63793e  (FUN_0c3a2658)

undefined4
miwear_startup_anim_configure_init
          (int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char cStack_15;
  undefined4 uStack_14;
  
  uStack_14 = param_4;
  if (param_2 == (undefined4 *)0x0) {
    func_0x0c130d20(3,0x2cc0c3b0,0x2cd48d78);
    return 0xffffffff;
  }
  iVar1 = func_0x0c1101a4(*(undefined4 *)(param_1 + 0x370),0xe03,&cStack_15);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cc0c2d8,0x2cd48da4,*puVar2);
  }
  else if (cStack_15 == '\0') {
    func_0x0c130d20(3,0x2cc0c374,0x2cd48d78);
  }
  else {
    iVar1 = func_0x0c1101a4(*(undefined4 *)(param_1 + 0x370),0xe07,&uStack_14);
    if (-1 < iVar1) {
      *param_2 = uStack_14;
      return 0;
    }
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cc0c3dc,0x2cd48d78,*puVar2);
  }
  *param_2 = *(undefined4 *)(param_1 + 0x254);
  return 0;
}



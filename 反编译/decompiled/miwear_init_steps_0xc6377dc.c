/* miwear_init_steps @ 0xc6377dc */

undefined4 miwear_init_steps(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_stack_00000004;
  
  if ((in_ZR || in_NG != in_OV) && (param_1 < 0)) {
    func_0x0c130d74(3,uRam0c63782c,uRam0c637824);
  }
  else {
    iVar1 = func_0x0c1101f8(param_1,0xe01,&stack0x00000004);
    if (-1 < iVar1) {
      *unaff_r4 = in_stack_00000004;
      return 0;
    }
    puVar2 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c637828,uRam0c637824,*puVar2);
  }
  return 0xffffffff;
}


// lv_event_cb_btn_confirm @ 0xc1720c8  (thumb)

undefined8 lv_event_cb_btn_confirm(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_stack_00000004;
  undefined4 uStack_c;
  
  iVar1 = func_0x0c15285e(param_1,&uStack_c,*in_stack_00000004,in_stack_00000004[1]);
  if (iVar1 == 0) {
    iVar1 = LZCOUNT(uStack_c);
    uVar2 = 0;
  }
  else {
    iVar1 = 0;
    uVar2 = 6;
  }
  return CONCAT44(uVar2,iVar1);
}



// handle_home_key_clicked @ 0xc168e10  (thumb)

undefined8 handle_home_key_clicked(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_stack_00000004;
  undefined4 uStack_18;
  uint uStack_14;
  
  iVar1 = FUN_0c153df4(param_1,&uStack_18,*in_stack_00000004,in_stack_00000004[1]);
  if (iVar1 == 0) {
    iVar1 = hal_codec_set_dac_hbf_bypass_cnt(uStack_18,uStack_14 & 0x7fffffff,0xffffffff,0x7fefffff)
    ;
    if ((iVar1 == 0) &&
       (iVar1 = FUN_0c4865f8(uStack_18,uStack_14 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    uVar3 = 1;
  }
  else {
    uVar2 = 0;
    uVar3 = 6;
  }
  return CONCAT44(uVar3,uVar2);
}



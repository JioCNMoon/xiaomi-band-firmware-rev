// FUN_0c168da6 @ 0xc168da6  (thumb)

undefined8 FUN_0c168da6(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_stack_00000004;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = FUN_0c153df4(param_1,&uStack_10,*in_stack_00000004,in_stack_00000004[1]);
  if (iVar1 == 0) {
    iVar1 = hal_codec_set_dac_hbf_bypass_cnt(uStack_10,uStack_c);
    uVar2 = (uint)(iVar1 != 0);
    uVar3 = 1;
  }
  else {
    uVar2 = 0;
    uVar3 = 6;
  }
  return CONCAT44(uVar3,uVar2);
}



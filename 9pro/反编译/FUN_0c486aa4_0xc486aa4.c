// FUN_0c486aa4 @ 0xc486aa4  (thumb)

undefined8 FUN_0c486aa4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined8 uVar4;
  
  iVar1 = FUN_0c4865bc(param_1,param_2,0,0,param_4);
  if (iVar1 == 0) {
    FUN_0c4860d8(param_1,param_2,0,0x3df00000,unaff_r4);
    uVar2 = FUN_0c486688();
    uVar4 = FUN_0c485fe4();
    uVar4 = FUN_0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x41f00000);
    hal_codec_set_adc_hbf_bypass_cnt(param_1,param_2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar3 = FUN_0c486688();
    return CONCAT44(uVar2,uVar3);
  }
  uVar4 = FUN_0c486b14(param_1,param_2 + -0x80000000);
  return CONCAT44(-(int)((ulonglong)uVar4 >> 0x20) - (uint)((int)uVar4 != 0),-(int)uVar4);
}



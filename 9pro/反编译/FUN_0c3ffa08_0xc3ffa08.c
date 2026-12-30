// FUN_0c3ffa08 @ 0xc3ffa08  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c3ffa2a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c3ffa08(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  
  uVar3 = FUN_0c486028();
  uVar1 = FUN_0c48632c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_1,param_2);
  uVar3 = FUN_0c48f2f8(uVar1,(int)((ulonglong)in_d0 >> 0x20),0xe279dd3c);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar3 = hal_codec_set_adc_hbf_bypass_cnt(0,0x3ff00000,(int)uVar3,uVar2);
  FUN_0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40e5a180);
  uVar1 = FUN_0c4866c8();
  return CONCAT44(uVar2,uVar1);
}



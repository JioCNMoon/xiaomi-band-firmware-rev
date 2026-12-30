// FUN_0c107280 @ 0xc107280  (thumb)

undefined4 FUN_0c107280(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = calculate_whether_have_fes(param_1,1,param_3,param_4,param_4);
  uVar3 = calculate_whether_have_fes(param_1,2);
  uVar2 = FUN_0c48607c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  uVar3 = FUN_0c48607c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  uVar2 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar3,
                     (int)((ulonglong)uVar3 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_0c107232(param_1,uVar1,(int)uVar2,uVar1);
  return 1;
}



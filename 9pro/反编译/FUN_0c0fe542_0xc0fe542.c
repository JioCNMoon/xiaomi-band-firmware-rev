// FUN_0c0fe542 @ 0xc0fe542  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0fe58e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8
FUN_0c0fe542(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  undefined8 in_d0;
  undefined8 uVar2;
  
  switch(param_2) {
  case 0:
    uVar2 = FUN_0c485d6c();
    param_4 = (int)((ulonglong)uVar2 >> 0x20);
    param_3 = (undefined4)uVar2;
    break;
  case 1:
    uVar2 = hal_codec_set_adc_hbf_bypass_cnt();
    param_4 = (int)((ulonglong)uVar2 >> 0x20);
    param_3 = (undefined4)uVar2;
    break;
  case 2:
    uVar2 = FUN_0c4860d8();
    param_4 = (int)((ulonglong)uVar2 >> 0x20);
    param_3 = (undefined4)uVar2;
    break;
  case 3:
    uVar2 = FUN_0c44eb78();
    param_4 = (int)((ulonglong)uVar2 >> 0x20);
    param_3 = (undefined4)uVar2;
    break;
  case 4:
    uVar2 = FUN_0c48f2f8(param_3,(int)((ulonglong)in_d0 >> 0x20),param_5);
    goto code_r0x0c0fe592;
  case 5:
    uVar2 = FUN_0c48632c();
    param_4 = (int)((ulonglong)uVar2 >> 0x20);
    param_3 = (undefined4)uVar2;
    break;
  case 6:
    uVar1 = FUN_0c48632c();
    uVar2 = FUN_0c48cd10(uVar1);
code_r0x0c0fe592:
    param_4 = (int)((ulonglong)uVar2 >> 0x20);
    param_3 = (undefined4)uVar2;
    break;
  default:
    param_3 = 0;
    param_4 = 0;
    break;
  case 0xc:
    param_4 = param_4 + -0x80000000;
  }
  return CONCAT44(param_4,param_3);
}



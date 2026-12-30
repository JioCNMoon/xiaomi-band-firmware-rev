// FUN_0c14eadc @ 0xc14eadc  (thumb)

uint FUN_0c14eadc(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  undefined1 auStack_28 [28];
  
  if (param_4 == 0 && (0x7fffffff < param_3) <= param_4) {
    param_3 = param_3 | 0x80000000;
  }
  else {
    FUN_0c068350(auStack_28,0x18,0x2c6af0c5,param_4,param_3,param_4);
    uVar1 = FUN_0c14ea7a(param_1,auStack_28);
    if ((int)((ulonglong)uVar1 >> 0x20) == 6) {
      param_3 = 0;
    }
    else {
      param_3 = FUN_0c14ce74(*(undefined4 *)(param_1 + 0x18),(int)uVar1,1);
    }
  }
  return param_3;
}



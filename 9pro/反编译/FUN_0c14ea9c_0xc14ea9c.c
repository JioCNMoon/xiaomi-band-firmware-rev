// FUN_0c14ea9c @ 0xc14ea9c  (thumb)

uint FUN_0c14ea9c(int param_1,uint param_2)

{
  undefined8 uVar1;
  undefined1 auStack_1c [16];
  
  if ((int)param_2 < 0) {
    FUN_0c068350(auStack_1c,0xb,0x2c77f1f0);
    uVar1 = FUN_0c14ea7a(param_1,auStack_1c);
    if ((int)((ulonglong)uVar1 >> 0x20) == 6) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_0c14ce74(*(undefined4 *)(param_1 + 0x18),(int)uVar1,1);
    }
  }
  else {
    param_2 = param_2 | 0x80000000;
  }
  return param_2;
}



// FUN_0c164b64 @ 0xc164b64  (thumb)

void FUN_0c164b64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  FUN_0c001800(1);
  uVar2 = func_0x0c4c7de8();
  if ((int)uVar2 == 0) {
    uVar1 = 0x60;
  }
  else {
    uVar1 = 200;
  }
  (*(code *)0x297395)(uVar1,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4);
  return;
}



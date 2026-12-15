// FUN_0c9d0968 @ 0xc9d0968  (thumb)

void FUN_0c9d0968(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0cbbb030();
  if ((int)uVar2 == 0) {
    uVar1 = 0x60;
  }
  else {
    uVar1 = 200;
  }
  (*(code *)0x29cb9d)(uVar1,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4);
  return;
}



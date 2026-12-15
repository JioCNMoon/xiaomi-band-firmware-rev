// FUN_0c7c8718 @ 0xc7c8718  (thumb)

void FUN_0c7c8718(undefined4 param_1,short *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c795de4(param_1,0,0,param_2);
  func_0x0c5964b8(uVar1,2);
  uVar1 = func_0x0c597170(uVar1);
  FUN_0c909364(uVar1,0x2011a0e8,0xff,0);
  func_0x0c595b38(uVar1,2,0);
  if (*param_2 == 0x2b) {
    uVar2 = FUN_0ca41974(0x2cc9e8dc);
  }
  else if (*param_2 == 0x2c) {
    uVar2 = FUN_0ca41974(0x2cc9e8f4);
  }
  else {
    uVar2 = 0;
  }
  func_0x0c595c20(uVar1,uVar2);
  func_0x0c5964c0(uVar1,0x144);
  (*(code *)0x1c02afdd)(uVar1,9,0);
  return;
}



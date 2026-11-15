//  @ 0xc354a60  (thumb)

ulonglong FUN_0c354a60(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  ulonglong uVar4;
  
  uVar4 = func_0x0c14dd54(param_1,3);
  uVar3 = (undefined4)(uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  uVar2 = func_0x0c090b8c(param_2);
  func_0x0c14ea7a(param_1,uVar2);
  func_0x0c35c634(param_1,extraout_r1,piVar1,uVar3,0x2c77b21d);
  func_0x0c35c634(param_1,extraout_r1_00,piVar1,uVar3,0x2c709f0b);
  if (0xfffffff4ffffffff < uVar4) {
    *piVar1 = *piVar1 + 1;
  }
  func_0x0c14c184(param_1,extraout_r1_01,piVar1,uVar3);
  return uVar4;
}



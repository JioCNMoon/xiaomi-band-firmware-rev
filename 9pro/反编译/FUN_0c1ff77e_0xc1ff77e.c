//  @ 0xc1ff77e  (thumb)

void FUN_0c1ff77e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int aiStack_60 [2];
  undefined1 auStack_58 [4];
  int iStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [60];
  
  uStack_50 = param_2;
  func_0x0c4349c0(auStack_4c,param_2,0x3c);
  if (cRam200c9008 == '\0') {
    func_0x0c207c40(aiStack_60);
    func_0x0c207c40(auStack_58);
    if (aiStack_60[0] == 0) {
      iVar2 = 0x2c694fd0;
    }
    else if (aiStack_60[0] == 1) {
      iVar2 = 0x2c694ff8;
    }
    else {
      if (aiStack_60[0] != 2) goto LAB_0c1ff7c6;
      iVar2 = 0x2c695040;
    }
    uVar1 = func_0x0c0645e0(*(undefined4 *)(iVar2 + (iStack_54 + -1) * 4));
    func_0x0c068350(&uStack_50,0x40,0x2c64bb12,uVar1);
  }
LAB_0c1ff7c6:
  vibrate_custom_timer_cb(param_1,&uStack_50);
  return;
}



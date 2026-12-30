// FUN_0c2b7264 @ 0xc2b7264  (thumb)

void FUN_0c2b7264(int param_1,undefined4 param_2,uint param_3,int param_4,char param_5,char param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iStack_d8;
  int iStack_d4;
  undefined1 auStack_cc [4];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [128];
  
  if (param_1 != 0) {
    uStack_a0 = 0;
    func_0x0c4349c0(auStack_9c,0,0x7c);
    if ((param_3 == 0 && param_4 == 0) || (param_5 == 0)) {
      if (param_6 == '\0') {
        uVar1 = 0x2c6d5d23;
      }
      else {
        uVar1 = 0x2c6d5cf5;
      }
      uVar1 = FUN_0c0645e0(uVar1);
      FUN_0c0675c0(&uStack_a0,uVar1,0x80);
    }
    else {
      uVar2 = param_5 * 900;
      iStack_d8 = uVar2 + param_3;
      iStack_d4 = param_4 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,param_3);
      FUN_0c06e72c(&iStack_d8,auStack_cc);
      if (param_6 == '\0') {
        uVar1 = 0x2c6d5d78;
      }
      else {
        uVar1 = 0x2c6d5d4d;
      }
      uVar1 = FUN_0c0645e0(uVar1);
      FUN_0c068350(&uStack_a0,0x80,uVar1,uStack_c4,uStack_c8);
    }
    vibrate_custom_timer_cb(param_1,&uStack_a0);
    if (param_6 == '\0') {
      uVar1 = 3;
    }
    else {
      uVar1 = 1;
    }
    FUN_0c1bafe2(param_1,uVar1);
  }
  return;
}



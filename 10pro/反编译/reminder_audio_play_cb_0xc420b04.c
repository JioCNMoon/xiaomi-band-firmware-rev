// reminder_audio_play_cb @ 0xc420b04  (FUN_0c3a2658)

void reminder_audio_play_cb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  if (param_1 != 0) {
    func_0x0c130d20(4,0x2cb92264,0x2cb91c34,0x2cd1d530,uRam200cf464);
    uRam2010e9a0 = reminder_life_update_tray(param_1);
    func_0x0c4c83f0(uRam2010e9a0,&UNK_0c4e03c1,0x24,0);
    iVar1 = func_0x0c4c8100(param_1);
    func_0x0c4c8420(uRam2010e9a0,iVar1 + 1);
    func_0x0c4c91b0(uRam2010e9a0,0x10);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x70000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0xc160);
    func_0x0c4c8cb8(uRam2010e9a0,uStack_1c,0);
    uVar2 = func_0x0c4c8f30(param_1);
    func_0x0c3ff898(uVar2,0x2010cf10,0xff,0);
    func_0x0c4c9188(uVar2,2,0,0x1f);
    uVar3 = func_0x0c125c38(0x2cb91cd8);
    func_0x0c4c9490(uVar2,uVar3);
    uRam2010e998 = func_0x0c4c8f30(uRam2010e9a0);
    func_0x0c4c8628(uRam2010e998,0x130,0x200007d1);
    func_0x0c3ff898(uRam2010e998,0x2010cef8,0xff,0);
    func_0x0c4c8830(uRam2010e998,2,0);
    func_0x0c4c9188(uRam2010e998,2,0,0x19f);
    func_0x0c4c8960(uRam2010e998,2);
    func_0x0c4c83f0(uRam2010e998,0xc4e093d,7,0);
    if (cRam2010e994 == '\0') {
      reminder_update_tray(uRam2010e9a0);
      uVar2 = 0x2cb905e4;
    }
    else {
      func_0x0c4205dc();
      uVar2 = 0x2cb90abc;
    }
    uVar3 = uRam2010e998;
    uVar2 = func_0x0c125c38(uVar2);
    func_0x0c4c9490(uVar3,uVar2);
    return;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d530,0x2cbcd084);
  return;
}



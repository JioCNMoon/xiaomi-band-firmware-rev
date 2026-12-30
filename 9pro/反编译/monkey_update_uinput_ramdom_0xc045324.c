// monkey_update_uinput_ramdom @ 0xc045324  (thumb)

void monkey_update_uinput_ramdom(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  
  iVar1 = clearExcept(0x2c5dab75,0x41);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c5dabaf,0x2c5db778,0x130);
  }
  else {
    auStack_1c[0] = 0xf;
    uStack_18 = param_1;
    FUN_0c2fe1b4(iVar1,0xe08,auStack_1c);
    FUN_0c2fdba4(iVar1);
  }
  return;
}



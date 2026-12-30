// FUN_0c267f70 @ 0xc267f70  (thumb)

undefined4 FUN_0c267f70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  
  iVar1 = FUN_0c1deba0();
  ingore_call_or_msg(iVar1,0x2c6b724a);
  FUN_0c1bafe2(iVar1,2,0,0x6e);
  sVar3 = *(short *)(iVar1 + 0x2e);
  if (sVar3 == 0x27d1) {
    sVar3 = 0;
  }
  uVar2 = FUN_0c1debbc(param_1);
  vibrate_custom_timer_cb(uVar2,param_2);
  FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
  FUN_0c1b913a(uVar2,0x17c);
  FUN_0c1bafe2(uVar2,2,0,(int)(short)(sVar3 + 0x86));
  return uVar2;
}



// FUN_0c268d9c @ 0xc268d9c  (thumb)

void FUN_0c268d9c(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  uVar3 = FUN_0c0645e0(0x2c6b732a);
  uVar3 = FUN_0c267f70(param_1,uVar3);
  sVar2 = FUN_0c1bae32(uVar3,0);
  uStack_1c = 0;
  arc_rounded(uVar3,&uStack_1c);
  sVar1 = uStack_1c._2_2_;
  uVar3 = FUN_0c1debbc(param_1);
  FUN_0c2eee14(uVar3,0x200cbaac,0xff,0);
  FUN_0c1c303a(uVar3,0xffffffff,0);
  uVar4 = FUN_0c0645e0(0x2c6b7340);
  vibrate_custom_timer_cb(uVar3,uVar4);
  FUN_0c1b913a(uVar3,0x17c);
  FUN_0c1bafe2(uVar3,2,0,(int)(short)(sVar1 + 0xc + sVar2));
  return;
}



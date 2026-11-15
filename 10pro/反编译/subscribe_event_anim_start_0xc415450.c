// subscribe_event_anim_start @ 0xc415450  (FUN_0c3a2658)

void subscribe_event_anim_start(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_1;
  iVar2 = param_3;
  func_0x0c130d20(4,0x2cb8e8ac,0x2cb8e884,0x2cd1c320,param_1,param_2,param_3);
  if (param_3 == 0) {
    uRam2010df68 = param_1;
    return;
  }
  uRam2010df68 = 0;
  func_0x0c130d20(3,0x2cb8e8dc,0x2cb8e884,0x2cd1c320,uVar1,param_2,iVar2);
  return;
}



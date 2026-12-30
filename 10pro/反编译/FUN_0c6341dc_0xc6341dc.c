// FUN_0c6341dc @ 0xc6341dc  (thumb)

void FUN_0c6341dc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_64 [72];
  
  FUN_0c12a810(0x2cc0a0a0,param_1,param_2);
  uVar1 = uRam20125660;
  if (param_2 == 4) {
    FUN_0c30531c(uRam20125660);
    FUN_0c3077e8(uVar1);
    FUN_0c307ff8(uVar1);
    motion_detect(uVar1);
    FUN_0c306e00(uVar1);
    cRam20125659 = 1;
    FUN_0c2ef61c(uRam20125660,auStack_64,0x40);
    uVar1 = FUN_0c2ef72c(uRam20125660);
    uVar2 = FUN_0c2ef6dc(uRam20125660);
    uVar3 = FUN_0c2ef680(uRam20125660);
    FUN_0c2ef8c8(uRam20125660,1,1);
    FUN_0c2ef790(uRam20125660,1,0x400,0x24);
    FUN_0c12a810(0x2cc0a0d0,auStack_64,uVar1,uVar2,uVar3);
    return;
  }
  if ((param_2 == 5) && (cRam20125659 != '\0')) {
    FUN_0c305334(uRam20125660);
    FUN_0c307838(uVar1);
    FUN_0c308014(uVar1);
    step_detector(uVar1);
    FUN_0c306e10(uVar1);
    cRam20125659 = 0;
    return;
  }
  return;
}



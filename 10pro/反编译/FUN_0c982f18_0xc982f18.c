// FUN_0c982f18 @ 0xc982f18  (thumb)

void FUN_0c982f18(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = (uint)bRam2013df44;
  if (uVar4 == 0) {
    uVar4 = 0x2013df48;
    bRam2013df44 = 1;
    piRam2013df48 = (int *)0x2013df48;
    uRam2013df4c = 0x2013df48;
  }
  piVar3 = (int *)async_complete_screen_state_change(1,0xc,0x2013df44,uVar4,param_4);
  if (piVar3 != (int *)0x0) {
    piVar3[2] = param_1;
    piVar1 = piRam2013df48;
    piVar2 = piVar3;
    *piVar3 = (int)piRam2013df48;
    piRam2013df48 = piVar2;
    piVar3[1] = 0x2013df48;
    piVar1[1] = (int)piVar3;
  }
  return;
}



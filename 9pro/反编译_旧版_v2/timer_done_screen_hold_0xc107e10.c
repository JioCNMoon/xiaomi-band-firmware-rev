// timer_done_screen_hold @ 0xc107e10  (thumb)

uint timer_done_screen_hold(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x14);
  if ((uVar1 == 0) && (param_2 != 0)) {
    uVar1 = 1;
  }
  FUN_0c1009a8(*(undefined4 *)(param_1 + 0xc),uVar1,0x2c64bd59,param_4,param_4);
  for (uVar2 = 0; uVar2 != uVar1; uVar2 = uVar2 + 1) {
    FUN_0c107dec(param_1,uVar2,param_2,param_3);
  }
  return uVar2;
}



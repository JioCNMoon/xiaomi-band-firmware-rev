// destory_sport_end_anim_view @ 0xc89f5dc  (FUN_0c3a2658)

void destory_sport_end_anim_view(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c4c9518(param_2,0x2ccaae1c);
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = func_0x0c4c9518(param_2,0x2cb2d204);
    if (iVar1 != 0) {
      func_0x0c9089b4(1,0x2cca69f8,0x2cca69d8,param_2);
      return;
    }
    uVar2 = 1;
  }
  func_0x0c4c8ad8(*(undefined4 *)(param_1 + 0x25c),uVar2);
  return;
}



// FUN_0cb268ec @ 0xcb268ec  (thumb)

undefined4 FUN_0cb268ec(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  uStack_18 = uRam2ce1b8ce;
  uStack_14 = uRam2ce1b8d2;
  if (param_3 < 9) {
    uVar2 = param_3;
    if (param_3 == 0) {
      return 0xffffffff;
    }
  }
  else {
    uVar2 = 8;
  }
  if (7 < param_2) {
    return 0xffffffff;
  }
  if (8 < uVar2 + param_2) {
    uVar2 = 8 - param_2;
  }
  uStack_10 = param_3;
  uVar1 = FUN_0ca4ed90(param_1 + param_2,(int)&uStack_18 + param_2,uVar2);
  return uVar1;
}



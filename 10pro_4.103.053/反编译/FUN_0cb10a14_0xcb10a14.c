// FUN_0cb10a14 @ 0xcb10a14  (thumb)

undefined4 FUN_0cb10a14(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    uVar1 = FUN_0cb101f4(param_2,param_1,param_1 + 0x40,*(undefined4 *)(param_1 + 0x80),
                         *(undefined4 *)(param_1 + 0x84));
    return uVar1;
  }
  FUN_0c561638(2,0x2cd11624,0x2cd11610,(int)cRam2ce47c6a,0x2cd11624);
  uVar1 = FUN_0cb10604(param_2,param_1,param_1 + 0x40,*(undefined4 *)(param_1 + 0x80),
                       *(undefined4 *)(param_1 + 0x84));
  return uVar1;
}



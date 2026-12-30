// FUN_0c2711f8 @ 0xc2711f8  (thumb)

undefined4 FUN_0c2711f8(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c268ed0();
  FUN_0c1baf58(uVar1,0x144,0x50);
  if (param_2[3] != 0) {
    FUN_0c3bdb30(uVar1,param_2[3] | 0xff000000);
  }
  FUN_0c3bdb78(uVar1,0x2c64bb12,*param_2);
  close_sync_timer(uVar1,param_2[1],4,param_2[2]);
  return uVar1;
}



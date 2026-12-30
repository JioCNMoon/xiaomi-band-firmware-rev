// FUN_0c2abaac @ 0xc2abaac  (thumb)

void FUN_0c2abaac(undefined4 param_1,int param_2)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 auStack_14 [2];
  
  if (param_2 == 0x12) {
    uStack_1c = 0;
    uStack_18 = 0;
    auStack_14[0] = 0;
    FUN_0c429540(uRam200cf348,&uStack_1c,&uStack_18,auStack_14);
    FUN_0c1f01be(*puRam200cf3ac,uStack_1c);
    vibrate_custom_timer_cb(puRam200cf3ac[1],uStack_18);
    FUN_0c1f6ab8(puRam200cf3ac[2],auStack_14[0]);
    FUN_0c1f67f8(puRam200cf3ac[2],2);
  }
  return;
}



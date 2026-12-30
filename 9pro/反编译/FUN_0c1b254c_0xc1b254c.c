// FUN_0c1b254c @ 0xc1b254c  (thumb)

void FUN_0c1b254c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    uVar1 = refresh_cur_watchface();
    uVar2 = page_out(uVar1,0x19);
    if (((uVar2 & 0xff) == 0) || (param_2 <= (int)(uVar2 & 0xff))) {
      uVar1 = refresh_cur_watchface();
      FUN_0c182bb4(uVar1,6,param_2);
      uVar1 = refresh_cur_watchface();
      FUN_0c182bb4(uVar1,0x19,param_2);
    }
  }
  else if (param_1 == 1) {
    FUN_0c06b0e8(4,0x2c67aea8,0x2c769ede,param_4,param_4);
  }
  return;
}



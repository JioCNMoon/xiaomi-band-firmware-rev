// miwear_sar_send_2 @ 0xc73b23c  (thumb)

undefined4 miwear_sar_send_2(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc85a94,0x2cc87ddc,0x2cdd8f3c);
  }
  else {
    if (param_2 == 0) {
      uVar1 = FUN_0c5f6ed4();
      uVar2 = FUN_0ca41974(0x2cc85aec);
      FUN_0c5f6f20(uVar1,0,uVar2,0,0,0,0);
      uVar2 = FUN_0c5f77ac(uVar1);
      func_0x0c595b38(uVar2,1,0);
      FUN_0c5f7524(uVar1);
      func_0x0c595e50(uVar1,0xc73b0b1,7,0);
      if ((iRam2010cb48 != 0) && (puRam2010cb4c != (undefined4 *)0x0)) {
        (**(code **)(iRam2010cb48 + 0x1c))();
        func_0x0c595db0(*puRam2010cb4c);
      }
      return uVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc85aac,0x2cc87ddc,0x2cdd8f3c);
  }
  return 0;
}



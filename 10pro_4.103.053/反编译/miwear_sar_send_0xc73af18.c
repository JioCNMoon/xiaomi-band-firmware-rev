// miwear_sar_send @ 0xc73af18  (thumb)

undefined4 miwear_sar_send(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc85a94,0x2cc87ddc,0x2cdd8f0c);
  }
  else {
    if (param_2 < 1) {
      uVar1 = FUN_0c5f6ed4();
      uVar2 = FUN_0ca41974(0x2cc85ac0);
      FUN_0c5f6f20(uVar1,0,uVar2,0,0,0,0);
      uVar2 = FUN_0c5f77ac(uVar1);
      func_0x0c595b38(uVar2,1,0);
      FUN_0c5f7524(uVar1);
      func_0x0c595e50(uVar1,0xc73aea1,7,param_2);
      return uVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc85aac,0x2cc87ddc,0x2cdd8f0c);
  }
  return 0;
}



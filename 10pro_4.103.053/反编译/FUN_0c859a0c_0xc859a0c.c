// FUN_0c859a0c @ 0xc859a0c  (thumb)

undefined4 FUN_0c859a0c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_1c;
  
  if (iRam20116644 == 0) {
    uVar1 = 0x2ccbe24c;
  }
  else {
    if (*(int *)(iRam20116644 + 4) != 0) {
      uStack_1c = uStack_1c & 0xff000000;
      uVar1 = func_0x0c596538();
      func_0x0c5971b0(uVar1,0xfa);
      func_0x0c5974c8(uVar1,uStack_1c);
      func_0x0c597570(uVar1,0xffffff);
      func_0x0c596708(uVar1,0xff,0);
      func_0x0c597290(uVar1,9,0,0);
      func_0x0c596fc8(uVar1,param_1,param_2);
      func_0x0c597760(uVar1,0xffffff,0);
      func_0x0c597288(uVar1,0,0);
      return uVar1;
    }
    uVar1 = 0x2ccbe254;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf652c,uVar1);
  return 0;
}



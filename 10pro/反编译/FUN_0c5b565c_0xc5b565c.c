// FUN_0c5b565c @ 0xc5b565c  (thumb)

void FUN_0c5b565c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  if (param_2 == 0) {
    uVar1 = 0x2cb37f3c;
  }
  else {
    if (param_3 != 0) {
      iRam2012010c = param_2;
      FUN_0c40a6c4(param_2,0x2cb31d9c,0,0,0);
      uVar1 = func_0x0c4c8f30(param_2);
      func_0x0c4c8628(uVar1,0x15e,0x32);
      clear_data(uVar1,0);
      func_0x0c4c9490(uVar1,*(undefined4 *)(param_3 + 8));
      func_0x0c4c8830(uVar1,2,0);
      func_0x0c4c8bf8(uVar1,3);
      func_0x0c4c9188(uVar1,2,0,0x28);
      uVar1 = func_0x0c4c8f30(param_2);
      func_0x0c4c8628(uVar1,0x15e,0x2a);
      CheckRegAddr(uVar1,0);
      func_0x0c4c8da0(uVar1,0xff,0);
      func_0x0c4c8830(uVar1,2,0);
      func_0x0c4c8bf8(uVar1,3);
      func_0x0c4c9188(uVar1,2,0,0x16f);
      uVar2 = FUN_0c125c38(0x2cbeceb8);
      func_0x0c4c9490(uVar1,uVar2);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0xaa0000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0xaaaa);
      func_0x0c4c8a70(uVar1,uStack_1c,0);
      uVar1 = func_0x0c4c8d58(param_2,0);
      FUN_0c5b0630(uVar1,*(undefined4 *)(param_3 + 0x24));
      func_0x0c4c9188(uVar1,1,0x32,0x7d);
      func_0x0c4c8e30(uVar1,0xff,0);
      return;
    }
    uVar1 = 0x2cb47da8;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f9cc,uVar1);
  return;
}



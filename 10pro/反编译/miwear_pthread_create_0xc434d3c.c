// miwear_pthread_create @ 0xc434d3c  (FUN_0c3a2658)

void miwear_pthread_create(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2cbcd084;
  }
  else {
    if (param_2 != 0) {
      uRam2010f2a4 = uRam2010f2a8;
      uRam2010f2a8 = func_0x0c9a12d0(uRam2010f2b8);
      func_0x0c130d20(6,0x2cb937d0,0x2cb93db8,0x2cd1e424,uRam2010f2a8,param_3);
      return;
    }
    uVar1 = 0x2cbda394;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e424,uVar1);
  return;
}



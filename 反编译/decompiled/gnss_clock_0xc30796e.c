/* gnss_clock @ 0xc30796e */

void gnss_clock(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c2e8fbc(param_2,&uStack_2c);
  uVar1 = uRam0c3079b4;
  if (param_3 == 0) {
    uVar1 = uRam0c3079b0;
  }
  func_0x0c12a864(uRam0c3079bc,uRam0c3079b8,&uStack_2c,uVar1,param_4);
  return;
}


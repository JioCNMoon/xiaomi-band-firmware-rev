// FUN_0c001d2c @ 0xc001d2c  (thumb)

int FUN_0c001d2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  FUN_0c001d1c();
  uStack_14 = uRam20080454;
  uStack_10 = uRam20080458;
  uStack_c = uRam2008045c;
  func_0x0c002220(&uStack_14,0x20082cb0);
  uStack_14 = 1000000;
  func_0x0c002220(&uStack_14,0x20082c9c);
  iVar1 = FUN_0c00218c(&uStack_14);
  if (iVar1 == 0) {
    uRam20082c98 = 3;
    func_0x0c002210();
    func_0x0c002318(0,0xa000);
    iVar1 = func_0x0c002320(0x3000,(int)&uStack_18 + 2);
    if (iVar1 == 0) {
      if (uStack_18._2_2_ >> 4 == 0x153) {
        iVar1 = 0;
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}



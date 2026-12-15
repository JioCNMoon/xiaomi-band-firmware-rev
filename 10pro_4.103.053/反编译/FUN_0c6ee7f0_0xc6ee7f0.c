// FUN_0c6ee7f0 @ 0xc6ee7f0  (thumb)

undefined4 FUN_0c6ee7f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc763a8,0x2cc0608c,0x2cdd469c);
  }
  else {
    iVar1 = FUN_0c6ee788();
    iVar2 = func_0x0c597140(param_1,0x2cc687a8);
    if ((iVar2 != 0) && (iVar2 = func_0x0c597140(param_1,0x2cc68d0c), iVar2 != 0)) {
      iVar2 = func_0x0c597140(param_1,0x2cc68adc);
      if (iVar2 == 0) {
        FUN_0c6f43dc();
      }
      else {
        iVar2 = func_0x0c597140(param_1,0x2cc537e4);
        if (iVar2 == 0) {
          if (iVar1 != 0) {
            (**(code **)(iVar1 + 0x8c))(iVar1);
          }
        }
        else {
          iVar1 = func_0x0c597140(param_1,0x2cc763c0);
          if (iVar1 == 0) {
            uVar3 = FUN_0c20010c();
            uVar4 = FUN_0c6f78c0();
            FUN_0c1ffa50(uVar3,0x2cc763d4,uVar4);
            return uVar3;
          }
        }
      }
    }
  }
  return 0;
}



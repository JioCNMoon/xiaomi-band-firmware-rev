// getUTCSeconds @ 0xc31397e  (FUN_0c3a2658)

int getUTCSeconds(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0x2cb96a90;
  }
  else {
    uVar2 = 0x2cbab0a0;
  }
  iVar1 = func_0x0c31ad64(0x2cb5b894,uVar2,0x2cb96a90,0x2cbab0a0,param_4);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb5b934,0x2cd00b00,0x1e3);
    return iVar1;
  }
  func_0x0c130d20(6,0x2cb5b95c,0x2cd00b00,0x1e6);
  return 0;
}



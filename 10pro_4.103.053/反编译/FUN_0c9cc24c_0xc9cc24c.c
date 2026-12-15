// FUN_0c9cc24c @ 0xc9cc24c  (thumb)

void FUN_0c9cc24c(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c9cc134();
  if ((iRam20120520 == 0) || (bRam200ec8d0 == param_1)) {
    uRam2012051c = (undefined1)param_2;
    if (param_2 == 0) {
      uRam20120518 = 0;
    }
  }
  uVar1 = uRam20120518;
  FUN_0c9cc224();
  if (param_1 == 1) {
    FUN_0c9cc8ec(param_2);
  }
  uVar2 = FUN_0c9cc114(param_1);
  FUN_0ca4ef40(1,0,0x2ce140a3,0x2ce1d2fa,0x5b,uVar2,param_2,uVar1);
  return;
}



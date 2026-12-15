// FUN_0c791b14 @ 0xc791b14  (thumb)

void FUN_0c791b14(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde0da4);
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_0ca4803c(param_2);
    if (uVar1 == 5) {
      uRam2010fe1c = 0x200e4314;
      uRam2010fe18 = 5;
    }
    else {
      uVar1 = uVar1 & 0xff;
      if (uVar1 < 4) {
        if (uVar1 != 3) {
          uVar1 = 6;
        }
      }
      else {
        uVar1 = 2;
      }
      uRam2010fe18 = FUN_0c7bbfc4(uVar1);
      uRam2010fe1c = FUN_0c7bbf80(uVar1);
    }
    uVar2 = 0x2010fe18;
  }
  (*(code *)0x1c0658c5)(param_1 + 200,uVar2);
  return;
}



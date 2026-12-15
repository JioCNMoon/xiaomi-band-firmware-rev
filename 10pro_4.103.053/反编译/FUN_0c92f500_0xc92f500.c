// FUN_0c92f500 @ 0xc92f500  (thumb)

undefined4 FUN_0c92f500(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = *(uint *)(param_1 + 0xc0);
  if (param_3 == 0) {
    uVar3 = (ulonglong)uVar2;
    FUN_0ca4ef40(6,0,0x2cce0548,0x2cc76404,uVar2);
    if (iRam2011afac == 0) {
      uVar1 = 0x2cc76404;
      goto LAB_0c92f596;
    }
    FUN_0ca6c348(1,param_1 + 0x30);
    FUN_0ca6c348(1,param_1 + 0x48);
    FUN_0ca6c144(1,param_1 + 0x48,&UNK_0c9301b5,param_1,0);
  }
  else {
    uVar3 = (ulonglong)uVar2;
    FUN_0ca4ef40(6,0,0x2cce0548,0x2cc40378,uVar2);
    if (iRam2011afac == 0) {
      uVar1 = 0x2cc40378;
LAB_0c92f596:
      FUN_0ca4ef40(3,0,0x2cce0520,uVar1,uVar3);
      return 0xffffff8d;
    }
    FUN_0ca6c348(1,param_1 + 0x30);
    FUN_0ca6c348(1,param_1 + 0x48);
    FUN_0ca6c144(1,param_1 + 0x30,&UNK_0c9302dd,param_1,0);
  }
  return 0;
}



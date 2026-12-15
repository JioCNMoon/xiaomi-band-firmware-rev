// FUN_0c862fa8 @ 0xc862fa8  (thumb)

undefined4 FUN_0c862fa8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [28];
  
  iVar1 = FUN_0c8fcb98(param_1,0x20);
  if (iVar1 == 0) {
    FUN_0c914db0(auStack_2c,0x1b);
    FUN_0ca4ef40(6,0,0x2ccbfffc,0x2ccbfeec,0x2cdf96e4,param_1);
    FUN_0ca46938(param_1 + 0x20,0x20,0x2cbe8de4,auStack_2c);
    uVar2 = 0;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc4e748,0x2ccbfeec,0x2cdf96e4);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



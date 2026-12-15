// FUN_0c930c20 @ 0xc930c20  (thumb)

undefined4 FUN_0c930c20(int param_1,int param_2)

{
  longlong lVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0a8c,0x8a);
  }
  if (param_2 < 0) {
    FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0a8c,0x8b);
  }
  lVar1 = FUN_0ca27e34(param_1,0,param_2,param_2 >> 0x1f,0);
  if (-1 < lVar1) {
    return (int)lVar1;
  }
  FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0a8c,0x90);
  return (int)lVar1;
}



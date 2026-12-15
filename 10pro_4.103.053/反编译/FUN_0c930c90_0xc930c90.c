// FUN_0c930c90 @ 0xc930c90  (thumb)

int FUN_0c930c90(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_80 [32];
  undefined4 uStack_60;
  int iStack_5c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0a8c,0x96);
  }
  if (param_2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0a8c,0x97);
    iVar1 = FUN_0ca29c4c(param_1,auStack_80,1);
  }
  else {
    iVar1 = FUN_0ca29c4c(param_1,auStack_80,1);
  }
  if (iVar1 < 0) {
    FUN_0ca4ef40(4,0,0x2cce0ae4,param_1,iVar1);
    *param_2 = 0;
    param_2[1] = 0;
    return iVar1;
  }
  *param_2 = uStack_60;
  param_2[1] = iStack_5c;
  if (-1 < iStack_5c) {
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0a8c,0xa2);
  return iVar1;
}



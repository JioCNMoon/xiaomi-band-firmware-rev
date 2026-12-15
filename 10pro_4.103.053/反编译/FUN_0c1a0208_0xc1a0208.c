// FUN_0c1a0208 @ 0xc1a0208  (thumb)

void FUN_0c1a0208(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  
  iVar1 = FUN_0c19d6c0();
  if (iVar1 != -1) {
    return;
  }
  iVar1 = FUN_0c1a5a10(param_1,0,auStack_84);
  if (iVar1 == 0) {
    FUN_0c19fbac(param_1,0x2cbbcca0,param_2,0x2cbbcda0);
    return;
  }
  FUN_0c1a5c80(param_1,0x2cc0909c,auStack_84);
  iVar1 = func_0x0c597140(uStack_7c,0x2cbf74bc);
  if ((iVar1 == 0) && (param_2 = param_2 + -1, param_2 == 0)) {
    FUN_0c19fbac(param_1,0x2cbbccb8,iStack_80,0x2cbbcda0);
  }
  else {
    if (iStack_80 == 0) {
      iVar1 = FUN_0c19fa08(param_1,auStack_84);
      if (iVar1 == 0) {
        iStack_80 = 0x2cd72bec;
      }
      else {
        iStack_80 = FUN_0c19dd60(param_1,0xffffffff,0);
      }
    }
    FUN_0c19fbac(param_1,0x2cbbccd8,param_2,iStack_80,0x2cbbcda0);
  }
  return;
}



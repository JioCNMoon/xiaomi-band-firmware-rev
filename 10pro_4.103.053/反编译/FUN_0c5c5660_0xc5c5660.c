// FUN_0c5c5660 @ 0xc5c5660  (thumb)

void FUN_0c5c5660(int *param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  
  param_1[0x17] = param_1[0x17] & 0xfffffffd;
  (**(code **)(*param_1 + 0x14))();
  if (param_1[4] == 0) {
    iVar1 = FUN_0c560fb0(param_1 + 1,1,600000,0,0);
    param_1[4] = iVar1;
  }
  else {
    FUN_0c56139c(param_1[4],extraout_r1,600000,0,0);
  }
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    FUN_0c9fbb04(6,0,0x2cc3a6d4,&stack0xffffffdc);
  }
  return;
}



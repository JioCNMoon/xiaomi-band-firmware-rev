// FUN_0c8a682c @ 0xc8a682c  (thumb)

void FUN_0c8a682c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r12;
  char acStack_1c [8];
  
  uVar2 = 0x2cbc9468;
  if (param_2 != 0) {
    uVar2 = in_r12;
  }
  FUN_0ca4ef40(6,0,0x2ccc40e0,0x2ccc3704,0x2cdfb49c,uVar2,param_1);
  acStack_1c[0] = '\x03' - (char)param_2;
  iVar1 = FUN_0c8a52d0(acStack_1c);
  if (-1 < iVar1) {
    FUN_0ca4ef40(6,0,0x2ccc4148,0x2ccc3704,0x2cdfb49c,uVar2,param_1);
    cRam20116e32 = (char)param_2;
    FUN_0c8f7474(0xb,0x20116e32,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccc4114,0x2ccc3704,0x2cdfb49c,uVar2,param_1);
  return;
}



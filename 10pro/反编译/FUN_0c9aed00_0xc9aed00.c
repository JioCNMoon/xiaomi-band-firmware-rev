// FUN_0c9aed00 @ 0xc9aed00  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9aed00(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char acStack_20 [4];
  undefined4 auStack_1c [2];
  
  uVar2 = 0x2cb63bc4;
  if (param_2 != 0) {
    uVar2 = 0x2cc1ceec;
  }
  FUN_0c130d20(6,0x2ccad060,0x2cb88b28,0x2cdbb4b0,uVar2,param_1);
  acStack_20[0] = '\x03' - (char)param_2;
  if (iRam200eb788 < 0) {
    uVar2 = 0;
    auStack_1c[0] = 0;
    iRam200eb788 = FUN_0c22965c(0x2cdc30c0,0,auStack_1c,5,0);
    if (iRam200eb788 < 0) {
      FUN_0c130d20(3,0x2cb88134,0x2cb88b28,_FUN_0c9aedd0,uVar2,param_1);
    }
    FUN_0c135d0c(10000);
  }
  uVar3 = (uint)uRam2cdc30c4;
  uVar1 = FUN_0c2297a0(iRam200eb788,acStack_20,uVar3);
  if (uVar1 == uVar3) {
    FUN_0c130d20(6,0x2ccad094,0x2cb88b28,0x2cdbb4b0,uVar2,param_1);
    cRam2013f092 = (char)param_2;
    FUN_0c981584(0xb,0x2013f092,0);
    return;
  }
  FUN_0c130d20(3,0x2ccad0cc,0x2cb88b28,0x2cdbb4b0,uVar2,param_1);
  return;
}



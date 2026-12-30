// FUN_0c27b376 @ 0xc27b376  (thumb)

int FUN_0c27b376(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = param_4;
  do {
    piVar1 = (int *)(iVar2 + 8);
    iVar2 = iVar2 + 0x10;
    if (*piVar1 == param_1) {
      FUN_0c06b0e8(6,0x2c6bd639,0x2c6bf31a,0x2c6c0059,param_1);
      return param_4 + uVar3 * 0x10;
    }
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 != 0x9f);
  FUN_0c06b0e8(3,0x2c6bd653,0x2c6bf31a,0x2c6c0059,param_1);
  return 0;
}



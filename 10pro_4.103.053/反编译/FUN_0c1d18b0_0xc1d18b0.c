// FUN_0c1d18b0 @ 0xc1d18b0  (thumb)

undefined4 FUN_0c1d18b0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_14 [2];
  
  iVar1 = *(int *)(param_1 + param_2 * 4 + 0x2cc);
  auStack_14[0] = param_3;
  if ((param_2 < *(int *)(param_1 + 0xc0)) || (-1 < iVar1)) {
    iVar1 = FUN_0ca27b7c(iVar1,0xe04,auStack_14);
    if (-1 < iVar1) {
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0ca40254(iVar1);
    FUN_0ca4ef40(3,0,0x2cbc7980,0x2cd779a0,*puVar2);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbc79f4,0x2cd779a0);
  }
  return 0xffffffff;
}



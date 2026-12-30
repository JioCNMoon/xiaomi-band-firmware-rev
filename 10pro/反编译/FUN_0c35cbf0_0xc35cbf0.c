// FUN_0c35cbf0 @ 0xc35cbf0  (thumb)

int FUN_0c35cbf0(undefined4 param_1,undefined4 param_2,byte param_3,byte param_4)

{
  int iVar1;
  byte bStack_22;
  byte abStack_21 [5];
  
  if (0xfd < (byte)(param_4 - 1)) {
    abStack_21[0] = param_3;
    iVar1 = FUN_0c35c9b8(param_1,param_2,abStack_21,1);
    return iVar1;
  }
  iVar1 = FUN_0c35ca90(param_1,param_2,1,&bStack_22);
  if (-1 < iVar1) {
    bStack_22 = bStack_22 & ~param_4 | param_3 & param_4;
    abStack_21[0] = bStack_22;
    iVar1 = FUN_0c35c9b8(param_1,param_2,abStack_21,1);
    return iVar1;
  }
  FUN_0c130d20(3,0x2cb705ac,0x2cd11230);
  return iVar1;
}



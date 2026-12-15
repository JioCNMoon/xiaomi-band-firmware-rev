// FUN_0c94e2c0 @ 0xc94e2c0  (thumb)

int FUN_0c94e2c0(undefined4 param_1,undefined4 param_2,byte param_3,byte param_4)

{
  int iVar1;
  byte bStack_22;
  byte abStack_21 [5];
  
  bStack_22 = 0;
  iVar1 = FUN_0c94e01c(param_1,param_2,&bStack_22);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cce835c,0x2ce0d454,0x2cbd6c54,iVar1);
    return iVar1;
  }
  bStack_22 = bStack_22 ^ (bStack_22 ^ param_4) & param_3;
  abStack_21[0] = bStack_22;
  iVar1 = FUN_0c94e234(param_1,param_2,abStack_21);
  if (-1 < iVar1) {
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cce8380,0x2ce0d454,0x2cbd6c54,iVar1);
  return iVar1;
}



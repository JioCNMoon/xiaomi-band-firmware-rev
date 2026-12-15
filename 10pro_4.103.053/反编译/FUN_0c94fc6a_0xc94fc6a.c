// FUN_0c94fc6a @ 0xc94fc6a  (thumb)

int FUN_0c94fc6a(undefined4 param_1,uint param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  byte bStack_1a;
  byte abStack_19 [5];
  
  bStack_1a = param_4;
  iVar1 = FUN_0c94e01c(param_1,3,&bStack_1a);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cce835c,0x2ce0d454,0x2cbd6c54,iVar1);
    return iVar1;
  }
  bStack_1a = bStack_1a & 0xfd | (byte)((param_2 & 0x7f) << 1);
  abStack_19[0] = bStack_1a;
  iVar1 = FUN_0c94e234(param_1,3,abStack_19);
  if (-1 < iVar1) {
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cce8380,0x2ce0d454,0x2cbd6c54,iVar1);
  return iVar1;
}



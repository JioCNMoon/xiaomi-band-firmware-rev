// FUN_0c94fbe4 @ 0xc94fbe4  (thumb)

int FUN_0c94fbe4(undefined4 param_1,byte param_2)

{
  int iVar1;
  byte bStack_1a;
  byte abStack_19 [5];
  
  bStack_1a = 0;
  iVar1 = FUN_0c94e01c(param_1,0x1c,&bStack_1a);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cce835c,0x2ce0d454,0x2cbd6c54,iVar1);
    return iVar1;
  }
  bStack_1a = param_2 & 0xf | bStack_1a & 0xf0;
  abStack_19[0] = bStack_1a;
  iVar1 = FUN_0c94e234(param_1,0x1c,abStack_19);
  if (-1 < iVar1) {
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cce8380,0x2ce0d454,0x2cbd6c54,iVar1);
  return iVar1;
}



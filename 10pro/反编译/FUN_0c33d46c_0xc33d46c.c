// FUN_0c33d46c @ 0xc33d46c  (thumb)

int FUN_0c33d46c(undefined4 param_1,undefined4 param_2,byte param_3,byte param_4)

{
  int iVar1;
  byte bStack_21;
  
  bStack_21 = 0;
  iVar1 = FUN_0c33d3c8(param_1,param_2,1,&bStack_21);
  if (iVar1 < 0) {
    FUN_0c130d20(0,0x2cb675cc,iVar1);
    return iVar1;
  }
  bStack_21 = bStack_21 ^ (param_4 ^ bStack_21) & param_3;
  iVar1 = FUN_0c33d31c(param_1,param_2,1,&bStack_21);
  if (-1 < iVar1) {
    return iVar1;
  }
  FUN_0c130d20(0,0x2cb675e8,iVar1);
  return iVar1;
}



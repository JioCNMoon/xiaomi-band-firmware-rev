// FUN_0c94fcec @ 0xc94fcec  (thumb)

int FUN_0c94fcec(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bStack_1a;
  byte abStack_19 [5];
  
  if (*(byte *)(param_1 + 0x80) == param_2) {
    return 0;
  }
  bStack_1a = 0;
  iVar1 = FUN_0c94e01c(param_1,6,&bStack_1a);
  if (iVar1 < 0) {
    uVar2 = 0x2cce835c;
  }
  else {
    bStack_1a = bStack_1a & 0xfe | (byte)param_2 ^ 1;
    abStack_19[0] = bStack_1a;
    iVar1 = FUN_0c94e234(param_1,6,abStack_19);
    if (-1 < iVar1) {
      *(byte *)(param_1 + 0x80) = (byte)param_2;
      return iVar1;
    }
    uVar2 = 0x2cce8380;
  }
  FUN_0ca4ef40(3,0,uVar2,0x2ce0d454,0x2cbd6c54,iVar1);
  if (param_2 == 0) {
    uVar2 = 0x2cc5fa7c;
  }
  else {
    uVar2 = 0x2cbc9800;
  }
  FUN_0ca4ef40(3,0,0x2cce8890,0x2ce0d46c,0x2cbd6c54,uVar2,iVar1);
  FUN_0ca4ef40(3,0,0x2cce8bd0,0x2ce0d484,0x2cbd6c54,iVar1);
  return iVar1;
}



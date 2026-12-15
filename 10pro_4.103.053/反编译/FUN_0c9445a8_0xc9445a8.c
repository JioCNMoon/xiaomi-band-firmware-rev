// FUN_0c9445a8 @ 0xc9445a8  (thumb)

int FUN_0c9445a8(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = *(int **)(*param_1 + 0x14);
  uVar3 = (uint)*(byte *)(param_1 + 1) + *(int *)(*param_1 + 0xc);
  if (param_2 != 0) {
    param_2 = 1;
  }
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1,uVar3 & 0xff,param_2);
  if (-1 < iVar2) {
    return iVar2;
  }
  FUN_0ca4ef40(3,0,0x2cce37b8,0x2ce0c4b0,0x2cce3780,uVar3);
  return iVar2;
}



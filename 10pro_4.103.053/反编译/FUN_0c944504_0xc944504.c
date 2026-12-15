// FUN_0c944504 @ 0xc944504  (thumb)

int FUN_0c944504(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  puVar1 = *(undefined4 **)(*param_1 + 0x14);
  uVar3 = (uint)*(byte *)(param_1 + 1) + *(int *)(*param_1 + 0xc);
  iVar2 = (**(code **)*puVar1)(puVar1,uVar3 & 0xff,param_2);
  if (-1 < iVar2) {
    return iVar2;
  }
  FUN_0ca4ef40(3,0,0x2cce3788,0x2ce0c4d0,0x2cce3780,param_2,uVar3);
  return iVar2;
}



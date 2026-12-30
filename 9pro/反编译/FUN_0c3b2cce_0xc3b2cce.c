// FUN_0c3b2cce @ 0xc3b2cce  (thumb)

undefined4 FUN_0c3b2cce(int param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *(int *)(param_2 + 0x28);
  if (*(int *)(param_1 + 0x40) == iVar3) {
    uVar1 = 0;
  }
  else {
    param_4 = (uint)((*(int *)(param_2 + 0x2c) - iVar3) * param_3) / param_4;
    iVar2 = *(int *)(param_2 + 0x30);
    bVar4 = param_4 <= (uint)(iVar2 - iVar3);
    if (bVar4) {
      iVar2 = iVar2 - param_4;
    }
    if (!bVar4) {
      *(int *)(param_1 + 0x40) = iVar3;
    }
    if (bVar4) {
      *(int *)(param_1 + 0x40) = iVar2;
    }
    uVar1 = 1;
    if (!bVar4) {
      *(int *)(param_2 + 0x30) = iVar3;
    }
  }
  return uVar1;
}



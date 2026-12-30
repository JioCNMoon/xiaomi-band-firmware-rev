// FUN_0c30c860 @ 0xc30c860  (thumb)

int FUN_0c30c860(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  iVar4 = *(int *)(param_1 + 0x110);
  if (iVar4 != 0) {
    if (*(int *)(param_1 + 0x114) == 0) {
      iVar4 = -1;
    }
    else {
      iVar2 = 1;
      iVar4 = 0;
      while ((iVar4 < param_3 && (iVar2 != 0))) {
        bVar1 = *param_2;
        *(byte *)(*(int *)(param_1 + 0x110) + *(int *)(param_1 + 0x10c)) = bVar1;
        iVar4 = iVar4 + 1;
        *(uint *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + (uint)bVar1;
        pbVar5 = param_2 + 1;
        *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) ^ (uint)*param_2;
        iVar3 = *(int *)(param_1 + 0x10c) + 1;
        *(int *)(param_1 + 0x10c) = iVar3;
        *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
        param_2 = pbVar5;
        if ((iVar3 < 0) || (*(int *)(param_1 + 0xc0) <= iVar3)) {
          iVar2 = FUN_0c30c750(param_1);
        }
      }
    }
  }
  return iVar4;
}



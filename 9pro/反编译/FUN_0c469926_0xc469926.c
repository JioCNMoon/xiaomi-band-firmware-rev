// FUN_0c469926 @ 0xc469926  (thumb)

void FUN_0c469926(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  
  uVar2 = param_2 - param_1 >> 2;
  while (uVar1 = uVar2, uVar1 != 0) {
    uVar2 = uVar1 >> 1;
    iVar4 = *(int *)(param_1 + uVar2 * 4);
    if (iVar4 == 0) {
      uVar3 = 0xffff;
    }
    else {
      uVar3 = *(ushort *)(iVar4 + 0x18);
    }
    if ((*param_3 == 0) || (uVar3 <= *(ushort *)(*param_3 + 0x18))) {
      param_1 = param_1 + uVar2 * 4 + 4;
      uVar2 = uVar1 - (uVar2 + 1);
    }
  }
  return;
}



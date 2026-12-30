// FUN_0c3be840 @ 0xc3be840  (thumb)

void FUN_0c3be840(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *(uint *)(param_1 + 0x44);
  uVar2 = *(uint *)(param_1 + 0x48);
  iVar5 = *(int *)(param_1 + 0x3c);
  iVar4 = *(int *)(param_1 + 0x40);
  if (uVar1 == 0) goto LAB_0c3be874;
  iVar6 = iVar5 - iVar4;
  uVar3 = (iVar6 * *(int *)(param_1 + 0x4c)) / (int)uVar1 + uVar2;
  if ((int)uVar1 < 1) {
    if (iVar6 < (int)uVar1) goto LAB_0c3be866;
    uVar1 = uVar3;
    if (iVar4 < iVar5) {
      uVar1 = uVar2;
    }
  }
  else if ((int)uVar1 < iVar6) {
LAB_0c3be866:
    uVar1 = uVar2 + *(int *)(param_1 + 0x4c);
  }
  else {
    uVar1 = uVar3;
    if (iVar5 < iVar4) {
      uVar1 = uVar2;
    }
  }
  for (; 0xe0f < (int)uVar1; uVar1 = uVar1 - 0xe10) {
  }
  for (; (int)uVar1 < 0; uVar1 = uVar1 + 0xe10) {
  }
LAB_0c3be874:
  if (*(ushort *)(param_1 + 0x30) != uVar1) {
    pl_PL(param_1,(int)(short)uVar1,uVar2,(uint)*(ushort *)(param_1 + 0x30),param_4);
  }
  return;
}



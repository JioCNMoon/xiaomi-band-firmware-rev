// FUN_0c40a9fe @ 0xc40a9fe  (thumb)

void FUN_0c40a9fe(ushort *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  uVar7 = (uint)(*param_1 >> 3);
  bVar1 = *(byte *)((int)param_1 + 9);
  bVar2 = *(byte *)(*(int *)(param_1 + 6) + uVar7);
  uVar6 = *param_1 & 7;
  *(byte *)(*(int *)(param_1 + 6) + uVar7) = bVar2 & ~(bVar1 << uVar6);
  *(byte *)(*(int *)(param_1 + 6) + uVar7) =
       *(byte *)(*(int *)(param_1 + 6) + uVar7) | (byte)(param_2 << uVar6);
  iVar3 = (param_2 + (uint)param_1[1]) - ((uint)bVar1 & (int)(uint)bVar2 >> uVar6);
  param_1[1] = (ushort)iVar3;
  uVar5 = (ushort)(byte)param_1[4] + *param_1;
  *param_1 = uVar5;
  if ((char)param_1[5] == '\0') {
    uVar4 = param_1[2] + 1;
  }
  else {
    uVar4 = param_1[2];
  }
  param_1[2] = uVar4;
  uVar4 = param_1[3];
  bVar8 = uVar4 <= uVar5;
  if (bVar8) {
    iVar3 = 1;
    uVar5 = uVar5 - uVar4;
  }
  if (bVar8) {
    *(char *)(param_1 + 5) = (char)iVar3;
    *param_1 = uVar5;
  }
  return;
}



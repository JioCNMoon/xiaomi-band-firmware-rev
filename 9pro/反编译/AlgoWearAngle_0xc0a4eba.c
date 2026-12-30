// AlgoWearAngle @ 0xc0a4eba  (thumb)

void AlgoWearAngle(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar3 = param_1[0x1a];
  uVar1 = (uint)*(byte *)(*param_1 + 5);
  iVar2 = iVar3 + 3;
  bVar5 = uVar1 == 1;
  if (!bVar5) {
    uVar1 = iVar3 - 8;
  }
  if (bVar5) {
    param_1[0x19] = iVar2;
    iVar4 = iVar3 + 0xd;
    param_1[0x1b] = iVar3 + 0xb;
    param_1[0x1c] = iVar3 + 0xb;
  }
  else {
    iVar4 = iVar3 + 5;
    param_1[0x1b] = iVar2;
    param_1[0x1c] = iVar2;
  }
  param_1[0x1d] = iVar4;
  param_1[0x1e] = iVar4;
  if (!bVar5) {
    param_1[0x19] = uVar1;
  }
  return;
}



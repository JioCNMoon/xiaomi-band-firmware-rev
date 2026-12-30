// FUN_0c45d914 @ 0xc45d914  (thumb)

void FUN_0c45d914(uint *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  
  bVar1 = (byte)*param_1;
  if ((bVar1 & 1) == 0) {
    uVar3 = (uint)(bVar1 >> 1);
    if (param_2 <= bVar1 >> 1) {
      *(byte *)((int)param_1 + param_2 + 1) = bVar1 & 1;
      *(byte *)param_1 = (byte)(param_2 << 1);
      return;
    }
    iVar2 = 10;
  }
  else {
    uVar3 = param_1[1];
    if (param_2 <= uVar3) {
      *(undefined1 *)(param_1[2] + param_2) = 0;
      param_1[1] = param_2;
      return;
    }
    iVar2 = (*param_1 & 0xfffffffe) - 1;
  }
  if (iVar2 - uVar3 < param_2 - uVar3) {
    FUN_0c45d878(param_1,iVar2,param_2 - iVar2,uVar3,uVar3);
  }
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    pbVar4 = (byte *)param_1[2];
  }
  else {
    pbVar4 = (byte *)((int)param_1 + 1);
  }
  func_0x0c4349c0(pbVar4 + uVar3,0,param_2 - uVar3);
  bVar5 = -1 < (int)((uint)(byte)*param_1 << 0x1f);
  if (bVar5) {
    *(byte *)param_1 = (byte)(param_2 << 1);
  }
  if (!bVar5) {
    param_1[1] = param_2;
  }
  pbVar4[param_2] = 0;
  return;
}



// FUN_0c477d7a @ 0xc477d7a  (thumb)

void FUN_0c477d7a(uint *param_1,uint *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  
  if (param_1 == param_2) {
    return;
  }
  bVar1 = (byte)*param_1;
  bVar2 = (byte)*param_2;
  bVar9 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    if ((bVar2 & 1) == 0) {
      uVar3 = param_2[1];
      uVar6 = param_2[2];
      *param_1 = *param_2;
      param_1[1] = uVar3;
      param_1[2] = uVar6;
      return;
    }
    uVar3 = param_2[1];
    pbVar4 = (byte *)param_2[2];
    if (uVar3 < 0xb) {
      *(byte *)param_1 = (byte)(uVar3 << 1);
      FUN_0c06edf0((byte *)((int)param_1 + 1),pbVar4,uVar3);
      ((byte *)((int)param_1 + 1))[uVar3] = bVar9;
      return;
    }
    iVar5 = 10;
    uVar8 = (uint)(bVar1 >> 1);
    iVar7 = uVar3 - 10;
  }
  else {
    if ((bVar2 & 1) == 0) {
      pbVar4 = (byte *)((int)param_2 + 1);
      uVar3 = (uint)(bVar2 >> 1);
    }
    else {
      uVar3 = param_2[1];
      pbVar4 = (byte *)param_2[2];
    }
    uVar6 = *param_1 & 0xfffffffe;
    if (uVar3 < uVar6) {
      uVar6 = param_1[2];
      param_1[1] = uVar3;
      FUN_0c06edf0(uVar6,pbVar4,uVar3);
      *(undefined1 *)(uVar6 + uVar3) = 0;
      return;
    }
    uVar8 = param_1[1];
    bVar9 = 0;
    iVar5 = uVar6 - 1;
    iVar7 = (1 - uVar6) + uVar3;
  }
  FUN_0c078200(param_1,iVar5,iVar7,uVar8,bVar9,uVar8,uVar3,pbVar4);
  return;
}



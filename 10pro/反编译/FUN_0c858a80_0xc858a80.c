// FUN_0c858a80 @ 0xc858a80  (thumb)

uint * FUN_0c858a80(uint *param_1,uint *param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar3 = param_2[1];
    pbVar8 = (byte *)param_2[2];
    if (uVar3 == 0) {
      *(undefined1 *)param_1 = 0;
      *(byte *)((int)param_1 + 1) = *pbVar8;
      return param_1;
    }
  }
  else {
    uVar3 = (uint)(byte)((byte)*param_2 >> 1);
    if (uVar3 == 0) goto LAB_0c858b08;
    pbVar8 = (byte *)((int)param_2 + 1);
  }
  pbVar6 = pbVar8;
  do {
    pbVar5 = pbVar6 + 1;
    if (*pbVar6 != 0x20) {
      iVar4 = (int)pbVar6 - (int)pbVar8;
      goto LAB_0c858aae;
    }
    pbVar6 = pbVar5;
  } while (pbVar8 + uVar3 != pbVar5);
  iVar4 = -1;
LAB_0c858aae:
  FUN_0c15d810(param_2,0,iVar4);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar3 = param_2[1];
    pbVar8 = (byte *)param_2[2];
  }
  else {
    pbVar8 = (byte *)((int)param_2 + 1);
    uVar3 = (uint)(byte)((byte)*param_2 >> 1);
  }
  pbVar6 = pbVar8 + uVar3;
  do {
    if (pbVar8 == pbVar6) {
      pbVar6 = (byte *)0x0;
      goto LAB_0c858ad6;
    }
    pbVar6 = pbVar6 + -1;
  } while (*pbVar6 == 0x20);
  pbVar6 = pbVar6 + (1 - (int)pbVar8);
LAB_0c858ad6:
  FUN_0c15d810(param_2,pbVar6,0xffffffff);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar3 = param_2[1];
    uVar9 = param_2[2];
    if (uVar3 < 0xb) {
      puVar1 = (undefined1 *)((int)param_1 + 1);
      *(char *)param_1 = (char)(uVar3 << 1);
    }
    else {
      if (0xffffffef < uVar3) {
        puVar2 = (uint *)heapcheck();
        FUN_0c824ccc();
        return puVar2;
      }
      uVar7 = uVar3 + 0x10 & 0xfffffff0;
      puVar1 = (undefined1 *)FUN_0c689664(uVar7);
      *param_1 = uVar7 | 1;
      param_1[1] = uVar3;
      param_1[2] = (uint)puVar1;
    }
    func_0x0c4c7d80(puVar1,uVar9,uVar3 + 1);
    return param_1;
  }
LAB_0c858b08:
  uVar3 = param_2[1];
  uVar9 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  param_1[2] = uVar9;
  return param_1;
}



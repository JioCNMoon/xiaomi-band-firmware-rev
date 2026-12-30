// FUN_0c151db8 @ 0xc151db8  (thumb)

void FUN_0c151db8(byte *param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  
  bVar1 = *param_1;
  bVar8 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar3 = (uint)(bVar1 >> 1);
  }
  else {
    uVar3 = *(uint *)(param_1 + 4);
  }
  if ((uVar3 != 0) && (4 < (int)param_3 - (int)param_2)) {
    puVar10 = param_3 + -1;
    if ((param_3 != param_2) && (puVar4 = puVar10, puVar11 = param_2, param_2 < puVar10)) {
      do {
        uVar3 = *puVar11;
        puVar12 = puVar11 + 1;
        *puVar11 = *puVar4;
        puVar5 = puVar4 + -1;
        *puVar4 = uVar3;
        puVar4 = puVar5;
        puVar11 = puVar12;
      } while (puVar12 < puVar5);
      bVar8 = *param_1 & 1;
    }
    if (bVar8 == 0) {
      pbVar6 = param_1 + 1;
      uVar3 = (uint)(*param_1 >> 1);
    }
    else {
      uVar3 = *(uint *)(param_1 + 4);
      pbVar6 = *(byte **)(param_1 + 8);
    }
    uVar9 = (uint)*pbVar6;
    if (param_2 < puVar10) {
      uVar13 = uVar9 - 1;
      pbVar7 = pbVar6;
      do {
        uVar2 = uVar13 & 0xff;
        if ((uVar2 < 0xfe) && (uVar9 != *param_2)) goto LAB_0c151e50;
        param_2 = param_2 + 1;
        if (1 < (int)(pbVar6 + (uVar3 - (int)pbVar7))) {
          uVar9 = (uint)pbVar7[1];
          pbVar7 = pbVar7 + 1;
          uVar13 = uVar9 - 1;
          uVar2 = uVar13 & 0xff;
        }
      } while (param_2 < puVar10);
    }
    else {
      uVar2 = uVar9 - 1 & 0xff;
    }
    if ((uVar2 < 0xfe) && ((uVar9 < param_3[-1] || (param_3[-1] == 0)))) {
LAB_0c151e50:
      *param_4 = 4;
    }
  }
  return;
}



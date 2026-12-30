// FUN_0c06f092 @ 0xc06f092  (thumb)

void FUN_0c06f092(byte *param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar1 = *(uint *)(param_1 + 4);
  }
  else {
    uVar1 = (uint)(*param_1 >> 1);
  }
  if ((uVar1 != 0) && (4 < (int)param_3 - (int)param_2)) {
    puVar2 = param_3 + -1;
    puVar6 = param_2;
    if (param_3 != param_2) {
      for (; puVar6 < puVar2; puVar6 = puVar6 + 1) {
        uVar1 = *puVar6;
        *puVar6 = *puVar2;
        *puVar2 = uVar1;
        puVar2 = puVar2 + -1;
      }
    }
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      uVar1 = *(uint *)(param_1 + 4);
      pbVar4 = *(byte **)(param_1 + 8);
      pbVar5 = pbVar4;
    }
    else {
      pbVar4 = param_1 + 1;
      uVar1 = (uint)(*param_1 >> 1);
      pbVar5 = pbVar4;
    }
    while( true ) {
      uVar7 = (uint)*pbVar4;
      uVar3 = uVar7 - 1 & 0xff;
      if (param_3 + -1 <= param_2) break;
      if ((uVar3 < 0xfe) && (uVar7 != *param_2)) goto LAB_0c06f104;
      if (1 < (int)(pbVar5 + (uVar1 - (int)pbVar4))) {
        pbVar4 = pbVar4 + 1;
      }
      param_2 = param_2 + 1;
    }
    if ((uVar3 < 0xfe) && ((uVar7 < param_3[-1] || (param_3[-1] == 0)))) {
LAB_0c06f104:
      *param_4 = 4;
    }
  }
  return;
}



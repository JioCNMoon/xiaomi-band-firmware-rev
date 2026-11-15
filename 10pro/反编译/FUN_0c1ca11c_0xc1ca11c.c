// FUN_0c1ca11c @ 0xc1ca11c  (FUN_0c3a2658)

undefined4 FUN_0c1ca11c(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar3 = (byte *)param_1[2];
  pbVar6 = (byte *)param_1[3];
  if (pbVar3 < pbVar6) {
    pbVar5 = pbVar3 + 1;
    uVar1 = *pbVar3 & 0x7f;
    if ((int)((uint)*pbVar3 << 0x18) < 0) {
      if (pbVar6 <= pbVar5) goto LAB_0c1ca184;
      pbVar5 = pbVar3 + 2;
      uVar1 = uVar1 | (pbVar3[1] & 0x7f) << 7;
      if ((int)((uint)pbVar3[1] << 0x18) < 0) {
        if (pbVar6 <= pbVar5) goto LAB_0c1ca184;
        pbVar5 = pbVar3 + 3;
        uVar1 = uVar1 | (pbVar3[2] & 0x7f) << 0xe;
        if ((int)((uint)pbVar3[2] << 0x18) < 0) {
          if (pbVar6 <= pbVar5) goto LAB_0c1ca184;
          pbVar5 = pbVar3 + 4;
          uVar1 = uVar1 | (pbVar3[3] & 0x7f) << 0x15;
          if ((int)((uint)pbVar3[3] << 0x18) < 0) {
            if ((pbVar6 <= pbVar5) || ((char)pbVar3[4] < '\0')) goto LAB_0c1ca184;
            pbVar5 = pbVar3 + 5;
            uVar1 = uVar1 | (uint)pbVar3[4] << 0x1c;
          }
        }
      }
    }
    pbVar3 = pbVar5 + -(int)pbVar3;
    if (-1 < (int)pbVar3) {
      param_1[2] = (int)pbVar5;
      uVar4 = uVar1 >> 1;
      if ((int)(uVar1 << 0x1f) < 0) {
        uVar4 = uVar4 | 0x80000000;
      }
      else {
        if ((char)param_1[0xc] != '\0') goto LAB_0c1ca1ae;
        if (uVar4 < (uint)param_1[4]) {
          if (uVar4 < 0xd4) goto LAB_0c1ca1ae;
        }
        else {
          uVar4 = uVar4 - param_1[4];
          if ((uint)param_1[5] <= uVar4) {
            func_0x0c1c9e88(*param_1,0x2cb3af24,(int)pbVar5 - param_1[1],pbVar5,param_4);
            *param_2 = 0;
            goto LAB_0c1ca188;
          }
          uVar4 = *(uint *)(param_1[6] + uVar4 * 4);
          if ((int)uVar4 < 0xd4) goto LAB_0c1ca1ae;
        }
        piVar2 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar4 * 4);
        *piVar2 = *piVar2 + 1;
      }
LAB_0c1ca1ae:
      *param_2 = uVar4;
      return 0;
    }
  }
LAB_0c1ca184:
  if (param_1[7] == 0) {
    func_0x0c1c9e88(*param_1,0x2cb3af00,pbVar3,0,param_4);
  }
LAB_0c1ca188:
  param_1[7] = -1;
  return 0xffffffff;
}



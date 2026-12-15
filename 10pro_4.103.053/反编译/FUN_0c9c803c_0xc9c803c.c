// FUN_0c9c803c @ 0xc9c803c  (thumb)

void FUN_0c9c803c(undefined4 *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    if (*(int *)(param_2 + 4) == 0) goto LAB_0c9c80b6;
    pbVar1 = *(byte **)(param_2 + 8);
    pbVar3 = pbVar1 + *(int *)(param_2 + 4);
    if (pbVar1 == pbVar3) goto LAB_0c9c80b6;
    if (pbVar1 != (byte *)0x0) goto LAB_0c9c8094;
  }
  else {
    uVar4 = (uint)(*param_2 >> 1);
    if (uVar4 == 0) goto LAB_0c9c80b6;
    pbVar1 = param_2 + 1;
    pbVar3 = pbVar1 + uVar4;
LAB_0c9c8094:
    if (*pbVar1 == 0x2f) {
      pbVar2 = pbVar1;
      if (pbVar1 < pbVar3) {
        do {
          pbVar2 = pbVar2 + 1;
          if (pbVar2 == pbVar3) goto LAB_0c9c80b6;
        } while (*pbVar2 == 0x2f);
      }
      else {
        do {
          pbVar2 = pbVar2 + -1;
          if (pbVar3 == pbVar2) goto LAB_0c9c80b6;
        } while (*pbVar2 == 0x2f);
      }
      if (pbVar2 == pbVar3) {
LAB_0c9c80b6:
        *param_1 = 0;
        param_1[1] = 0;
        return;
      }
    }
  }
  pbVar2 = pbVar1 + -1;
  pbVar5 = pbVar3 + -1;
  if (pbVar2 == pbVar5) {
LAB_0c9c80be:
    *param_1 = 0x2ccef414;
    param_1[1] = 0;
    return;
  }
  if (pbVar3[-1] != 0x2f) {
    pbVar1 = pbVar3;
    if (pbVar5 < pbVar2) {
      do {
        pbVar5 = pbVar1;
        if (pbVar2 == pbVar5) break;
        pbVar1 = pbVar5 + 1;
      } while (*pbVar5 != 0x2f);
    }
    else {
      for (pbVar5 = pbVar3 + -2; (pbVar2 != pbVar5 && (*pbVar5 != 0x2f)); pbVar5 = pbVar5 + -1) {
      }
    }
    *param_1 = pbVar5 + 1;
    param_1[1] = (int)pbVar3 - (int)(pbVar5 + 1);
    return;
  }
  if (pbVar5 < pbVar2) {
    for (; pbVar2 != pbVar3; pbVar3 = pbVar3 + 1) {
      if (*pbVar3 != 0x2f) goto LAB_0c9c80dc;
    }
  }
  else {
    for (pbVar3 = pbVar3 + -2; pbVar3 != pbVar2; pbVar3 = pbVar3 + -1) {
      if (*pbVar3 != 0x2f) goto LAB_0c9c80dc;
    }
  }
LAB_0c9c80e0:
  if (*pbVar1 != 0x5c) {
    *param_1 = 0x2cbef188;
    param_1[1] = 1;
    return;
  }
  *param_1 = 0x2cd053f8;
  param_1[1] = 1;
  return;
LAB_0c9c80dc:
  if (pbVar2 != pbVar3) goto LAB_0c9c80be;
  goto LAB_0c9c80e0;
}



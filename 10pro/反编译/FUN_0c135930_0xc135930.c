// FUN_0c135930 @ 0xc135930  (thumb)

undefined4 FUN_0c135930(int *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  
  if (param_3 == (undefined4 *)0x0) {
LAB_0c13596e:
    *(undefined1 *)(param_1 + 5) = 0;
    return 0xffffffff;
  }
  pbVar5 = (byte *)*param_3;
  pbVar2 = (byte *)param_1[4];
  if (pbVar5 == (byte *)0x0) {
LAB_0c135986:
    param_1[3] = (uint)*pbVar2;
    return 0x3f;
  }
  iVar8 = 0;
  pbVar9 = pbVar2;
  do {
    while( true ) {
      bVar1 = *pbVar9;
      if (bVar1 != 0x3d) break;
      if (*pbVar5 == 0) {
        param_1[4] = 0;
        param_1[2] = param_1[2] + 1;
        iVar7 = param_3[1];
        if (iVar7 == 0) goto LAB_0c1359d2;
        if (1 < iVar7 - 1U) goto LAB_0c13596e;
        *param_1 = (int)(pbVar9 + 1);
        goto LAB_0c1359a8;
      }
LAB_0c13597c:
      param_3 = param_3 + 4;
      pbVar5 = (byte *)*param_3;
      iVar8 = iVar8 + 1;
      pbVar9 = pbVar2;
      if (pbVar5 == (byte *)0x0) goto LAB_0c135986;
    }
    if (bVar1 != *pbVar5) goto LAB_0c13597c;
    pbVar5 = pbVar5 + 1;
    pbVar9 = pbVar9 + 1;
  } while (bVar1 != 0);
  iVar6 = param_3[1];
  if (iVar6 == 1) {
    iVar6 = param_1[2];
    pcVar4 = *(char **)(param_2 + (iVar6 + 1) * 4);
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '-')) {
      iVar7 = 0;
      param_1[2] = iVar6 + 1;
      param_1[4] = 0;
LAB_0c1359d2:
      *param_1 = iVar7;
      return 0x3f;
    }
  }
  else {
    if (iVar6 != 2) {
      if (iVar6 != 0) goto LAB_0c13596e;
      param_1[4] = 0;
      param_1[2] = param_1[2] + 1;
      goto LAB_0c1359a8;
    }
    iVar6 = param_1[2];
    pcVar4 = *(char **)(param_2 + (iVar6 + 1) * 4);
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '-')) {
      param_1[2] = iVar6 + 1;
      param_1[4] = 0;
      *param_1 = 0;
      goto LAB_0c1359a8;
    }
  }
  param_1[2] = iVar6 + 2;
  *param_1 = (int)pcVar4;
  param_1[4] = 0;
LAB_0c1359a8:
  uVar3 = param_3[3];
  if ((undefined4 *)param_3[2] != (undefined4 *)0x0) {
    *(undefined4 *)param_3[2] = uVar3;
    uVar3 = 0;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar8;
    return uVar3;
  }
  return uVar3;
}



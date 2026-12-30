// FUN_0c459c74 @ 0xc459c74  (thumb)

undefined4 FUN_0c459c74(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar9;
  byte bVar10;
  byte *pbVar8;
  
  if (param_3 == (undefined4 *)0x0) {
LAB_0c459d3a:
    *(undefined1 *)(param_1 + 5) = 0;
    return 0xffffffff;
  }
  do {
    puVar4 = param_3;
    pbVar9 = (byte *)*puVar4;
    pbVar8 = (byte *)param_1[4];
    if (pbVar9 == (byte *)0x0) {
      param_1[3] = (uint)*(byte *)param_1[4];
      return 0x3f;
    }
    do {
      pbVar7 = pbVar8 + 1;
      bVar1 = *pbVar8;
      bVar2 = *pbVar9;
      bVar10 = bVar1;
      if (bVar1 == 0x3d) {
        bVar10 = 0;
      }
    } while ((bVar10 == bVar2) && (pbVar8 = pbVar7, pbVar9 = pbVar9 + 1, bVar10 != 0));
    if (bVar1 != 0x3d) {
      pbVar7 = (byte *)0x0;
    }
    param_3 = puVar4 + 4;
  } while (bVar10 != bVar2);
  if (pbVar7 != (byte *)0x0) {
    param_1[4] = 0;
    param_1[2] = param_1[2] + 1;
    if (puVar4[1] == 0) {
      *param_1 = 0;
      return 0x3f;
    }
    if (1 < puVar4[1] - 1) goto LAB_0c459d3a;
    *param_1 = pbVar7;
    goto LAB_0c459cd6;
  }
  iVar5 = puVar4[1];
  if (iVar5 == 1) {
LAB_0c459d18:
    iVar5 = param_1[2] + 1;
    pcVar6 = *(char **)(param_2 + iVar5 * 4);
    if ((pcVar6 == (char *)0x0) || (*pcVar6 == '-')) {
      param_1[4] = 0;
      *param_1 = 0;
      param_1[2] = iVar5;
      return 0x3f;
    }
    param_1[4] = 0;
    *param_1 = pcVar6;
    iVar5 = param_1[2] + 2;
  }
  else if (iVar5 == 2) {
    iVar5 = param_1[2] + 1;
    pcVar6 = *(char **)(param_2 + iVar5 * 4);
    if ((pcVar6 != (char *)0x0) && (*pcVar6 != '-')) goto LAB_0c459d18;
    param_1[4] = 0;
    *param_1 = 0;
  }
  else {
    if (iVar5 != 0) goto LAB_0c459d3a;
    param_1[4] = 0;
    iVar5 = param_1[2] + 1;
  }
  param_1[2] = iVar5;
LAB_0c459cd6:
  uVar3 = puVar4[3];
  if ((undefined4 *)puVar4[2] != (undefined4 *)0x0) {
    *(undefined4 *)puVar4[2] = uVar3;
    uVar3 = 0;
  }
  return uVar3;
}



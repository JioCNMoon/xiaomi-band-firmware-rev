// FUN_0c14d300 @ 0xc14d300  (thumb)

uint FUN_0c14d300(int *param_1,byte param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  bool bVar17;
  
  pbVar10 = (byte *)param_1[6];
  pbVar6 = (byte *)param_1[7];
  iVar14 = param_1[2];
  iVar13 = param_1[3];
  if (pbVar10 == pbVar6) {
    if (-1 < param_1[0xc] << 0x1b) {
      return 0xffffffff;
    }
    iVar2 = param_1[5];
    iVar7 = param_1[0xb];
    uVar5 = (uint)*(byte *)(param_1 + 8) << 0x1f;
    if ((int)uVar5 < 0) {
      iVar4 = param_1[9];
      iVar9 = iVar4 + 1;
      if ((param_1[8] & 0xfffffffeU) - 1 == iVar4) goto LAB_0c14d464;
LAB_0c14d432:
      param_1[9] = iVar9;
      puVar11 = (undefined2 *)(iVar4 + param_1[10]);
    }
    else {
      bVar1 = *(byte *)(param_1 + 8) >> 1;
      if (bVar1 == 10) {
        iVar9 = 0xb;
        iVar4 = 10;
LAB_0c14d464:
        FUN_0c15d528(param_1 + 8,iVar4,1,iVar4,iVar4,0,0);
        uVar5 = extraout_r1_00;
        goto LAB_0c14d432;
      }
      *(byte *)(param_1 + 8) = (bVar1 + 1) * '\x02';
      puVar11 = (undefined2 *)((int)param_1 + bVar1 + 0x21);
    }
    *puVar11 = 0;
    bVar1 = *(byte *)(param_1 + 8);
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar15 = (param_1[8] & 0xfffffffeU) - 1;
      uVar3 = param_1[9];
      iVar12 = param_1[10];
      if (uVar3 < uVar15) {
        iVar9 = uVar15 - uVar3;
        iVar4 = uVar3 + iVar12;
LAB_0c14d442:
        func_0x0c4c8980(iVar4,0,iVar9);
        uVar5 = extraout_r1;
        if ((*(byte *)(param_1 + 8) & 1) == 0) {
          *(char *)(param_1 + 8) = (char)(uVar15 << 1);
          goto LAB_0c14d3b4;
        }
      }
      param_1[9] = uVar15;
    }
    else {
      if (bVar1 < 0x14) {
        uVar15 = 10;
        iVar12 = (int)param_1 + 0x21;
        iVar9 = 10 - (uint)(bVar1 >> 1);
        iVar4 = (uint)(bVar1 >> 1) + iVar12;
        goto LAB_0c14d442;
      }
      uVar15 = 10;
      *(undefined1 *)(param_1 + 8) = 0x14;
      iVar12 = (int)param_1 + 0x21;
    }
LAB_0c14d3b4:
    *(undefined1 *)(iVar12 + uVar15) = 0;
    bVar1 = *(byte *)(param_1 + 8);
    bVar17 = (bVar1 & 1) == 0;
    if (bVar17) {
      iVar4 = (int)param_1 + 0x21;
    }
    else {
      uVar5 = param_1[9];
      iVar4 = param_1[10];
    }
    pbVar10 = pbVar10 + (iVar4 - iVar2);
    pbVar8 = (byte *)(iVar4 + (iVar7 - iVar2));
    pbVar16 = pbVar10 + 1;
    if (bVar17) {
      uVar5 = (uint)(bVar1 >> 1);
    }
    if (pbVar8 < pbVar16) {
      pbVar8 = pbVar16;
    }
    pbVar6 = (byte *)(uVar5 + iVar4);
    param_1[5] = iVar4;
    param_1[6] = (int)pbVar10;
    param_1[7] = (int)pbVar6;
    param_1[0xb] = (int)pbVar8;
    if (param_1[0xc] << 0x1c < 0) goto LAB_0c14d330;
  }
  else {
    pbVar16 = pbVar10 + 1;
    pbVar8 = (byte *)param_1[0xb];
    if ((byte *)param_1[0xb] < pbVar16) {
      pbVar8 = pbVar16;
    }
    param_1[0xb] = (int)pbVar8;
    if (-1 < param_1[0xc] << 0x1c) goto LAB_0c14d34e;
    bVar1 = *(byte *)(param_1 + 8);
LAB_0c14d330:
    if ((bVar1 & 1) == 0) {
      iVar2 = (int)param_1 + 0x21;
    }
    else {
      iVar2 = param_1[10];
    }
    param_1[2] = iVar2;
    param_1[3] = (iVar13 - iVar14) + iVar2;
    param_1[4] = (int)pbVar8;
  }
  if (pbVar6 == pbVar10) {
    uVar5 = (**(code **)(*param_1 + 0x34))(param_1,param_2);
    return uVar5;
  }
LAB_0c14d34e:
  param_1[6] = (int)pbVar16;
  *pbVar10 = param_2;
  return (uint)param_2;
}



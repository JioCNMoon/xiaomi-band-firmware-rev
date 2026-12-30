// FUN_0c04d988 @ 0xc04d988  (thumb)

int FUN_0c04d988(byte *param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6,
                int param_7)

{
  short sVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  
  if (((param_2 < 0) || (param_3 <= param_2)) || (*(int *)(param_1 + 4) < param_3)) {
    return -1;
  }
  uVar12 = param_3 - param_2;
  pbVar11 = param_1 + param_2 * 2 + 200;
  if (param_6 == 0) {
    iVar5 = 0;
    iVar4 = 0;
    if (uVar12 == 1) goto LAB_0c04da7c;
LAB_0c04d9c0:
    if (uVar12 == 2) {
      iVar8 = (int)*(short *)(pbVar11 + 2);
      iVar5 = (int)*(short *)(param_1 + param_2 * 2 + 200);
      if (iVar8 == iVar5) {
        iVar4 = iVar4 + iVar8 * 2 + 1;
        if (param_5 < iVar4) {
          return -2;
        }
        *param_4 = *param_1 & 0xfc | 1;
        pbVar13 = param_4 + 1;
      }
      else {
        iVar9 = iVar8 + iVar5 + 2;
        if (0xfb < iVar5) {
          iVar9 = iVar8 + iVar5 + 3;
        }
        iVar4 = iVar4 + iVar9;
        if (param_5 < iVar4) {
          return -2;
        }
        *param_4 = *param_1 & 0xfc | 2;
        iVar5 = FUN_0c04d440((int)*(short *)(param_1 + param_2 * 2 + 200),param_4 + 1);
        pbVar13 = param_4 + 1 + iVar5;
      }
      goto LAB_0c04da98;
    }
    pbVar13 = param_4;
    if ((int)uVar12 < 3) goto LAB_0c04da98;
  }
  else {
    if (*(short *)(pbVar11 + (uVar12 + 0x7fffffff) * 2) < 0xfc) {
      iVar5 = 1;
    }
    else {
      iVar5 = 2;
    }
    iVar4 = iVar5;
    if (uVar12 != 1) goto LAB_0c04d9c0;
LAB_0c04da7c:
    iVar4 = iVar5 + *(short *)(param_1 + param_2 * 2 + 200) + 1;
    if (param_5 < iVar4) {
      return -2;
    }
    *param_4 = *param_1 & 0xfc;
    pbVar13 = param_4 + 1;
LAB_0c04da98:
    if ((param_7 == 0) || (param_5 <= iVar4)) goto joined_r0x0c04dbfc;
  }
  if (param_6 == 0) {
    iVar4 = 2;
    iVar5 = 0;
  }
  else if (*(short *)(pbVar11 + (uVar12 + 0x7fffffff) * 2) < 0xfc) {
    iVar4 = 3;
    iVar5 = 1;
  }
  else {
    iVar4 = 4;
    iVar5 = 2;
  }
  if (1 < (int)uVar12) {
    pbVar13 = pbVar11;
    do {
      pbVar13 = pbVar13 + 2;
      if ((int)*(short *)pbVar13 != (int)*(short *)(param_1 + param_2 * 2 + 200)) {
        pbVar13 = pbVar11 + -2;
        goto LAB_0c04da08;
      }
    } while (pbVar13 != pbVar11 + uVar12 * 2 + -2);
  }
  iVar4 = uVar12 * (int)*(short *)(param_1 + param_2 * 2 + 200) + iVar5 + 2;
  if (param_5 < iVar4) {
    return -2;
  }
  pbVar13 = param_4 + 2;
  *param_4 = *param_1 | 3;
  param_4[1] = (byte)uVar12;
  if ((param_7 == 0) || (iVar5 = param_5 - iVar4, iVar5 == 0)) goto joined_r0x0c04dbfc;
  bVar3 = false;
  uVar2 = uVar12;
LAB_0c04db5a:
  pbVar10 = param_4 + 2;
  param_4[1] = (byte)uVar2 | 0x40;
  uVar2 = (iVar5 + -1) / 0xff;
  if (0xff < iVar5) {
    if (iVar5 < 0x3fd) {
      uVar7 = 0;
      pbVar13 = pbVar10;
LAB_0c04dba2:
      *pbVar13 = 0xff;
      if (((int)(uVar7 + 1) < (int)uVar2) && (pbVar13[1] = 0xff, (int)(uVar7 + 2) < (int)uVar2)) {
        pbVar13[2] = 0xff;
      }
    }
    else {
      pbVar13 = pbVar10;
      do {
        pbVar6 = pbVar13 + 4;
        pbVar13[0] = 0xff;
        pbVar13[1] = 0xff;
        pbVar13[2] = 0xff;
        pbVar13[3] = 0xff;
        pbVar13 = pbVar6;
      } while (pbVar6 != pbVar10 + (uVar2 & 0xfffffffc));
      uVar7 = uVar2 & 0xfffffffc;
      pbVar13 = pbVar10 + uVar7;
      if (uVar7 != uVar2) goto LAB_0c04dba2;
    }
    pbVar10 = pbVar10 + uVar2;
  }
  pbVar13 = pbVar10 + 1;
  *pbVar10 = (char)uVar2 + (char)(iVar5 + -1);
  iVar4 = param_5;
  if (!bVar3) goto joined_r0x0c04dbfc;
LAB_0c04dbd6:
  if ((int)(uVar12 - 1) < 1) goto joined_r0x0c04dbfc;
  goto LAB_0c04dbe2;
  while (iVar4 = (short)(sVar1 + 1) + iVar4, pbVar13 != pbVar11 + uVar12 * 2 + -4) {
LAB_0c04da08:
    pbVar13 = pbVar13 + 2;
    sVar1 = *(short *)pbVar13;
    if (0xfb < sVar1) {
      iVar4 = iVar4 + sVar1 + 2;
      if (pbVar13 == pbVar11 + uVar12 * 2 + -4) break;
      goto LAB_0c04da08;
    }
  }
  iVar4 = *(short *)(pbVar11 + (uVar12 + 0x7fffffff) * 2) + iVar4;
  if (param_5 < iVar4) {
    return -2;
  }
  pbVar13 = param_4 + 2;
  *param_4 = *param_1 | 3;
  param_4[1] = (byte)(uVar12 | 0xffffff80);
  if (param_7 != 0) {
    iVar5 = param_5 - iVar4;
    if (iVar5 != 0) {
      bVar3 = true;
      uVar2 = uVar12 | 0xffffff80;
      goto LAB_0c04db5a;
    }
    goto LAB_0c04dbd6;
  }
LAB_0c04dbe2:
  pbVar10 = pbVar11 + -2;
  pbVar6 = pbVar10 + (uVar12 - 1) * 2;
  do {
    pbVar10 = pbVar10 + 2;
    iVar5 = FUN_0c04d440((int)*(short *)pbVar10,pbVar13);
    pbVar13 = pbVar13 + iVar5;
  } while (pbVar10 != pbVar6);
joined_r0x0c04dbfc:
  if (param_6 != 0) {
    iVar5 = FUN_0c04d440((int)*(short *)(pbVar11 + (uVar12 + 0x7fffffff) * 2),pbVar13);
    pbVar13 = pbVar13 + iVar5;
  }
  if (0 < (int)uVar12) {
    pbVar10 = pbVar11 + -2;
    pbVar6 = param_1 + param_2 * 4 + 8;
    do {
      pbVar10 = pbVar10 + 2;
      func_0x0c0c7898(pbVar13,*(undefined4 *)pbVar6,(int)*(short *)pbVar10);
      pbVar13 = pbVar13 + *(short *)pbVar10;
      pbVar6 = pbVar6 + 4;
    } while (pbVar11 + uVar12 * 2 + -2 != pbVar10);
  }
  if ((param_7 != 0) && (param_4 = param_4 + param_5, pbVar13 < param_4)) {
    uVar12 = (int)param_4 - (int)pbVar13;
    if ((byte *)0x2 < param_4 + (-1 - (int)pbVar13)) {
      pbVar11 = pbVar13;
      do {
        pbVar10 = pbVar11 + 4;
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        pbVar11 = pbVar10;
      } while (pbVar13 + (uVar12 & 0xfffffffc) != pbVar10);
      pbVar13 = pbVar13 + (uVar12 & 0xfffffffc);
      if ((uVar12 & 0xfffffffc) == uVar12) {
        return iVar4;
      }
    }
    *pbVar13 = 0;
    if ((pbVar13 + 1 < param_4) && (pbVar13[1] = 0, pbVar13 + 2 < param_4)) {
      pbVar13[2] = 0;
    }
  }
  return iVar4;
}



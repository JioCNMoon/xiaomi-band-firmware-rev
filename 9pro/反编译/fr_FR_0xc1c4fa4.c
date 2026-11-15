// fr_FR @ 0xc1c4fa4  (thumb)

undefined4 fr_FR(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  int iVar16;
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  
  bVar1 = *(byte *)(param_5 + 0x12);
  sVar3 = *(short *)(param_5 + 0x10);
  iVar16 = (int)sVar3;
  FUN_0c1ba580(&sStack_30,param_5 + 8);
  iVar10 = (int)sStack_2e;
  if ((bVar1 & 1) == 0) {
    if (param_3 < iVar10) {
      return 0;
    }
    if (sStack_2a < param_3) {
      return 0;
    }
  }
  else {
    if (param_3 < iVar10) {
      return 1;
    }
    if (sStack_2a < param_3) {
      return 1;
    }
  }
  uVar11 = sStack_30 - param_2;
  if (((sStack_30 + iVar16 <= param_2) && ((int)(param_2 + param_4) <= sStack_2c - iVar16)) ||
     ((iVar10 + iVar16 <= param_3 && (param_3 <= sStack_2a - iVar16)))) {
    if ((bVar1 & 1) == 0) {
      if ((int)param_4 < (int)uVar11) {
        return 0;
      }
      if (-1 < (int)uVar11) {
        func_0x0c066740(param_1,uVar11);
      }
      uVar8 = (sStack_2c - param_2) + 1;
      if ((int)uVar8 < 1) {
        return 0;
      }
      if ((int)param_4 <= (int)uVar8) {
        if (uVar11 != 0) {
          return 2;
        }
        if (uVar8 != param_4) {
          return 2;
        }
        return 1;
      }
      uVar11 = param_4 - uVar8;
    }
    else {
      uVar8 = uVar11 & ~((int)uVar11 >> 0x1f);
      if ((int)param_4 < (int)uVar8) {
        return 2;
      }
      uVar11 = ((sStack_2c - param_2) - uVar8) + 1;
      if ((int)param_4 < (int)(uVar8 + uVar11)) {
        uVar11 = param_4 - uVar8;
      }
      if ((int)uVar11 < 0) {
        return 2;
      }
    }
    param_1 = uVar8 + param_1;
    goto LAB_0c1c5050;
  }
  sVar5 = (short)param_3 - sStack_2e;
  iVar10 = (int)sVar5;
  sStack_2e = sStack_2e + -1;
  if (iVar16 <= iVar10) {
    sStack_2e = sStack_2e - sStack_2a;
  }
  if (iVar16 <= iVar10) {
    sStack_2a = sVar5 + sStack_2e;
  }
  iVar9 = *(int *)(param_5 + 0x14);
  if (iVar10 < iVar16) {
    sStack_2e = sStack_2e - (short)param_3;
  }
  if (iVar10 < iVar16) {
    sStack_2a = sStack_2e;
  }
  iVar10 = (int)(short)(sStack_2a + sVar3);
  uVar2 = *(ushort *)(*(int *)(iVar9 + 0xc) + iVar10 * 2);
  sVar5 = *(short *)(*(int *)(iVar9 + 8) + iVar10 * 2);
  iVar13 = *(int *)(iVar9 + 4) + (uint)uVar2;
  sVar4 = ((((sStack_2c + 1) - sStack_30) + (short)uVar11) - sVar3) + sVar5;
  uVar8 = (uint)sVar4;
  sVar5 = (sVar3 + (short)uVar11 + -1) - sVar5;
  iVar16 = (int)(short)(*(short *)(*(int *)(iVar9 + 0xc) + (iVar10 + 1) * 2) - uVar2);
  iVar10 = (int)sVar5;
  if ((bVar1 & 1) == 0) {
    puVar15 = (undefined1 *)(iVar13 + iVar16);
    uVar11 = uVar8;
    for (iVar9 = iVar10; (short)(sVar5 - (short)iVar9) < iVar16; iVar9 = iVar9 + -1) {
      puVar15 = puVar15 + -1;
      uVar7 = *puVar15;
      if ((-1 < (int)uVar11) && ((int)uVar11 < (int)param_4)) {
        uVar6 = FUN_0c1c04e8(uVar7,*(undefined1 *)(param_1 + uVar11));
        *(undefined1 *)(param_1 + uVar11) = uVar6;
      }
      if ((-1 < iVar9) && (iVar9 < (int)param_4)) {
        uVar7 = FUN_0c1c04e8(uVar7,*(undefined1 *)(param_1 + iVar9));
        *(undefined1 *)(param_1 + iVar9) = uVar7;
      }
      uVar11 = uVar11 + 1;
    }
    if (-1 < iVar16) {
      uVar8 = uVar8 + iVar16;
    }
    if ((int)param_4 <= (int)uVar8) {
      uVar8 = param_4;
    }
    uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
    func_0x0c066740(param_1 + uVar8,param_4 - uVar8);
    uVar11 = (iVar10 - iVar16) + 1;
    if ((int)param_4 <= (int)uVar11) {
      uVar11 = param_4;
    }
    uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
    goto LAB_0c1c5050;
  }
  pbVar14 = (byte *)(iVar13 + iVar16 + -1);
  uVar11 = uVar8;
  for (iVar9 = iVar10; (short)(sVar5 - (short)iVar9) < iVar16; iVar9 = iVar9 + -1) {
    bVar1 = *pbVar14;
    if ((-1 < (int)uVar11) && ((int)uVar11 < (int)param_4)) {
      uVar7 = FUN_0c1c04e8(~bVar1,*(undefined1 *)(param_1 + uVar11));
      *(undefined1 *)(param_1 + uVar11) = uVar7;
    }
    if ((-1 < iVar9) && (iVar9 < (int)param_4)) {
      uVar7 = FUN_0c1c04e8(~bVar1,*(undefined1 *)(param_1 + iVar9));
      *(undefined1 *)(param_1 + iVar9) = uVar7;
    }
    uVar11 = uVar11 + 1;
    pbVar14 = pbVar14 + -1;
  }
  uVar12 = iVar10 + 1U;
  if ((int)param_4 <= (int)(iVar10 + 1U)) {
    uVar12 = param_4;
  }
  uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
  if ((int)uVar8 < (int)param_4) {
    if ((int)uVar8 < (int)uVar12) {
LAB_0c1c5222:
      uVar11 = 0;
    }
    else {
      uVar11 = (uint)(short)(sVar4 - (short)uVar12);
    }
  }
  else {
    if ((int)param_4 < (int)uVar12) goto LAB_0c1c5222;
    uVar11 = (uint)(short)((short)param_4 - (short)uVar12);
  }
  param_1 = param_1 + uVar12;
LAB_0c1c5050:
  func_0x0c066740(param_1,uVar11);
  return 2;
}



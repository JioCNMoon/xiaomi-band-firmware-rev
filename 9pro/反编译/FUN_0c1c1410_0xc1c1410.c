//  @ 0xc1c1410  (thumb)

byte * FUN_0c1c1410(undefined4 param_1,int param_2,uint param_3,int param_4,short param_5,
                   int param_6)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  short sVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined2 auStack_40 [2];
  int iStack_3c;
  int aiStack_38 [5];
  
  uVar4 = (uint)*(byte *)(param_2 + 0x14);
  sVar7 = (short)param_4;
  if (((uVar4 & 0x1e) == 4) || (uVar9 = uVar4 & 0x1f, uVar9 == 6)) {
    if (*(char *)(param_2 + 0x10) != '\x01') {
      return (byte *)0x0;
    }
    iVar1 = update_row_from_list(uVar4 & 0x1f);
    uVar12 = *(undefined4 *)(param_2 + 0x24);
    iVar2 = func_0x0c1d7cfe(uVar12,((int)(iVar1 * ((int)sVar7 *
                                                   (int)(short)(ushort)((uint)(*(int *)(param_2 +
                                                                                       0x14) << 0xb)
                                                                       >> 0x15) + param_3)) >> 3) +
                                   4,0);
    if (iVar2 == 0) {
      iVar14 = (int)(short)(ushort)(byte)((uint)(iVar1 << 0x15) >> 0x18) * (int)param_5;
      aiStack_38[0] = iVar2;
      iVar1 = func_0x0c1dbd46(uVar12,param_6,iVar14,aiStack_38);
      if ((iVar1 == 0) && (iVar14 - aiStack_38[0] == 0)) {
        return (byte *)0x1;
      }
      uVar12 = 0x22b;
      uVar17 = 0x2c67da89;
      uVar10 = 0x2c67e026;
    }
    else {
      uVar12 = 0x224;
      uVar17 = 0x2c67da66;
      uVar10 = 0x2c67e026;
    }
LAB_0c1c1474:
    func_0x0c1d97ec(2,0x2c67ccea,uVar12,uVar10,uVar17);
    return (byte *)0x0;
  }
  if (3 < uVar9 - 0xb) {
    if (3 < uVar9 - 7) {
      uVar12 = 0x1f8;
      uVar17 = 0x2c67daac;
      uVar10 = 0x2c67e0c1;
      goto LAB_0c1c1474;
    }
    uVar16 = update_row_from_list(uVar4 & 0x1f);
    switch((int)((ulonglong)uVar16 >> 0x20)) {
    case 7:
      uVar9 = (int)(((uint)(*(int *)(param_2 + 0x14) << 0xb) >> 0x15) + 7) >> 3;
      uVar4 = ~param_3 & 7;
      uVar5 = uVar9 * param_4 + ((int)param_3 >> 3) + 8;
      break;
    case 8:
      uVar9 = (int)(((uint)(*(int *)(param_2 + 0x14) << 0xb) >> 0x15) + 3) >> 2;
      uVar4 = (~param_3 & 3) << 1;
      uVar5 = uVar9 * param_4 + ((int)param_3 >> 2) + 0x10;
      break;
    case 9:
      uVar9 = (int)(((uint)(*(int *)(param_2 + 0x14) << 0xb) >> 0x15) + 1) >> 1;
      uVar4 = (~param_3 & 1) << 2;
      uVar5 = uVar9 * param_4 + ((int)param_3 >> 1) + 0x40;
      break;
    case 10:
      uVar4 = *(int *)(param_2 + 0x14) << 0xb;
      uVar9 = uVar4 >> 0x15;
      uVar5 = (int)sVar7 * (int)(short)(ushort)(uVar4 >> 0x15) + param_3 + 0x400;
      uVar4 = 0;
      break;
    default:
      uVar5 = 0;
      uVar4 = uVar5;
      uVar9 = uVar5;
    }
    iVar1 = *(int *)(param_2 + 0x24);
    pbVar3 = (byte *)func_0x0c1d9b80(uVar9);
    if (pbVar3 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (*(char *)(param_2 + 0x10) == '\0') {
      pbVar8 = (byte *)(*(int *)(*(int *)(param_2 + 4) + 8) + uVar5);
    }
    else {
      func_0x0c1d7cfe(iVar1,uVar5 + 4,0);
      func_0x0c1dbd46(iVar1,pbVar3,uVar9,0);
      pbVar8 = pbVar3;
    }
    sVar7 = 0;
    puVar6 = (undefined4 *)(param_6 + -4);
    while (sVar7 < param_5) {
      sVar7 = sVar7 + 1;
      uVar9 = uVar4 & 0xff;
      uVar5 = (uint)(char)((char)uVar4 - (char)uVar16);
      uVar4 = uVar5;
      if ((int)uVar5 < 0) {
        uVar4 = (int)(char)('\b' - (char)uVar16);
      }
      uVar9 = (int)(uint)*pbVar8 >> uVar9 & (1 << ((uint)uVar16 & 0xff)) - 1U & 0xffff & 0xff;
      if ((int)uVar5 < 0) {
        pbVar8 = pbVar8 + 1;
      }
      puVar6[1] = *(undefined4 *)(*(int *)(iVar1 + 0xc) + uVar9 * 4);
      *(undefined1 *)((int)puVar6 + 7) = *(undefined1 *)(*(int *)(iVar1 + 0x10) + uVar9);
      puVar6 = puVar6 + 1;
    }
    goto LAB_0c1c1618;
  }
  piVar15 = aiStack_38;
  auStack_40[0] = 0xff00;
  iStack_3c = -0x55ab00;
  piVar11 = (int *)0x2c67dfd3;
  piVar13 = piVar15;
  do {
    iVar1 = *piVar11;
    iVar2 = piVar11[1];
    piVar11 = piVar11 + 2;
    *piVar13 = iVar1;
    piVar13[1] = iVar2;
    piVar13 = piVar13 + 2;
  } while (piVar11 != (int *)0x2c67dfe3);
  uVar12 = *(undefined4 *)(param_2 + 8);
  for (iVar1 = 0; (short)iVar1 < param_5; iVar1 = iVar1 + 1) {
    *(undefined4 *)(param_6 + iVar1 * 4) = uVar12;
  }
  uVar16 = update_row_from_list(*(byte *)(param_2 + 0x14) & 0x1f);
  switch((int)((ulonglong)uVar16 >> 0x20)) {
  case 0xb:
    uVar4 = (int)(((uint)(*(int *)(param_2 + 0x14) << 0xb) >> 0x15) + 7) >> 3;
    uVar9 = uVar4 * param_4 + ((int)param_3 >> 3);
    piVar13 = (int *)(~param_3 & 7);
    piVar15 = (int *)auStack_40;
    break;
  case 0xc:
    uVar4 = (int)(((uint)(*(int *)(param_2 + 0x14) << 0xb) >> 0x15) + 3) >> 2;
    uVar9 = uVar4 * param_4 + ((int)param_3 >> 2);
    piVar13 = (int *)((~param_3 & 3) << 1);
    piVar15 = &iStack_3c;
    break;
  case 0xd:
    uVar4 = (int)(((uint)(*(int *)(param_2 + 0x14) << 0xb) >> 0x15) + 1) >> 1;
    uVar9 = uVar4 * param_4 + ((int)param_3 >> 1);
    piVar13 = (int *)((~param_3 & 1) << 2);
    break;
  case 0xe:
    uVar9 = *(int *)(param_2 + 0x14) << 0xb;
    uVar4 = uVar9 >> 0x15;
    uVar9 = (int)sVar7 * (int)(short)(ushort)(uVar9 >> 0x15) + param_3;
    goto LAB_0c1c15b6;
  default:
    uVar9 = 0;
    uVar4 = uVar9;
LAB_0c1c15b6:
    piVar13 = (int *)0x0;
    piVar15 = piVar13;
  }
  uVar12 = *(undefined4 *)(param_2 + 0x24);
  pbVar3 = (byte *)func_0x0c1d9b80(uVar4);
  if (pbVar3 != (byte *)0x0) {
    if (*(char *)(param_2 + 0x10) == '\0') {
      pbVar8 = (byte *)(*(int *)(*(int *)(param_2 + 4) + 8) + uVar9);
    }
    else {
      func_0x0c1d7cfe(uVar12,uVar9 + 4,0);
      func_0x0c1dbd46(uVar12,pbVar3,uVar4,0);
      pbVar8 = pbVar3;
    }
    for (iVar1 = 0; (short)iVar1 < param_5; iVar1 = iVar1 + 1) {
      uVar4 = (int)(uint)*pbVar8 >> ((uint)piVar13 & 0xff) &
              (1 << ((uint)uVar16 & 0xff)) - 1U & 0xffff & 0xff;
      piVar11 = (int *)(int)(char)((char)piVar13 - (char)uVar16);
      if ((*(byte *)(param_2 + 0x14) & 0x1f) != 0xe) {
        uVar4 = (uint)*(byte *)((int)piVar15 + uVar4);
      }
      piVar13 = piVar11;
      if ((int)piVar11 < 0) {
        piVar13 = (int *)(int)(char)('\b' - (char)uVar16);
      }
      *(char *)(param_6 + 3 + iVar1 * 4) = (char)uVar4;
      if ((int)piVar11 < 0) {
        pbVar8 = pbVar8 + 1;
      }
    }
LAB_0c1c1618:
    func_0x0c1d99dc(pbVar3);
    pbVar3 = (byte *)0x1;
  }
  return pbVar3;
}



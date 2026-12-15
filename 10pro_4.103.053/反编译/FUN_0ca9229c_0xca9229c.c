// FUN_0ca9229c @ 0xca9229c  (thumb)

uint FUN_0ca9229c(int *param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  code *pcVar7;
  int *piVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  char cVar12;
  undefined4 uStack_58;
  undefined4 uStack_54;
  byte bStack_50;
  ushort uStack_4f;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  undefined1 uStack_3c;
  undefined1 auStack_3b [35];
  
  if (param_1 == (int *)0x0) {
    return 0xffff8f00;
  }
  if (*param_1 == 0) {
    return 0xffff8f00;
  }
  if (param_1[0x39] != 0) goto FUN_0ca911c0;
  param_1[0x37] = 0x15;
  param_1[0x38] = 2;
  *(undefined1 *)param_1[0x36] = param_2;
  *(undefined1 *)(param_1[0x36] + 1) = param_3;
  uVar3 = param_1[0x38];
  uVar4 = (uint)*(ushort *)(param_1 + 4);
  uVar2 = uVar4;
  if (*(char *)(*param_1 + 5) == '\x01') {
    iVar1 = 0x201;
    if (uVar4 == 0x302) {
      iVar1 = 0x202;
    }
    uVar2 = (iVar1 - uVar4) - 1 & 0xffff;
  }
  *(ushort *)(param_1[0x32] + 1) = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8);
  piVar8 = (int *)param_1[0x31];
  iVar1 = param_1[0x3b];
  *piVar8 = param_1[0x3a];
  piVar8[1] = iVar1;
  *(ushort *)param_1[0x34] = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
  if (param_1[0x12] != 0) {
    iStack_4c = param_1[0x35];
    iStack_48 = 0x417d - (iStack_4c - param_1[0x30]);
    uStack_40 = param_1[0x38];
    iVar1 = *param_1;
    iStack_44 = param_1[0x36] - iStack_4c;
    uStack_58 = *(undefined4 *)param_1[0x31];
    uStack_54 = ((undefined4 *)param_1[0x31])[1];
    if (*(char *)(iVar1 + 5) == '\x01') {
      iVar9 = 0x201;
      if (uVar4 == 0x302) {
        iVar9 = 0x202;
      }
      uVar4 = (iVar9 - uVar4) - 1 & 0xffff;
    }
    uStack_4f = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8);
    bStack_50 = (byte)param_1[0x37];
    uStack_3c = 0;
    uVar3 = FUN_0ca909fc(param_1,param_1[0x12],&uStack_58,*(undefined4 *)(iVar1 + 0x20),
                         *(undefined4 *)(iVar1 + 0x24));
    if (uVar3 != 0) {
      return uVar3;
    }
    if (iStack_44 != 0) {
      return 0xffff9400;
    }
    param_1[0x37] = (uint)bStack_50;
    func_0x0cbbb388(param_1[0x33],auStack_3b,uStack_3c);
    param_1[0x38] = uStack_40;
    *(ushort *)param_1[0x34] = (ushort)((uStack_40 & 0xff) << 8) | (ushort)(uStack_40 >> 8) & 0xff;
    uVar3 = uStack_40;
  }
  puVar10 = (undefined1 *)param_1[0x32];
  uVar3 = (param_1[0x35] - (int)puVar10) + uVar3;
  if (*(char *)(*param_1 + 5) == '\x01') {
    uVar4 = param_1[0x39];
    uVar2 = FUN_0ca94b60(param_1);
    if (uVar2 == 0) {
      if (0x417d < uVar4) {
        return 0xffff9400;
      }
      uVar2 = 0x417d - uVar4;
    }
    else {
      if (0x417c < uVar2) {
        uVar2 = 0x417d;
      }
      if (uVar2 < uVar4) {
        return 0xffff9400;
      }
      uVar2 = uVar2 - uVar4;
      if ((int)uVar2 < 0) {
        return uVar2;
      }
    }
    if (uVar2 < uVar3) {
      return 0xffff9400;
    }
    puVar10 = (undefined1 *)param_1[0x32];
  }
  *puVar10 = (char)param_1[0x37];
  iVar11 = param_1[0x32] + uVar3;
  iVar5 = *param_1;
  param_1[0x39] = param_1[0x39] + uVar3;
  param_1[0x32] = iVar11;
  iVar9 = param_1[0x12];
  iVar1 = iVar11 + 3;
  if (*(char *)(iVar5 + 5) == '\x01') {
    param_1[0x31] = iVar1;
    iVar1 = iVar11 + 0xb;
    param_1[0x33] = iVar1;
    param_1[0x34] = iVar1;
    if (iVar9 != 0) {
      iVar1 = iVar1 + (uint)*(byte *)(iVar9 + 0xdd);
      iVar11 = iVar1 + 2;
      param_1[0x34] = iVar1;
      param_1[0x35] = iVar11;
      param_1[0x36] = iVar11;
      goto LAB_0ca923fa;
    }
    param_1[0x35] = iVar11 + 0xd;
    param_1[0x36] = iVar11 + 0xd;
  }
  else {
    iVar11 = iVar11 + 5;
    param_1[0x33] = iVar1;
    param_1[0x34] = iVar1;
    param_1[0x35] = iVar11;
    param_1[0x36] = iVar11;
    if (iVar9 != 0) {
LAB_0ca923fa:
      param_1[0x36] = iVar11 + (*(int *)(iVar9 + 4) - *(int *)(iVar9 + 8));
    }
  }
  cVar6 = *(char *)((int)param_1 + 0xef) + '\x01';
  *(char *)((int)param_1 + 0xef) = cVar6;
  if (((((cVar6 == '\0') &&
        (cVar6 = *(char *)((int)param_1 + 0xee) + '\x01', *(char *)((int)param_1 + 0xee) = cVar6,
        cVar6 == '\0')) &&
       (cVar6 = *(char *)((int)param_1 + 0xed) + '\x01', *(char *)((int)param_1 + 0xed) = cVar6,
       cVar6 == '\0')) &&
      ((cVar6 = (char)param_1[0x3b] + '\x01', *(char *)(param_1 + 0x3b) = cVar6, cVar6 == '\0' &&
       (cVar6 = *(char *)((int)param_1 + 0xeb) + '\x01', *(char *)((int)param_1 + 0xeb) = cVar6,
       cVar6 == '\0')))) &&
     (cVar6 = *(char *)((int)param_1 + 0xea) + '\x01', *(char *)((int)param_1 + 0xea) = cVar6,
     cVar6 == '\0')) {
    if (*(char *)(iVar5 + 5) != '\x01') {
      cVar6 = *(char *)((int)param_1 + 0xe9) + '\x01';
      *(char *)((int)param_1 + 0xe9) = cVar6;
      if (cVar6 == '\0') {
        if ((*(char *)(iVar5 + 5) == '\x01') ||
           (cVar6 = (char)param_1[0x3a] + '\x01', *(char *)(param_1 + 0x3a) = cVar6, cVar6 != '\0'))
        goto FUN_0ca911c0;
        cVar6 = *(char *)(iVar5 + 5);
        cVar12 = '\0';
      }
      else {
        cVar6 = *(char *)(iVar5 + 5);
        cVar12 = '\x02';
      }
      if (cVar12 != (char)((cVar6 == '\x01') * '\x02')) goto FUN_0ca911c0;
    }
    return 0xffff9480;
  }
FUN_0ca911c0:
  pcVar7 = (code *)param_1[8];
  if (pcVar7 == (code *)0x0) {
    return 0xffff8f00;
  }
  iVar1 = param_1[0x39];
  if (iVar1 != 0) {
    while( true ) {
      uVar3 = (*pcVar7)(param_1[0xb],param_1[0x32] - iVar1);
      if ((int)uVar3 < 1) {
        return uVar3;
      }
      iVar1 = param_1[0x39] - uVar3;
      if ((uint)param_1[0x39] < uVar3) {
        return 0xffff9400;
      }
      param_1[0x39] = iVar1;
      if (iVar1 == 0) break;
      pcVar7 = (code *)param_1[8];
    }
    iVar1 = param_1[0x30];
    if (*(char *)(*param_1 + 5) != '\x01') {
      iVar1 = iVar1 + 8;
    }
    param_1[0x32] = iVar1;
    iVar9 = iVar1 + 3;
    iVar5 = param_1[0x12];
    if (*(char *)(*param_1 + 5) == '\x01') {
      iVar11 = iVar1 + 0xb;
      param_1[0x33] = iVar11;
      param_1[0x34] = iVar11;
      param_1[0x31] = iVar9;
      if (iVar5 == 0) {
        param_1[0x35] = iVar1 + 0xd;
        param_1[0x36] = iVar1 + 0xd;
        return 0;
      }
      iVar11 = iVar11 + (uint)*(byte *)(iVar5 + 0xdd);
      iVar1 = iVar11 + 2;
      param_1[0x34] = iVar11;
      param_1[0x35] = iVar1;
      param_1[0x36] = iVar1;
    }
    else {
      iVar1 = iVar1 + 5;
      param_1[0x33] = iVar9;
      param_1[0x34] = iVar9;
      param_1[0x35] = iVar1;
      param_1[0x36] = iVar1;
      if (iVar5 == 0) {
        return 0;
      }
    }
    param_1[0x36] = iVar1 + (*(int *)(iVar5 + 4) - *(int *)(iVar5 + 8));
  }
  return 0;
}



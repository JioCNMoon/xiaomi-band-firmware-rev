// FUN_0c1a39a0 @ 0xc1a39a0  (thumb)

uint FUN_0c1a39a0(int *param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  char cVar11;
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
  if (param_1[0x39] != 0) goto LAB_0c1a3ba4;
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
  piVar7 = (int *)param_1[0x31];
  iVar1 = param_1[0x3b];
  *piVar7 = param_1[0x3a];
  piVar7[1] = iVar1;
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
      iVar8 = 0x201;
      if (uVar4 == 0x302) {
        iVar8 = 0x202;
      }
      uVar4 = (iVar8 - uVar4) - 1 & 0xffff;
    }
    uStack_4f = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8);
    bStack_50 = (byte)param_1[0x37];
    uStack_3c = 0;
    uVar3 = FUN_0c1a2104(param_1,param_1[0x12],&uStack_58,*(undefined4 *)(iVar1 + 0x20),
                         *(undefined4 *)(iVar1 + 0x24));
    if (uVar3 != 0) {
      return uVar3;
    }
    if (iStack_44 != 0) {
      return 0xffff9400;
    }
    param_1[0x37] = (uint)bStack_50;
    func_0x0c4c8db0(param_1[0x33],auStack_3b,uStack_3c);
    param_1[0x38] = uStack_40;
    *(ushort *)param_1[0x34] = (ushort)((uStack_40 & 0xff) << 8) | (ushort)(uStack_40 >> 8) & 0xff;
    uVar3 = uStack_40;
  }
  puVar9 = (undefined1 *)param_1[0x32];
  uVar3 = (param_1[0x35] - (int)puVar9) + uVar3;
  if (*(char *)(*param_1 + 5) == '\x01') {
    uVar4 = param_1[0x39];
    uVar2 = FUN_0c1a620c(param_1);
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
    puVar9 = (undefined1 *)param_1[0x32];
  }
  *puVar9 = (char)param_1[0x37];
  iVar10 = param_1[0x32] + uVar3;
  iVar5 = *param_1;
  param_1[0x39] = param_1[0x39] + uVar3;
  param_1[0x32] = iVar10;
  iVar8 = param_1[0x12];
  iVar1 = iVar10 + 3;
  if (*(char *)(iVar5 + 5) == '\x01') {
    param_1[0x31] = iVar1;
    iVar1 = iVar10 + 0xb;
    param_1[0x33] = iVar1;
    param_1[0x34] = iVar1;
    if (iVar8 != 0) {
      iVar1 = iVar1 + (uint)*(byte *)(iVar8 + 0xdd);
      iVar10 = iVar1 + 2;
      param_1[0x34] = iVar1;
      param_1[0x35] = iVar10;
      param_1[0x36] = iVar10;
      goto LAB_0c1a3b02;
    }
    param_1[0x35] = iVar10 + 0xd;
    param_1[0x36] = iVar10 + 0xd;
  }
  else {
    iVar10 = iVar10 + 5;
    param_1[0x33] = iVar1;
    param_1[0x34] = iVar1;
    param_1[0x35] = iVar10;
    param_1[0x36] = iVar10;
    if (iVar8 != 0) {
LAB_0c1a3b02:
      param_1[0x36] = iVar10 + (*(int *)(iVar8 + 4) - *(int *)(iVar8 + 8));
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
        goto LAB_0c1a3ba4;
        cVar6 = *(char *)(iVar5 + 5);
        cVar11 = '\0';
      }
      else {
        cVar6 = *(char *)(iVar5 + 5);
        cVar11 = '\x02';
      }
      if (cVar11 != (char)((cVar6 == '\x01') * '\x02')) goto LAB_0c1a3ba4;
    }
    return 0xffff9480;
  }
LAB_0c1a3ba4:
  uVar3 = FUN_0c1a28c4(param_1);
  return uVar3;
}



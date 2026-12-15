// FUN_0ca91460 @ 0xca91460  (thumb)

uint FUN_0ca91460(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  code *pcVar10;
  int *piVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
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
  
  uVar4 = param_1[0x38];
  uVar6 = (uint)*(ushort *)(param_1 + 4);
  uVar14 = uVar6;
  if (*(char *)(*param_1 + 5) == '\x01') {
    iVar2 = 0x201;
    if (uVar6 == 0x302) {
      iVar2 = 0x202;
    }
    uVar14 = (iVar2 - uVar6) - 1 & 0xffff;
  }
  *(ushort *)(param_1[0x32] + 1) = (ushort)((uVar14 & 0xff) << 8) | (ushort)(uVar14 >> 8);
  piVar11 = (int *)param_1[0x31];
  iVar2 = param_1[0x3b];
  *piVar11 = param_1[0x3a];
  piVar11[1] = iVar2;
  *(ushort *)param_1[0x34] = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
  if (param_1[0x12] != 0) {
    iStack_4c = param_1[0x35];
    iStack_48 = 0x417d - (iStack_4c - param_1[0x30]);
    uStack_40 = param_1[0x38];
    iVar2 = *param_1;
    iStack_44 = param_1[0x36] - iStack_4c;
    uStack_58 = *(undefined4 *)param_1[0x31];
    uStack_54 = ((undefined4 *)param_1[0x31])[1];
    if (*(char *)(iVar2 + 5) == '\x01') {
      iVar5 = 0x201;
      if (uVar6 == 0x302) {
        iVar5 = 0x202;
      }
      uVar6 = (iVar5 - uVar6) - 1 & 0xffff;
    }
    uStack_4f = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8);
    bStack_50 = (byte)param_1[0x37];
    uStack_3c = 0;
    uVar4 = FUN_0ca909fc(param_1,param_1[0x12],&uStack_58,*(undefined4 *)(iVar2 + 0x20),
                         *(undefined4 *)(iVar2 + 0x24));
    if (uVar4 != 0) {
      return uVar4;
    }
    if (iStack_44 != 0) {
      return 0xffff9400;
    }
    param_1[0x37] = (uint)bStack_50;
    func_0x0cbbb388(param_1[0x33],auStack_3b,uStack_3c);
    param_1[0x38] = uStack_40;
    *(ushort *)param_1[0x34] = (ushort)((uStack_40 & 0xff) << 8) | (ushort)(uStack_40 >> 8) & 0xff;
    uVar4 = uStack_40;
  }
  puVar12 = (undefined1 *)param_1[0x32];
  uVar4 = (param_1[0x35] - (int)puVar12) + uVar4;
  if (*(char *)(*param_1 + 5) == '\x01') {
    uVar6 = param_1[0x39];
    uVar14 = FUN_0ca94b60(param_1);
    if (uVar14 == 0) {
      if (0x417d < uVar6) {
        return 0xffff9400;
      }
      uVar14 = 0x417d - uVar6;
    }
    else {
      if (0x417c < uVar14) {
        uVar14 = 0x417d;
      }
      if (uVar14 < uVar6) {
        return 0xffff9400;
      }
      uVar14 = uVar14 - uVar6;
      if ((int)uVar14 < 0) {
        return uVar14;
      }
    }
    if (uVar14 < uVar4) {
      return 0xffff9400;
    }
    puVar12 = (undefined1 *)param_1[0x32];
  }
  *puVar12 = (char)param_1[0x37];
  iVar13 = param_1[0x32] + uVar4;
  iVar7 = *param_1;
  param_1[0x39] = param_1[0x39] + uVar4;
  param_1[0x32] = iVar13;
  iVar5 = param_1[0x12];
  iVar2 = iVar13 + 3;
  if (*(char *)(iVar7 + 5) == '\x01') {
    param_1[0x31] = iVar2;
    iVar2 = iVar13 + 0xb;
    param_1[0x33] = iVar2;
    param_1[0x34] = iVar2;
    if (iVar5 != 0) {
      iVar2 = iVar2 + (uint)*(byte *)(iVar5 + 0xdd);
      iVar13 = iVar2 + 2;
      param_1[0x34] = iVar2;
      param_1[0x35] = iVar13;
      param_1[0x36] = iVar13;
      goto LAB_0ca9157a;
    }
    param_1[0x35] = iVar13 + 0xd;
    param_1[0x36] = iVar13 + 0xd;
  }
  else {
    iVar13 = iVar13 + 5;
    param_1[0x33] = iVar2;
    param_1[0x34] = iVar2;
    param_1[0x35] = iVar13;
    param_1[0x36] = iVar13;
    if (iVar5 != 0) {
LAB_0ca9157a:
      param_1[0x36] = iVar13 + (*(int *)(iVar5 + 4) - *(int *)(iVar5 + 8));
    }
  }
  cVar9 = *(char *)((int)param_1 + 0xef) + '\x01';
  *(char *)((int)param_1 + 0xef) = cVar9;
  if ((((cVar9 == '\0') &&
       (cVar9 = *(char *)((int)param_1 + 0xee) + '\x01', *(char *)((int)param_1 + 0xee) = cVar9,
       cVar9 == '\0')) &&
      (cVar9 = *(char *)((int)param_1 + 0xed) + '\x01', *(char *)((int)param_1 + 0xed) = cVar9,
      cVar9 == '\0')) &&
     (((cVar9 = (char)param_1[0x3b] + '\x01', *(char *)(param_1 + 0x3b) = cVar9, cVar9 == '\0' &&
       (cVar9 = *(char *)((int)param_1 + 0xeb) + '\x01', *(char *)((int)param_1 + 0xeb) = cVar9,
       cVar9 == '\0')) &&
      (cVar9 = *(char *)((int)param_1 + 0xea) + '\x01', *(char *)((int)param_1 + 0xea) = cVar9,
      cVar9 == '\0')))) {
    if (*(char *)(iVar7 + 5) == '\x01') {
      return 0xffff9480;
    }
    cVar9 = *(char *)((int)param_1 + 0xe9) + '\x01';
    *(char *)((int)param_1 + 0xe9) = cVar9;
    if (cVar9 == '\0') {
      if (*(char *)(iVar7 + 5) != '\x01') {
        cVar9 = (char)param_1[0x3a] + '\x01';
        *(char *)(param_1 + 0x3a) = cVar9;
        if (cVar9 != '\0') goto LAB_0ca91692;
        if (*(char *)(iVar7 + 5) != '\x01') {
          return 0xffff9480;
        }
      }
      goto LAB_0ca91698;
    }
    if (*(char *)(iVar7 + 5) == '\x01') {
      return 0xffff9480;
    }
  }
  else {
LAB_0ca91692:
    if (*(char *)(iVar7 + 5) == '\x01') {
LAB_0ca91698:
      if (param_2 == 0) {
        uVar4 = FUN_0ca94b04(param_1);
        if (0x3fff < uVar4) {
          uVar4 = 0x4000;
        }
        uVar14 = param_1[0x39];
        if (uVar4 <= uVar14) goto FUN_0ca911c0;
        uVar6 = FUN_0ca94b60(param_1);
        if (uVar6 == 0) {
          uVar6 = 0x417d - uVar14;
        }
        else {
          if (0x417c < uVar6) {
            uVar6 = 0x417d;
          }
          if (uVar6 < uVar14) {
            return 0xffff9400;
          }
          uVar6 = uVar6 - uVar14;
          if ((int)uVar6 < 0) {
            return uVar6;
          }
        }
        piVar11 = (int *)param_1[0x12];
        uVar8 = param_1[0x35] - param_1[0x32];
        if (piVar11 != (int *)0x0) {
          iVar2 = piVar11[0x15];
          if (iVar2 == 0) {
            return 0xffff9400;
          }
          bVar1 = *(byte *)(iVar2 + 1);
          if (bVar1 < 9) {
            if (5 < bVar1) goto LAB_0ca9179a;
            if (bVar1 != 2) {
              return 0xffff9400;
            }
            iVar2 = piVar11[3] + *(int *)(iVar2 + 0x14) * 2;
          }
          else {
            if (bVar1 != 0xb) {
              return 0xffff9400;
            }
LAB_0ca9179a:
            iVar2 = *piVar11;
          }
          if (*(char *)((int)piVar11 + 0xdd) != '\0') {
            iVar2 = iVar2 + 0x10;
          }
          uVar8 = uVar8 + iVar2;
        }
        if ((int)uVar8 < 0) {
          return uVar8;
        }
        if (uVar8 < uVar6) {
          uVar3 = uVar4 - uVar14;
          if (uVar6 - uVar8 <= uVar4 - uVar14) {
            uVar3 = uVar6 - uVar8;
          }
          return uVar3 & (int)uVar3 >> 0x1f;
        }
        goto FUN_0ca911c0;
      }
    }
  }
  if (param_2 != 1) {
    return 0;
  }
FUN_0ca911c0:
  pcVar10 = (code *)param_1[8];
  if (pcVar10 == (code *)0x0) {
    return 0xffff8f00;
  }
  iVar2 = param_1[0x39];
  if (iVar2 != 0) {
    while( true ) {
      uVar4 = (*pcVar10)(param_1[0xb],param_1[0x32] - iVar2);
      if ((int)uVar4 < 1) {
        return uVar4;
      }
      iVar2 = param_1[0x39] - uVar4;
      if ((uint)param_1[0x39] < uVar4) {
        return 0xffff9400;
      }
      param_1[0x39] = iVar2;
      if (iVar2 == 0) break;
      pcVar10 = (code *)param_1[8];
    }
    iVar2 = param_1[0x30];
    if (*(char *)(*param_1 + 5) != '\x01') {
      iVar2 = iVar2 + 8;
    }
    param_1[0x32] = iVar2;
    iVar5 = iVar2 + 3;
    iVar7 = param_1[0x12];
    if (*(char *)(*param_1 + 5) == '\x01') {
      iVar13 = iVar2 + 0xb;
      param_1[0x33] = iVar13;
      param_1[0x34] = iVar13;
      param_1[0x31] = iVar5;
      if (iVar7 == 0) {
        param_1[0x35] = iVar2 + 0xd;
        param_1[0x36] = iVar2 + 0xd;
        return 0;
      }
      iVar13 = iVar13 + (uint)*(byte *)(iVar7 + 0xdd);
      iVar2 = iVar13 + 2;
      param_1[0x34] = iVar13;
      param_1[0x35] = iVar2;
      param_1[0x36] = iVar2;
    }
    else {
      iVar2 = iVar2 + 5;
      param_1[0x33] = iVar5;
      param_1[0x34] = iVar5;
      param_1[0x35] = iVar2;
      param_1[0x36] = iVar2;
      if (iVar7 == 0) {
        return 0;
      }
    }
    param_1[0x36] = iVar2 + (*(int *)(iVar7 + 4) - *(int *)(iVar7 + 8));
  }
  return 0;
}



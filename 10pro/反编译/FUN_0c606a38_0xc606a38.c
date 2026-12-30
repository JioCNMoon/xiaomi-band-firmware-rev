// FUN_0c606a38 @ 0xc606a38  (thumb)

undefined4 FUN_0c606a38(uint *param_1,uint *param_2,char *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint auStackY_1068 [1016];
  char *pcStack_78;
  uint *apuStack_70 [2];
  uint auStack_68 [8];
  uint auStack_48 [9];
  
  iVar9 = *(short *)(param_3 + 2) + 0x1f;
  if (iVar9 < 0) {
    iVar9 = *(short *)(param_3 + 2) + 0x3e;
  }
  iVar8 = (iVar9 << 0x13) >> 0x18;
  uVar10 = iVar9 >> 5;
  if (iVar8 < 1) {
    return 0;
  }
  uVar11 = (uVar10 & 0xff) - 1 & 0xff;
  if (uVar11 < 3) {
    uVar5 = 0;
    uVar12 = uVar5;
LAB_0c606aae:
    uVar5 = uVar5 | param_1[uVar12];
    bVar2 = (char)uVar12 + 1;
    if ((char)bVar2 < iVar8) {
      bVar1 = (char)uVar12 + 2;
      uVar5 = uVar5 | param_1[bVar2];
      if ((char)bVar1 < iVar8) {
        uVar5 = uVar5 | param_1[bVar1];
      }
    }
    if (uVar5 == 0) {
      return 0;
    }
    iVar9 = FUN_0c603c10(auStack_48,param_3 + 0x24,param_1);
    if (iVar9 != 0) {
      iVar9 = 1;
    }
    cVar4 = (char)iVar9;
    if (2 < uVar11) goto LAB_0c606b08;
    uVar11 = 0;
    iVar9 = 0;
  }
  else {
    uVar12 = 0;
    uVar5 = 0;
    puVar7 = param_1;
    do {
      puVar6 = puVar7 + 2;
      uVar12 = *puVar7 | uVar12;
      uVar5 = uVar5 | puVar7[1];
      puVar7 = puVar6;
    } while (param_1 + (uVar10 & 0xfe) != puVar6);
    uVar5 = uVar5 | uVar12;
    if ((int)((uVar10 & 0xff) << 0x1f) < 0) {
      uVar12 = (int)(char)((byte)uVar10 & 0xfe);
      goto LAB_0c606aae;
    }
    if (uVar5 == 0) {
      return 0;
    }
    iVar9 = FUN_0c603c10(auStack_48,param_3 + 0x24,param_1);
    if (iVar9 != 0) {
      iVar9 = 1;
    }
    cVar4 = (char)iVar9;
LAB_0c606b08:
    uVar12 = 0;
    uVar11 = 0;
    puVar7 = auStack_48;
    do {
      puVar6 = puVar7 + 2;
      uVar12 = *puVar7 | uVar12;
      uVar11 = puVar7[1] | uVar11;
      puVar7 = puVar6;
    } while (puVar6 != auStack_48 + (uVar10 & 0xfe));
    uVar11 = uVar11 | uVar12;
    if ((uVar10 & 1) == 0) goto LAB_0c606b7a;
    iVar9 = (int)(char)((byte)uVar10 & 0xfe);
  }
  uVar11 = uVar11 | auStack_48[iVar9];
  bVar2 = (char)iVar9 + 1;
  if ((char)bVar2 < iVar8) {
    bVar1 = (char)iVar9 + 2;
    uVar11 = uVar11 | auStack_48[bVar2];
    if ((char)bVar1 < iVar8) {
      uVar11 = uVar11 | auStack_48[bVar1];
    }
  }
LAB_0c606b7a:
  pcStack_78 = param_3 + 0x24;
  cVar3 = '\x02';
  if (uVar11 == 0) {
    cVar3 = -2;
  }
  cVar4 = cVar4 * cVar3;
  if (uVar11 != 0) {
    cVar4 = '\x01' - cVar4;
  }
  if (cVar4 == '\x01') {
    uVar10 = (uint)*(short *)(param_3 + 2);
    iVar9 = uVar10 + 0x1f;
    if (iVar9 < 0) {
      iVar9 = uVar10 + 0x3e;
    }
    iVar8 = (iVar9 << 0x13) >> 0x18;
    apuStack_70[0] = auStack_68;
    apuStack_70[1] = auStack_48;
    iVar9 = FUN_0c603ba0(auStack_68,param_1,pcStack_78,iVar8);
    if (iVar9 == 0) {
      if ((int)(uVar10 + iVar8 * -0x20) < 0 == SBORROW4(uVar10,iVar8 * 0x20)) {
        uVar10 = 1;
      }
      else {
        uVar10 = (uint)((1 << (uVar10 & 0x1f) & auStack_48[((int)uVar10 >> 5) + -8]) == 0);
      }
    }
    else {
      uVar10 = 0;
    }
    FUN_0c603ba0(auStack_48,auStack_68,pcStack_78,iVar8);
    FUN_0c60553c(param_2,param_3 + 0x44,apuStack_70[uVar10],
                 (int)(short)(*(short *)(param_3 + 2) + 1),param_3);
    if ('\0' < (char)(*param_3 << 1)) {
      uVar11 = 0;
      uVar10 = 0;
      puVar7 = param_2 + (byte)(*param_3 << 1);
      do {
        uVar12 = *param_2;
        puVar6 = param_2 + 1;
        param_2 = param_2 + 2;
        uVar11 = uVar11 | uVar12;
        uVar10 = uVar10 | *puVar6;
      } while (puVar7 != param_2);
      if (uVar11 != 0 || uVar10 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



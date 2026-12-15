// FUN_0c173c80 @ 0xc173c80  (thumb)

void FUN_0c173c80(int param_1,int param_2,uint param_3,int param_4,ushort param_5,ushort param_6)

{
  code *pcVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iStack_44;
  uint uStack_40;
  uint uStack_30;
  int aiStack_2c [2];
  
  pcVar2 = pcRam2cd86af0;
  pcVar1 = pcRam2cd86aec;
  uVar15 = (uint)param_5;
  if (param_3 == 0) {
    return;
  }
  uStack_40 = 0;
  iStack_44 = 0;
  uVar17 = (uint)param_6;
  uStack_30 = param_3;
LAB_0c173cba:
  uVar3 = (*pcVar1)(param_2,&uStack_30);
  aiStack_2c[0] = 0;
  uVar13 = uVar17 - 1 & 0xffff;
  do {
    uVar4 = (*pcVar2)(0x2cd865fc,aiStack_2c);
    uVar14 = uStack_30;
    uVar16 = uVar13;
    if (uVar3 == uVar4) goto joined_r0x0c173cf0;
  } while (*(char *)(aiStack_2c[0] + 0x2cd865fc) != '\0');
  iVar5 = (*pcRam2cd86af8)(uStack_30 + param_2);
  if (iVar5 == 1) {
    uVar14 = 0x3c;
    uVar17 = 0;
    do {
      if (uVar3 == uVar14) {
        uVar3 = (uint)*(byte *)(uVar17 + 0x2cd86608);
        goto LAB_0c173e44;
      }
      uVar17 = uVar17 + 1 & 0xff;
      uVar14 = (uint)*(byte *)(uVar17 + 0x2cd86610);
    } while (uVar14 != 0);
    uVar14 = 0x3e;
    uVar17 = 0;
    do {
      if (uVar3 == uVar14) {
        uVar3 = (uint)*(byte *)(uVar17 + 0x2cd86610);
        break;
      }
      uVar17 = uVar17 + 1 & 0xff;
      uVar14 = (uint)*(byte *)(uVar17 + 0x2cd86608);
    } while (uVar14 != 0);
LAB_0c173e44:
    if (param_1 != 0) {
      *(char *)(param_1 + iStack_44) = (char)uVar3;
    }
    if (param_4 != 0) {
      *(ushort *)(param_4 + uStack_40 * 2) =
           ~((ushort)~(ushort)((uVar13 + uVar15) * 0x20000 >> 0x10) >> 1);
    }
    uStack_40 = uStack_40 + 1 & 0xffff;
    iStack_44 = iStack_44 + 1;
  }
  else {
    if (param_1 != 0) {
      FUN_0c17a1e8(param_1 + iStack_44,uStack_30 + param_2,iVar5);
    }
    if (param_4 != 0) {
      *(ushort *)(param_4 + uStack_40 * 2) =
           ~((ushort)~(ushort)((uVar13 + uVar15) * 0x20000 >> 0x10) >> 1);
    }
    iStack_44 = iStack_44 + iVar5;
    uStack_40 = uStack_40 + 1 & 0xffff;
  }
  goto LAB_0c173d90;
  while( true ) {
    iVar5 = (*pcVar1)(param_2,&uStack_30);
    aiStack_2c[0] = 0;
    uVar16 = uVar3 - 1 & 0xffff;
    do {
      iVar6 = (*pcVar2)(0x2cd865fc,aiStack_2c);
      if (iVar5 == iVar6) goto joined_r0x0c173cf0;
    } while (*(char *)(aiStack_2c[0] + 0x2cd865fc) != '\0');
    if ((10 < iVar5 - 0x24U) || (-1 < (int)((0x503U >> (iVar5 - 0x24U & 0xff)) << 0x1f))) break;
joined_r0x0c173cf0:
    uVar3 = uVar16;
    uVar16 = uStack_30;
    if (uStack_30 == 0) goto LAB_0c173d52;
  }
  (*pcVar2)(param_2,&uStack_30);
  uVar16 = uStack_30;
  if (uStack_30 != 0) {
    uVar16 = uVar3;
  }
LAB_0c173d52:
  uVar4 = uStack_30;
  if (param_1 != 0) {
    FUN_0c17a1e8(param_1 + iStack_44,param_2 + uStack_30,(uVar14 + 1) - uStack_30);
  }
  if (param_4 != 0) {
    uVar17 = uVar17 - uVar16;
    uVar18 = uVar17 & 0xffff;
    uVar19 = uVar16 + uVar15 & 0xffff;
    if (uVar18 != 0) {
      if (uVar18 - 1 < 3) {
        uVar10 = 0;
      }
      else {
        puVar7 = (uint *)(param_4 + uStack_40 * 2);
        uVar10 = uVar19 | (uVar19 + 1) * 0x10000;
        uVar12 = uVar19 + 2 & 0xffff | (uVar19 + 3) * 0x10000;
        puVar8 = puVar7;
        do {
          puVar9 = puVar8 + 2;
          puVar8[1] = uVar12 & 0x7fff7fff;
          uVar11 = uVar10 & 0x7fff7fff;
          uVar10 = uVar10 + 4 & 0xffff | ((uVar10 >> 0x10) + 4) * 0x10000;
          *puVar8 = uVar11;
          uVar12 = uVar12 + 4 & 0xffff | ((uVar12 >> 0x10) + 4) * 0x10000;
          puVar8 = puVar9;
        } while (puVar7 + (uVar18 >> 2) * 2 != puVar9);
        uVar10 = uVar17 & 0xfffc;
        uVar19 = uVar19 + (uVar17 & 0xfffc) & 0xffff;
        if ((uVar17 & 3) == 0) goto LAB_0c173d74;
      }
      uVar17 = uVar10 + 1 & 0xffff;
      *(ushort *)(param_4 + (uVar10 + uStack_40) * 2) = (ushort)((uVar19 << 0x11) >> 0x11);
      if (uVar17 < uVar18) {
        uVar10 = uVar10 + 2 & 0xffff;
        *(ushort *)(param_4 + (uVar17 + uStack_40) * 2) = (ushort)((uVar19 + 1) * 0x20000 >> 0x11);
        if (uVar10 < uVar18) {
          *(ushort *)(param_4 + (uVar10 + uStack_40) * 2) = (ushort)((uVar19 + 2) * 0x20000 >> 0x11)
          ;
        }
      }
    }
  }
LAB_0c173d74:
  iStack_44 = (iStack_44 + uVar14 + 1) - uVar4;
  uStack_40 = (uVar13 + uStack_40 + 1) - uVar16 & 0xffff;
  uVar13 = uVar3;
LAB_0c173d90:
  uVar17 = uVar13;
  if (uStack_30 == 0) {
    return;
  }
  goto LAB_0c173cba;
}



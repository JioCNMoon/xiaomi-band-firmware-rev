// FUN_0c189f88 @ 0xc189f88  (thumb)

bool FUN_0c189f88(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  undefined1 uStack_45;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  FUN_0c13f5b8(param_1,&iStack_38);
  iVar7 = iStack_30 - iStack_38;
  pcVar15 = *(char **)(param_1 + 0x34);
  uVar1 = func_0x0c195d2c(param_1,0,0x5a);
  uStack_3c = uVar1;
  uVar2 = func_0x0c195d2c(param_1,0,0x5c);
  uStack_3c = uVar2;
  uVar3 = func_0x0c195d2c(param_1,0,0x5b);
  uVar5 = (((uint)*(byte *)(param_1 + 0x6c) << 0x1b) >> 0x1f) << 3;
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1a) < 0) {
    uVar5 = uVar5 | 1;
  }
  iVar11 = *(int *)(uVar1 + 0xc);
  uStack_3c = uVar3;
  uStack_3c = func_0x0c195d2c(param_1,0,1);
  if (((uStack_3c == 0x200007d1) &&
      (uStack_3c = func_0x0c195d2c(param_1,0,5), uStack_3c == 0x1fffffff)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x33) << 0x1c))) {
    uVar5 = uVar5 | 2;
  }
  pcVar16 = pcVar15;
  if (*pcVar15 == '\0') {
    iVar4 = 0;
    uVar6 = 0;
    uVar14 = 0;
  }
  else {
    iVar12 = iVar11;
    uVar14 = 0;
    do {
      iVar13 = iVar12 + uVar2 + iVar11;
      if (((iStack_2c - iStack_34) + 1 < iVar13) && ((*(byte *)(param_1 + 0x6c) & 7) == 1)) {
        uVar5 = uVar5 | 4;
      }
      iVar4 = FUN_0c177e50(pcVar16,0xffffffff,uVar1,uVar3,iVar7 + 1,0,uVar5);
      uVar6 = iVar4 + uVar14;
      if (param_2[1] <= iVar12) goto LAB_0c18a080;
      pcVar16 = pcVar15 + uVar6;
      iVar12 = iVar13;
      uVar14 = uVar6;
    } while (pcVar15[uVar6] != '\0');
    iVar4 = 0;
  }
LAB_0c18a080:
  iVar7 = func_0x0c195d9c(param_1,0,*(undefined4 *)(param_1 + 0x34));
  if (iVar7 == 2) {
    iVar7 = FUN_0c1782e8(pcVar16,iVar4,uVar1,uVar3,uVar5);
    uVar2 = ((iStack_30 - iStack_38) + 1) / 2 - iVar7 / 2;
  }
  else if (iVar7 == 3) {
    iVar7 = FUN_0c1782e8(pcVar16,iVar4,uVar1,uVar3,uVar5);
    uVar2 = ((iStack_30 - iStack_38) + 1) - iVar7;
  }
  else {
    uVar2 = 0;
  }
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_45 = 0;
  uVar8 = uVar6;
  uVar10 = uVar6;
  if (uVar6 != 0) {
    uVar9 = uVar6 - 1;
    if (uVar9 < uVar14) {
      uVar6 = 0;
      uVar8 = uVar6;
      uVar10 = uVar6;
    }
    else {
      uStack_44 = uVar14;
      if ((int)(uVar5 << 0x1c) < 0) {
        uVar5 = uVar14;
        uVar8 = 0;
        do {
          while( true ) {
            FUN_0c1787f8(pcVar15,&uStack_40,&uStack_3c,&uStack_44);
            iVar7 = FUN_0c177e08(&uStack_45,pcVar15[uStack_44]);
            if (iVar7 != 0) break;
            iVar7 = FUN_0c166b58(uVar1,uStack_40,uStack_3c);
            uVar6 = uStack_3c;
            uVar8 = uVar2;
            uVar10 = uStack_40;
            uVar14 = uVar5;
            if ((*param_2 < (int)(iVar7 + uVar2)) ||
               (uVar2 = uVar3 + iVar7 + uVar2, uVar5 = uStack_44, uVar14 = uStack_44,
               uVar9 < uStack_44)) goto LAB_0c18a0fe;
          }
          uVar6 = uStack_3c;
          uVar10 = uStack_40;
          uVar14 = uStack_44;
        } while (uStack_44 <= uVar9);
      }
      else {
        do {
          uVar14 = uStack_44;
          FUN_0c1787f8(pcVar15,&uStack_40,&uStack_3c,&uStack_44);
          iVar7 = FUN_0c166b58(uVar1,uStack_40,uStack_3c);
          uVar6 = uStack_3c;
          uVar8 = uVar2;
          uVar10 = uStack_40;
          if (*param_2 < (int)(iVar7 + uVar2)) break;
          uVar2 = uVar3 + iVar7 + uVar2;
          uVar14 = uStack_44;
        } while (uStack_44 <= uVar9);
      }
    }
  }
LAB_0c18a0fe:
  uStack_44 = uVar14;
  iVar7 = FUN_0c166b58(uVar1,uVar10,uVar6);
  if ((int)(uVar8 - uVar3) <= *param_2) {
    return *param_2 <= (int)(uVar8 + iVar7 + uVar3 + 1);
  }
  return false;
}



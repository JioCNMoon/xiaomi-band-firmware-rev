// FUN_0c86e93c @ 0xc86e93c  (thumb)

int FUN_0c86e93c(int param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  int iStack_40;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  char cStack_2c;
  
  if (param_1 != 0) {
    iVar5 = func_0x0c596168(param_1,0x2cdfbbc8);
    if ((iVar5 != 0) && (iVar5 = func_0x0c5969f8(*(undefined4 *)(param_1 + 0x7c)), iVar5 != 0)) {
      return iVar5;
    }
    iStack_38 = *(int *)(param_1 + 0x1c) +
                ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1 >> 1);
    iStack_34 = *(int *)(param_1 + 0x20) +
                ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1 >> 1);
    iVar5 = func_0x0c597508(param_1,&iStack_38);
    if (iVar5 != 0) {
      uVar14 = (uint)*(byte *)(param_2 + 0x2c);
      iStack_40 = 0;
      do {
        cStack_2c = '\0';
        uStack_30 = param_2;
        func_0x0c596a48(iVar5,0x44,&uStack_30);
        iVar12 = iStack_40;
        if (cStack_2c == '\x01') {
LAB_0c86eb78:
          iStack_40 = iVar12;
          uStack_30 = uStack_30 & 0xffffff00;
          func_0x0c596a48(iVar5,0x45,&uStack_30);
          if ((uStack_30 & 0xff) == 1) {
            return iStack_40;
          }
          if (((uStack_30 & 0xff) != 2) && (iVar12 = func_0x0c596490(iVar5,0x300), iVar12 == 0)) {
            return iStack_40;
          }
          iVar5 = func_0x0c597298(iVar5);
          if (param_1 == iVar5) goto LAB_0c86e9d2;
        }
        else {
          if (cStack_2c == '\x02') {
            return iVar5;
          }
          iVar12 = iVar5;
          if ((cStack_2c == '\x03') ||
             (iVar6 = func_0x0c596490(iVar5,0x10), iVar12 = iStack_40, iVar6 == 0))
          goto LAB_0c86eb78;
LAB_0c86e9d2:
          iVar12 = *(int *)(param_2 + 0x58);
          iVar6 = *(int *)(param_2 + 0x5c);
          if (iVar12 < 0) {
            iVar12 = -iVar12;
          }
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          bVar1 = iVar12 <= iVar6;
          bVar2 = !bVar1;
          uVar7 = func_0x0c595e18(iVar5);
          bVar15 = (uVar7 & 1) != 0;
          bVar13 = (uVar7 & 2) != 0 && bVar2;
          bVar3 = (uVar7 & 4) != 0 && bVar1;
          bVar16 = (uVar7 & 8) != 0;
          bVar4 = bVar16 && bVar1;
          iVar12 = func_0x0c596060(iVar5);
          iVar6 = func_0x0c596ae8(iVar5);
          iVar8 = func_0x0c5960f0(iVar5);
          iVar9 = func_0x0c596c40(iVar5);
          uVar7 = func_0x0c596410(iVar5);
          if (((((iVar12 < 1) && (iVar6 < 1)) && (iVar10 = iStack_40, (uVar7 & 0xc) == 0)) ||
              ((bVar3 && (iVar10 = iVar5, (int)uVar14 <= *(int *)(param_2 + 0x5c))))) ||
             (iVar10 = iStack_40, !bVar16 || !bVar1)) {
            iStack_40 = iVar10;
            if (iVar8 < 1) goto LAB_0c86eb2c;
LAB_0c86ea70:
            if (!bVar15 || !bVar2) goto LAB_0c86eb3a;
LAB_0c86ea74:
            iVar10 = iVar5;
            if (*(int *)(param_2 + 0x58) < (int)uVar14) goto LAB_0c86eb3a;
          }
          else {
            iVar10 = *(int *)(param_2 + 0x5c);
            if (iVar10 == -uVar14 || (int)(iVar10 + uVar14) < 0 != SBORROW4(iVar10,-uVar14)) {
              iStack_40 = iVar5;
            }
            if (0 < iVar8) goto LAB_0c86ea70;
LAB_0c86eb2c:
            if (0 < iVar9) goto LAB_0c86ea70;
            iVar10 = iStack_40;
            if ((uVar7 & 3) == 0) goto LAB_0c86ea7c;
            if (bVar15 && bVar2) goto LAB_0c86ea74;
LAB_0c86eb3a:
            iVar10 = iStack_40;
            if ((bVar13) &&
               (iVar11 = *(int *)(param_2 + 0x58),
               iVar11 == -uVar14 || (int)(iVar11 + uVar14) < 0 != SBORROW4(iVar11,-uVar14))) {
              iVar10 = iVar5;
            }
          }
LAB_0c86ea7c:
          iStack_40 = iVar10;
          if ((iVar12 < 1) && ((uVar7 & 4) == 0)) {
            bVar3 = false;
          }
          if (iVar6 < 1) {
            bVar4 = (uVar7 & 8) != 0 && bVar4;
          }
          if ((iVar8 < 1) && ((uVar7 & 1) == 0)) {
            if ((0 < iVar9) || ((uVar7 & 2) != 0)) {
LAB_0c86eaae:
              if ((bVar13) &&
                 (iVar12 = *(int *)(param_2 + 0x58),
                 iVar12 == -uVar14 || (int)(iVar12 + uVar14) < 0 != SBORROW4(iVar12,-uVar14))) {
                return iStack_40;
              }
            }
          }
          else {
            if ((0 < iVar9) || ((uVar7 & 2) != 0)) {
              if ((bVar15 && bVar2) && ((int)uVar14 <= *(int *)(param_2 + 0x58))) {
                return iStack_40;
              }
              goto LAB_0c86eaae;
            }
            if ((bVar15 && bVar2) && ((int)uVar14 <= *(int *)(param_2 + 0x58))) {
              return iStack_40;
            }
          }
          if ((bVar3) && ((int)uVar14 <= *(int *)(param_2 + 0x5c))) {
            return iStack_40;
          }
          if ((bVar4) &&
             (iVar12 = *(int *)(param_2 + 0x5c),
             iVar12 == -uVar14 || (int)(iVar12 + uVar14) < 0 != SBORROW4(iVar12,-uVar14))) {
            return iStack_40;
          }
          iVar12 = func_0x0c596490(iVar5,0x300);
          if (iVar12 == 0) {
            return iStack_40;
          }
          if (param_1 == iVar5) {
            return iStack_40;
          }
          iVar5 = func_0x0c597298(iVar5);
        }
        if (iVar5 == 0) {
          return iStack_40;
        }
      } while( true );
    }
  }
  return 0;
}



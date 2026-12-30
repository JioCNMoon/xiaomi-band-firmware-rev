// FUN_0c98287c @ 0xc98287c  (thumb)

int FUN_0c98287c(int param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  int iStack_48;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  char cStack_2c;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar7 = func_0x0ca00c10(param_1,0x2cdbc058);
  if ((iVar7 != 0) && (iVar7 = func_0x0ca01280(*(undefined4 *)(param_1 + 0x5c)), iVar7 != 0)) {
    return iVar7;
  }
  iStack_38 = *(int *)(param_1 + 0x1c) +
              ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1 >> 1);
  iStack_34 = *(int *)(param_1 + 0x20) +
              ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1 >> 1);
  iVar7 = func_0x0ca006e0(param_1,&iStack_38);
  if (iVar7 == 0) {
    return 0;
  }
  uVar13 = (uint)*(byte *)(param_2 + 0x2c);
  iStack_48 = 0;
  do {
    cStack_2c = '\0';
    uStack_30 = param_2;
    func_0x0ca010e8(iVar7,0x41,&uStack_30);
    iVar12 = iStack_48;
    if (cStack_2c == '\x01') {
LAB_0c982a3e:
      iStack_48 = iVar12;
      uStack_30 = uStack_30 & 0xffffff00;
      func_0x0ca010e8(iVar7,0x42,&uStack_30);
      if ((uStack_30 & 0xff) == 1) {
        return iStack_48;
      }
      if (((uStack_30 & 0xff) != 2) && (iVar12 = func_0x0ca00ad8(iVar7,0x300), iVar12 == 0)) {
        return iStack_48;
      }
      iVar7 = func_0x0ca002b8(iVar7);
      if (param_1 == iVar7) goto LAB_0c982910;
    }
    else {
      if (cStack_2c == '\x02') {
        return iVar7;
      }
      iVar12 = iVar7;
      if ((cStack_2c == '\x03') ||
         (iVar8 = func_0x0ca00ad8(iVar7,0x10), iVar12 = iStack_48, iVar8 == 0)) goto LAB_0c982a3e;
LAB_0c982910:
      iVar12 = *(int *)(param_2 + 0x58);
      iVar8 = *(int *)(param_2 + 0x5c);
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      bVar1 = iVar12 <= iVar8;
      bVar2 = !bVar1;
      uVar9 = func_0x0ca005d0(iVar7);
      bVar14 = (uVar9 & 1) != 0;
      bVar5 = bVar14 && bVar2;
      bVar15 = (uVar9 & 2) != 0;
      bVar16 = (uVar9 & 4) != 0;
      bVar17 = (uVar9 & 8) != 0;
      bVar4 = bVar17 && bVar1;
      iVar12 = func_0x0ca00ff8(iVar7);
      iVar8 = func_0x0ca012c8(iVar7);
      iVar10 = func_0x0ca00a78(iVar7);
      iVar11 = func_0x0ca004f8(iVar7);
      bVar3 = bVar5;
      if (iVar12 < 1) {
        if (iVar8 < 1) {
          if (iVar10 < 1) {
            if (iVar11 < 1) goto LAB_0c9829e0;
            if (!bVar14 || !bVar2) {
              if (bVar15 && bVar2) {
                iStack_48 = iVar7;
              }
              goto joined_r0x0c982a34;
            }
            bVar3 = false;
            iStack_48 = iVar7;
            bVar4 = bVar3;
            goto LAB_0c982a36;
          }
          if (bVar14 && bVar2) {
            if (iVar11 < 1) {
              iVar12 = *(int *)(param_2 + 0x58);
              goto joined_r0x0c982b70;
            }
            bVar3 = false;
            iStack_48 = iVar7;
            bVar4 = bVar3;
LAB_0c9829b2:
            if ((int)uVar13 <= *(int *)(param_2 + 0x58)) {
              return iStack_48;
            }
          }
          else {
            if (!bVar15 || !bVar2) {
              bVar3 = false;
              bVar4 = false;
              goto LAB_0c9829ac;
            }
            iStack_48 = iVar7;
            if (iVar11 < 1) goto LAB_0c9829e0;
            bVar4 = false;
          }
LAB_0c9829ba:
          if ((bVar15 && bVar2) &&
             (iVar12 = *(int *)(param_2 + 0x58),
             iVar12 == -uVar13 || (int)(iVar12 + uVar13) < 0 != SBORROW4(iVar12,-uVar13))) {
            return iStack_48;
          }
        }
        else {
          if (bVar16 && bVar1) {
            if (iVar10 < 1) {
LAB_0c982aec:
              iStack_48 = iVar7;
              if (iVar11 < 1) goto LAB_0c9829d4;
              goto LAB_0c982a90;
            }
            iStack_48 = iVar7;
            if (bVar14 && bVar2) {
              bVar3 = false;
              goto joined_r0x0c982a34;
            }
LAB_0c982ad4:
            iVar6 = iStack_48;
            if (bVar15 && bVar2) {
              iVar6 = iVar7;
            }
          }
          else {
            if (bVar4) {
              iStack_48 = iVar7;
              if (iVar10 < 1) goto LAB_0c982aec;
            }
            else if ((iVar10 < 1) && (iVar11 < 1)) goto LAB_0c9829e0;
LAB_0c982a90:
            iVar6 = iVar7;
            if (!bVar14 || !bVar2) goto LAB_0c982ad4;
          }
          iStack_48 = iVar6;
          bVar3 = 0 < iVar12 && (bVar16 && bVar1);
joined_r0x0c982a34:
          bVar4 = 0 < iVar8 && bVar4;
          if (iVar10 < 1) {
LAB_0c982a36:
            if (0 < iVar11) goto LAB_0c9829ba;
          }
          else {
LAB_0c9829ac:
            if (0 < iVar11) {
              if (bVar5) goto LAB_0c9829b2;
              goto LAB_0c9829ba;
            }
            if ((bVar5) && ((int)uVar13 <= *(int *)(param_2 + 0x58))) {
              return iStack_48;
            }
          }
        }
        if (bVar3) {
LAB_0c9829cc:
          if ((int)uVar13 <= *(int *)(param_2 + 0x5c)) {
            return iStack_48;
          }
        }
LAB_0c9829d4:
        if ((bVar4) &&
           (iVar12 = *(int *)(param_2 + 0x5c),
           iVar12 == -uVar13 || (int)(iVar12 + uVar13) < 0 != SBORROW4(iVar12,-uVar13))) {
          return iStack_48;
        }
      }
      else {
        if (!bVar16 || !bVar1) {
          if (bVar17 && bVar1) {
            iStack_48 = iVar7;
          }
          if ((0 < iVar10) || (0 < iVar11)) goto LAB_0c982a90;
          if (iVar8 < 1) goto LAB_0c9829e0;
          goto LAB_0c9829d4;
        }
        if ((0 < iVar10) || (0 < iVar11)) {
          iStack_48 = iVar7;
          bVar3 = bVar16 && bVar1;
          if (bVar5) {
            bVar3 = bVar5;
          }
          goto joined_r0x0c982a34;
        }
        iStack_48 = iVar7;
        if (0 < iVar8) goto LAB_0c9829cc;
        iVar12 = *(int *)(param_2 + 0x5c);
joined_r0x0c982b70:
        iStack_48 = iVar7;
        if ((int)uVar13 <= iVar12) {
          return iVar7;
        }
      }
LAB_0c9829e0:
      iVar12 = func_0x0ca00ad8(iVar7,0x300);
      if (iVar12 == 0) {
        return iStack_48;
      }
      if (param_1 == iVar7) {
        return iStack_48;
      }
      iVar7 = func_0x0ca002b8(iVar7);
    }
    if (iVar7 == 0) {
      return iStack_48;
    }
  } while( true );
}



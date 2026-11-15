//  @ 0xc29fb44  (thumb)

void FUN_0c29fb44(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  int iStack_80;
  int iStack_74;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined1 auStack_54 [12];
  int iStack_48;
  int iStack_44;
  
  iVar3 = iRam200cf018;
  if (iRam200cf018 == 0) {
    return;
  }
  if (param_2 == 0) {
    piVar11 = (int *)(iRam200cf018 + 4);
  }
  else {
    piVar11 = (int *)(iRam200cf018 + 0x24);
  }
  uStack_70 = param_1 * 0x15180 + *(int *)(iRam200cf018 + 0x4c);
  iStack_6c = 0;
  func_0x0c06e72c(&uStack_70,auStack_54);
  iVar2 = iStack_6c;
  uVar1 = uStack_70;
  piVar11[1] = iStack_48;
  *piVar11 = iStack_44 + 1;
  uVar8 = (uint)*(byte *)(iVar3 + 0x44);
  uVar12 = *(uint *)(iVar3 + 0x48);
  if (((uVar12 == 0) || (uVar14 = (uint)*(byte *)(iVar3 + 0x45), uVar14 == 0)) || (uVar8 == 0)) {
    func_0x0c06b0e8(3,0x2c6cdb5a,0x2c6d1b07,0x2c6cf69f,uVar12,*(undefined1 *)(iVar3 + 0x45),uVar8);
    piVar11[6] = 0;
  }
  else {
    iVar4 = -1;
    iVar5 = -1;
    iVar15 = 0x200c91e0;
    iVar13 = -1;
    for (iVar9 = 0; iVar9 < iRam200c91e4; iVar9 = iVar9 + 1) {
      if (*(char *)(iVar15 + 0x65) == '\0') {
        if (iVar5 == -1) {
          iVar5 = iVar9;
        }
        iVar13 = iVar9;
        if ((int)(uint)(uStack_70 < *(uint *)(iVar15 + 0x58)) <= iStack_6c) {
          iVar4 = iVar9;
        }
      }
      iVar15 = iVar15 + 0x14;
    }
    if (iVar5 == -1) {
      if ((int)(uint)(uStack_70 < uVar12) <= iStack_6c) goto LAB_0c29fcc6;
    }
    else if ((int)(uint)(uStack_70 < *(uint *)(iVar5 * 0x14 + 0x200c9238)) <= iStack_6c) {
      if ((int)(uint)(*(uint *)(iVar13 * 0x14 + 0x200c923c) < uStack_70) <= -iStack_6c) {
        iVar5 = iVar4 * 0x14;
        uStack_60 = *(uint *)(iVar5 + 0x200c9238);
        if (((int)(uint)(uStack_70 < uStack_60) <= iStack_6c) &&
           ((int)(uint)(*(uint *)(iVar5 + 0x200c923c) < uStack_70) <= -iStack_6c)) {
          iStack_5c = 0;
          func_0x0c06e72c(&uStack_60,auStack_54);
          piVar11[2] = iStack_44 + 1;
          piVar11[4] = iStack_48;
          uStack_60 = *(uint *)(iVar5 + 0x200c923c);
          iStack_5c = 0;
          func_0x0c06e72c(&uStack_60,auStack_54);
          piVar11[3] = iStack_44 + 1;
          piVar11[5] = iStack_48;
          iVar4 = func_0x0c486984(uVar1 - *(uint *)(iVar5 + 0x200c9238),
                                  iVar2 - (uint)(uVar1 < *(uint *)(iVar5 + 0x200c9238)),0x15180,0);
          piVar11[6] = iVar4 + 1;
          *(undefined2 *)(piVar11 + 7) = 1;
          uVar8 = *(uint *)(iVar3 + 0x108);
          bVar16 = uVar8 < uVar1;
          if (-iVar2 < (int)(uint)bVar16) {
            uVar8 = 1;
          }
          uVar6 = (undefined1)uVar8;
          if ((int)(uint)bVar16 <= -iVar2) {
            uVar6 = 0;
          }
          *(undefined1 *)((int)piVar11 + 0x1e) = uVar6;
          return;
        }
        if (iVar4 < iRam200c91e4 + -1) goto LAB_0c29fc90;
      }
LAB_0c29fcc6:
      if (*(char *)(iVar3 + 2) != '\0') {
        if (*(char *)(iVar3 + 0x10c) == '\0') {
          iStack_74 = FUN_0c29fb0c(uVar14);
          iStack_80 = FUN_0c29facc(uVar14);
        }
        else {
          iStack_80 = -1;
          iStack_74 = -1;
        }
        iVar4 = 0;
        uVar12 = *(uint *)(iVar3 + 0x48);
        do {
          uVar10 = uVar12;
          iVar3 = iVar4;
          uVar12 = uVar14 * 0x15180 + uVar10;
          iVar4 = iVar3 + (uint)CARRY4(uVar14 * 0x15180,uVar10);
        } while ((int)((iVar2 - iVar4) - (uint)(uVar1 < uVar12)) < 0 ==
                 (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)(uVar1 < uVar12))));
        iVar4 = func_0x0c486984(uVar1 - uVar10,(iVar2 - iVar3) - (uint)(uVar1 < uVar10),0x15180,0);
        *(undefined1 *)((int)piVar11 + 0x1e) = 1;
        if ((iVar4 < (int)uVar8) &&
           ((iVar13 == -1 || (iVar3 != 0 || *(uint *)(iVar13 * 0x14 + 0x200c9238) != uVar10)))) {
          uStack_60 = uVar10;
          iStack_5c = iVar3;
          func_0x0c06e72c(&uStack_60,auStack_54);
          piVar11[2] = iStack_44 + 1;
          piVar11[4] = iStack_48;
          uVar8 = (uVar8 - 1) * 0x15180;
          iStack_68 = uVar8 + uVar10;
          iStack_64 = iVar3 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar10);
          func_0x0c06e72c(&iStack_68,auStack_54);
          piVar11[3] = iStack_44 + 1;
          piVar11[5] = iStack_48;
          iVar3 = func_0x0c486984(uVar1 - uStack_60,(iVar2 - iStack_5c) - (uint)(uVar1 < uStack_60),
                                  0x15180,0);
          uVar7 = 1;
          piVar11[6] = iVar3 + 1;
          goto LAB_0c29fc94;
        }
        if (iStack_74 == -1) {
LAB_0c29fea6:
          uVar6 = 1;
          iVar4 = uVar14 - iVar4;
        }
        else {
          if (iStack_74 <= iVar4) {
            if (iVar4 <= iStack_74 + 9) {
              uVar12 = iStack_74 * 0x15180;
              uStack_60 = uVar12 + uVar10;
              iStack_5c = iVar3 + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar10);
              if (iVar13 != -1) {
                if (iVar3 == 0 && *(uint *)(iVar13 * 0x14 + 0x200c9238) == uVar10) {
                  uVar8 = *(uint *)(iVar13 * 0x14 + 0x200c923c);
                  if ((int)(uint)(uVar8 < uStack_60) <= -iStack_5c) {
                    uStack_60 = uVar8 + 0x15180;
                    iStack_5c = 0;
                  }
                }
                else if (iStack_74 < (int)uVar8) {
                  uStack_60 = uVar8 * 0x15180 + uVar10;
                  iStack_5c = iVar3 + (uint)CARRY4(uVar8 * 0x15180,uVar10);
                }
              }
              func_0x0c06e72c(&uStack_60,auStack_54);
              piVar11[2] = iStack_44 + 1;
              uVar12 = uVar12 + 0xbdd80;
              iStack_68 = uVar12 + uVar10;
              piVar11[4] = iStack_48;
              iStack_64 = iVar3 + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar10);
              func_0x0c06e72c(&iStack_68,auStack_54);
              piVar11[3] = iStack_44 + 1;
              piVar11[5] = iStack_48;
              iVar3 = func_0x0c486984(uVar1 - uStack_60,
                                      (iVar2 - iStack_5c) - (uint)(uVar1 < uStack_60),0x15180,0);
              bVar16 = iStack_80 == iVar4;
              if (bVar16) {
                iStack_80 = 2;
              }
              uVar6 = (undefined1)iStack_80;
              if (!bVar16) {
                uVar6 = 3;
              }
              *(undefined1 *)(piVar11 + 7) = uVar6;
              uVar6 = 0;
              piVar11[6] = iVar3 + 1;
              goto LAB_0c29fe7e;
            }
            goto LAB_0c29fea6;
          }
          iVar4 = iStack_74 - iVar4;
          uVar6 = 3;
        }
        piVar11[6] = iVar4;
        *(undefined1 *)(piVar11 + 7) = uVar6;
        uVar6 = 1;
LAB_0c29fe7e:
        *(undefined1 *)((int)piVar11 + 0x1d) = uVar6;
        return;
      }
    }
  }
LAB_0c29fc90:
  uVar7 = 0x100;
LAB_0c29fc94:
  *(undefined2 *)(piVar11 + 7) = uVar7;
  return;
}



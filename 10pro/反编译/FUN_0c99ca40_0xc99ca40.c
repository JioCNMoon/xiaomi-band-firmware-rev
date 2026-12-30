// FUN_0c99ca40 @ 0xc99ca40  (thumb)

void FUN_0c99ca40(int param_1,int param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  undefined1 uVar14;
  int iStack_80;
  undefined *puStack_7c;
  undefined *puStack_6c;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  undefined4 uStack_44;
  undefined2 uStack_3c;
  
  iVar3 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
  if (((0 < iVar3) && (*(short *)(param_1 + 0xc0) != 0)) && (*(int *)(param_1 + 0x94) == 0)) {
    iVar3 = *(int *)(param_1 + 0xbc);
    bVar10 = *(byte *)(iVar3 + 0x14) & 1;
    if ((*(byte *)(iVar3 + 0x14) & 1) != 0) goto LAB_0c99ca62;
    uVar4 = func_0x0ca002b8(*(undefined4 *)(iVar3 + 0xc));
    iVar5 = func_0x0ca00e08(uVar4,bVar10,0x10);
    iStack_80 = iVar5;
    iStack_80 = func_0x0ca00e08(*(undefined4 *)(iVar3 + 0xc),bVar10,9);
    uVar2 = *(ushort *)(iVar3 + 0x10);
    iVar5 = iVar5 + iStack_80;
    if (2 < uVar2) {
      iStack_80 = func_0x0ca00e08(*(undefined4 *)(iVar3 + 0xc),bVar10,2);
      iVar3 = iStack_80 * (uint)uVar2;
      iVar5 = iVar5 + ((iVar3 >> 8) - (iVar3 >> 0x1f) >> 1);
    }
    uVar2 = *(ushort *)(param_1 + 0xce);
    iVar3 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
    if (((0 < iVar3) && (uVar7 = (uint)*(ushort *)(param_1 + 0xc0), uVar7 != 0)) &&
       (*(int *)(param_1 + 0x98) == iVar3 + -1)) {
      bVar11 = (int)(uint)uVar2 <= iVar5;
      goto LAB_0c99cc1c;
    }
    if (iVar5 < (int)(uint)uVar2) goto LAB_0c99ca78;
    goto LAB_0c99cbfe;
  }
LAB_0c99ca62:
  iVar3 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
  if (((iVar3 < 1) || (uVar7 = (uint)*(ushort *)(param_1 + 0xc0), uVar7 == 0)) ||
     (*(int *)(param_1 + 0x98) != iVar3 + -1)) {
LAB_0c99ca78:
    iVar3 = func_0x0ca00ad8(param_1,0x1000);
    if (iVar3 == 0) goto LAB_0c99cc42;
    iVar3 = func_0x0ca00ad8(param_1,0x1000);
    if (iVar3 == 0) {
LAB_0c99ca98:
      if (param_2 != 0) goto LAB_0c99cc42;
      uVar14 = 0xff;
      iVar3 = -0x18;
      uVar7 = *(uint *)(param_1 + 0xdc);
    }
    else {
      cVar1 = *(char *)(param_1 + 0x114);
      if (param_3 == 0) {
        if (cVar1 != '\x02') {
          if (*(short *)(param_1 + 0xc0) == 0) goto LAB_0c99cf64;
          iVar13 = 0x7fffffff;
          iVar5 = 0;
          iVar3 = iVar5;
          do {
            iVar12 = *(int *)(param_1 + 0xbc) + iVar3 * 0x18;
            uVar4 = func_0x0ca002b8(*(undefined4 *)(iVar12 + 0xc));
            iVar6 = func_0x0ca00e08(uVar4,0,0x10);
            iStack_80 = iVar6;
            iStack_80 = func_0x0ca00e08(*(undefined4 *)(iVar12 + 0xc),0,9);
            uVar2 = *(ushort *)(iVar12 + 0x10);
            iVar6 = iVar6 + iStack_80;
            if (2 < uVar2) {
              iStack_80 = func_0x0ca00e08(*(undefined4 *)(iVar12 + 0xc),0,2);
              iVar12 = iStack_80 * (uint)uVar2;
              iVar6 = iVar6 + ((iVar12 >> 8) - (iVar12 >> 0x1f) >> 1);
            }
            uVar7 = *(uint *)(param_1 + 0xdc);
            uVar8 = (uint)*(ushort *)(param_1 + 0xc0);
            iVar6 = iVar6 - uVar7;
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            if (iVar6 < iVar13) {
              iVar5 = iVar3;
            }
            iVar3 = iVar3 + 1;
            if (iVar6 < iVar13) {
              iVar13 = iVar6;
            }
          } while (iVar3 < (int)uVar8);
          if (iVar13 == 0x7fffffff) {
            if (cVar1 != '\0') goto LAB_0c99cf70;
            iVar5 = uVar8 - 1;
            if (uVar8 == 0) goto LAB_0c99ca98;
          }
          iVar3 = iVar5 * 0x18;
          uVar14 = (undefined1)iVar5;
          goto LAB_0c99caaa;
        }
        goto LAB_0c99ca98;
      }
      if (cVar1 == '\x02') goto LAB_0c99ca98;
      uVar8 = (uint)*(ushort *)(param_1 + 0xc0);
      if (uVar8 == 0) {
LAB_0c99cf64:
        if (cVar1 == '\0') goto LAB_0c99ca98;
        uVar7 = *(uint *)(param_1 + 0xdc);
LAB_0c99cf70:
        uVar14 = 0;
        iVar3 = 0;
      }
      else {
        if (cVar1 == '\0') {
          iVar3 = 0;
          uVar9 = 0;
          do {
            uVar8 = uVar9;
            iVar13 = *(int *)(param_1 + 0xbc) + iVar3;
            uVar4 = func_0x0ca002b8(*(undefined4 *)(iVar13 + 0xc));
            iVar5 = func_0x0ca00e08(uVar4,0,0x10);
            iStack_80 = iVar5;
            iStack_80 = func_0x0ca00e08(*(undefined4 *)(iVar13 + 0xc),0,9);
            uVar2 = *(ushort *)(iVar13 + 0x10);
            iVar5 = iVar5 + iStack_80;
            if (2 < uVar2) {
              iStack_80 = func_0x0ca00e08(*(undefined4 *)(iVar13 + 0xc),0,2);
              iVar13 = iStack_80 * (uint)uVar2;
              iVar5 = iVar5 + ((iVar13 >> 8) - (iVar13 >> 0x1f) >> 1);
            }
            uVar7 = *(uint *)(param_1 + 0xdc);
            iVar3 = iVar3 + 0x18;
            if ((int)uVar7 <= iVar5) {
              uVar9 = uVar8;
              if (uVar8 != *(ushort *)(param_1 + 0xc0)) goto LAB_0c99ccfc;
              if (uVar8 == 0) goto LAB_0c99ca98;
              uVar14 = (undefined1)(uVar8 - 1);
              iVar3 = (uVar8 - 1) * 0x18;
              goto LAB_0c99caaa;
            }
            uVar9 = uVar8 + 1;
          } while ((int)uVar9 < (int)(uint)*(ushort *)(param_1 + 0xc0));
          if (*(ushort *)(param_1 + 0xc0) == uVar9) {
            uVar14 = (undefined1)uVar8;
            iVar3 = uVar8 * 0x18;
            goto LAB_0c99caaa;
          }
        }
        else {
          uVar9 = 0;
          do {
            uVar8 = (uVar8 - 1) - uVar9;
            iVar5 = *(int *)(param_1 + 0xbc) + uVar8 * 0x18;
            uVar4 = func_0x0ca002b8(*(undefined4 *)(iVar5 + 0xc));
            iVar3 = func_0x0ca00e08(uVar4,0,0x10);
            iStack_80 = iVar3;
            iStack_80 = func_0x0ca00e08(*(undefined4 *)(iVar5 + 0xc),0,9);
            uVar2 = *(ushort *)(iVar5 + 0x10);
            iVar3 = iVar3 + iStack_80;
            if (2 < uVar2) {
              iStack_80 = func_0x0ca00e08(*(undefined4 *)(iVar5 + 0xc),0,2);
              iVar5 = iStack_80 * (uint)uVar2;
              iVar3 = iVar3 + ((iVar5 >> 8) - (iVar5 >> 0x1f) >> 1);
            }
            uVar9 = uVar9 + 1;
            if ((0 < iVar3) && (uVar7 = *(uint *)(param_1 + 0xdc), iVar3 <= (int)uVar7)) {
              if (uVar8 == *(ushort *)(param_1 + 0xc0)) goto LAB_0c99cf70;
              uVar14 = (undefined1)uVar8;
              if ((int)uVar8 < 0) {
                if (param_2 != 0) goto LAB_0c99cc42;
                iVar3 = uVar8 * 0x18;
              }
              else {
                iVar3 = uVar8 * 0x18;
              }
              goto LAB_0c99caaa;
            }
            uVar8 = (uint)*(ushort *)(param_1 + 0xc0);
          } while (uVar8 != uVar9 && (int)uVar9 <= (int)uVar8);
          uVar7 = *(uint *)(param_1 + 0xdc);
          if (uVar8 == uVar9) goto LAB_0c99cf70;
        }
LAB_0c99ccfc:
        iVar3 = uVar9 * 0x18;
        uVar14 = (undefined1)uVar9;
      }
    }
LAB_0c99caaa:
    iVar3 = *(int *)(param_1 + 0xbc) + iVar3;
  }
  else {
    bVar11 = false;
LAB_0c99cc1c:
    iVar3 = *(int *)(param_1 + 0xbc);
    iVar5 = iVar3 + uVar7 * 0x18;
    bVar10 = *(byte *)(iVar5 + -4) & 1;
    if ((*(byte *)(iVar5 + -4) & 1) == 0) {
      uVar4 = func_0x0ca002b8(*(undefined4 *)(iVar5 + -0xc));
      iVar3 = func_0x0ca00e08(uVar4,bVar10,0x10);
      iStack_80 = iVar3;
      iStack_80 = func_0x0ca00e08(*(undefined4 *)(iVar5 + -0xc),bVar10,9);
      uVar2 = *(ushort *)(iVar5 + -8);
      iVar3 = iVar3 + iStack_80;
      if (2 < uVar2) {
        iStack_80 = func_0x0ca00e08(*(undefined4 *)(iVar5 + -0xc),bVar10,2);
        iVar5 = iStack_80 * (uint)uVar2;
        iVar3 = iVar3 + ((iVar5 >> 8) - (iVar5 >> 0x1f) >> 1);
      }
      if (iVar3 <= (int)(uint)*(ushort *)(param_1 + 0xd0)) {
        if (bVar11) goto LAB_0c99cbfe;
        iVar3 = FUN_0c99c984(param_1);
        if (*(int *)(param_1 + 0x9c) < 1) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_0c99c984(param_1);
          iVar13 = func_0x0ca009b8(param_1);
          iVar6 = *(int *)(param_1 + 0x9c);
          if (iVar6 != 0) {
            iVar6 = FUN_0c99ba3c(param_1);
          }
          iVar5 = iVar5 - (iVar6 - iVar13);
        }
        if (iVar3 < iVar5) goto LAB_0c99cbfe;
        iVar3 = *(ushort *)(param_1 + 0xc0) - 1;
        if ((*(ushort *)(param_1 + 0xc0) == 0) && (param_2 != 0)) goto LAB_0c99cc42;
        uVar7 = (uint)*(ushort *)(param_1 + 0xd0);
        uVar14 = (undefined1)iVar3;
        iVar3 = *(int *)(param_1 + 0xbc) + iVar3 * 0x18;
        goto LAB_0c99cab2;
      }
      if (!bVar11) goto LAB_0c99ca78;
LAB_0c99cbfe:
      iVar3 = *(int *)(param_1 + 0xbc);
    }
    else if (!bVar11) goto LAB_0c99ca78;
    uVar14 = 0;
    uVar7 = (uint)*(ushort *)(param_1 + 0xce);
  }
LAB_0c99cab2:
  uVar4 = func_0x0ca002b8(*(undefined4 *)(iVar3 + 0xc));
  iVar5 = func_0x0ca00e08(uVar4,0,0x10);
  iStack_80 = iVar5;
  iStack_80 = func_0x0ca00e08(*(undefined4 *)(iVar3 + 0xc),0,9);
  uVar2 = *(ushort *)(iVar3 + 0x10);
  uVar8 = iVar5 + iStack_80;
  if (2 < uVar2) {
    iStack_80 = func_0x0ca00e08(*(undefined4 *)(iVar3 + 0xc),0,2);
    iVar3 = iStack_80 * (uint)uVar2;
    uVar8 = uVar8 + ((iVar3 >> 8) - (iVar3 >> 0x1f) >> 1);
  }
  *(undefined1 *)(param_1 + 0xf8) = uVar14;
  *(uint *)(param_1 + 0x100) = uVar8;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0x80;
  *(undefined4 *)(param_1 + 0x110) = 0;
  if (uVar7 != uVar8) {
    if (param_2 != 0) {
      func_0x0ca00e40(&iStack_80);
      uStack_58 = 0x80000000;
      puStack_7c = &UNK_0ca5d995;
      puStack_6c = &UNK_0ca596a5;
      iStack_80 = param_1;
      uStack_5c = uVar8;
      uStack_54 = uVar7;
      iStack_50 = func_0x0ca00e08(param_1,0,100);
      if (iStack_50 == 0) {
        iStack_50 = 400;
      }
      uStack_44 = 0;
      uStack_3c = 1;
      uStack_60 = 0x1c05a131;
      func_0x0ca00940(&iStack_80);
      *(byte *)(param_1 + 0x115) = *(byte *)(param_1 + 0x115) | 2;
      return;
    }
    *(uint *)(param_1 + 0x100) = uVar7;
    FUN_0c99b1b0(param_1,1);
    return;
  }
  if (param_2 == 0) {
    return;
  }
LAB_0c99cc42:
  FUN_0c999604(param_1);
  return;
}



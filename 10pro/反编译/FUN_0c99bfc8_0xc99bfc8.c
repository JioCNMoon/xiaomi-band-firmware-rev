// FUN_0c99bfc8 @ 0xc99bfc8  (thumb)

/* WARNING: Type propagation algorithm not settling */

bool FUN_0c99bfc8(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iStack_34;
  
  iVar3 = func_0x0ca009b8();
  uVar8 = (uint)*(ushort *)(param_1 + 0xce);
  uVar9 = (uint)*(ushort *)(param_1 + 0xd0);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x115) << 0x1d)) {
    iVar3 = (int)(iVar3 * (uint)*(ushort *)(param_1 + 0xca)) >> 8;
    uVar8 = uVar8 + iVar3;
    uVar9 = uVar9 - iVar3;
  }
  iVar3 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
  if (((iVar3 < 1) || (*(short *)(param_1 + 0xc0) == 0)) || (*(int *)(param_1 + 0x94) != 0)) {
    bVar1 = false;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xbc);
    bVar10 = *(byte *)(iVar3 + 0x14) & 1;
    if ((*(byte *)(iVar3 + 0x14) & 1) == 0) {
      uVar5 = func_0x0ca002b8(*(undefined4 *)(iVar3 + 0xc));
      iVar6 = func_0x0ca00e08(uVar5,bVar10,0x10);
      iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar3 + 0xc),bVar10,9);
      uVar2 = *(ushort *)(iVar3 + 0x10);
      iVar6 = iVar6 + iVar4;
      if (2 < uVar2) {
        iVar3 = func_0x0ca00e08(*(undefined4 *)(iVar3 + 0xc),bVar10,2);
        iVar3 = iVar3 * (uint)uVar2;
        iVar6 = iVar6 + ((iVar3 >> 8) - (iVar3 >> 0x1f) >> 1);
      }
      bVar1 = (int)(uint)*(ushort *)(param_1 + 0xce) <= iVar6;
    }
    else {
      bVar1 = false;
    }
  }
  iVar3 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
  if (0 < iVar3) {
    if (*(ushort *)(param_1 + 0xc0) == 0) {
      iVar3 = *(int *)(param_2 + 4);
      if (0 < iVar3) {
        if ((param_3 != 0) && (bVar1)) {
          *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + (iVar3 - iVar3 / 2);
        }
        goto LAB_0c99c05c;
      }
      if (iVar3 == 0) {
        return false;
      }
      if ((param_3 != 0) && (uVar8 = 0, bVar1)) {
FUN_0c99c25c:
        iVar6 = *(int *)(param_1 + 0x98);
        goto LAB_0c99c15c;
      }
LAB_0c99c310:
      iVar6 = *(int *)(param_1 + 0x98);
    }
    else {
      iVar6 = *(int *)(param_1 + 0x98);
      if (iVar6 == iVar3 + -1) {
        iVar3 = *(int *)(param_1 + 0xbc) + (uint)*(ushort *)(param_1 + 0xc0) * 0x18 + -0x18;
        bVar10 = *(byte *)(iVar3 + 0x14) & 1;
        if ((*(byte *)(iVar3 + 0x14) & 1) != 0) goto LAB_0c99c036;
        uVar5 = func_0x0ca002b8(*(undefined4 *)(iVar3 + 0xc));
        iStack_34 = func_0x0ca00e08(uVar5,bVar10,0x10);
        iVar6 = func_0x0ca00e08(*(undefined4 *)(iVar3 + 0xc),bVar10,9);
        uVar2 = *(ushort *)(iVar3 + 0x10);
        iStack_34 = iStack_34 + iVar6;
        if (2 < uVar2) {
          iVar3 = func_0x0ca00e08(*(undefined4 *)(iVar3 + 0xc),bVar10,2);
          iVar3 = iVar3 * (uint)uVar2;
          iStack_34 = iStack_34 + ((iVar3 >> 8) - (iVar3 >> 0x1f) >> 1);
        }
        iVar3 = *(int *)(param_2 + 4);
        uVar7 = (uint)*(ushort *)(param_1 + 0xd0);
        if (iVar3 < 1) {
          if (iVar3 == 0) {
            return false;
          }
          uVar8 = (uint)(iStack_34 <= (int)uVar7);
          if (param_3 == 0) {
            iVar6 = *(int *)(param_1 + 0x98);
            goto LAB_0c99c16e;
          }
          if (bVar1) goto FUN_0c99c25c;
          if ((int)uVar7 < iStack_34) goto LAB_0c99c310;
          iVar3 = (iVar3 - iVar3 / 2) + *(int *)(param_1 + 0x110);
          iVar6 = *(int *)(param_1 + 0x98);
          uVar8 = param_3;
          goto LAB_0c99c16a;
        }
        if ((param_3 == 0) || ((!bVar1 && ((int)uVar7 < iStack_34)))) goto LAB_0c99c05c;
        goto LAB_0c99c04a;
      }
LAB_0c99c036:
      iVar3 = *(int *)(param_2 + 4);
      if (0 < iVar3) goto LAB_0c99c03e;
      if (iVar3 == 0) {
        return false;
      }
      if ((param_3 != 0) && (bVar1)) {
        uVar8 = 0;
        goto LAB_0c99c15c;
      }
    }
    uVar8 = 0;
LAB_0c99c16e:
    iVar3 = 0;
    if (iVar6 < *(int *)(param_1 + 0x9c) + -1) {
      do {
        iVar4 = FUN_0c99b764(param_1,iVar6);
        iVar6 = iVar6 + 1;
        iVar3 = iVar3 + iVar4;
      } while (iVar6 < *(int *)(param_1 + 0x9c) + -1);
    }
    iVar11 = *(int *)(param_1 + 0xbc) + (uint)*(ushort *)(param_1 + 0xc0) * 0x18 + -0x18;
    uVar5 = func_0x0ca002b8(*(undefined4 *)(iVar11 + 0xc));
    iVar6 = func_0x0ca00e08(uVar5,0,0x10);
    iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar11 + 0xc),0,9);
    uVar2 = *(ushort *)(iVar11 + 0x10);
    iVar6 = iVar6 + iVar4;
    if (2 < uVar2) {
      iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar11 + 0xc),0,2);
      iVar4 = iVar4 * (uint)uVar2;
      iVar6 = iVar6 + ((iVar4 >> 8) - (iVar4 >> 0x1f) >> 1);
    }
    uVar7 = (iVar6 - uVar9) + iVar3;
    uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
    iVar3 = -uVar7;
    if ((int)(*(int *)(param_2 + 4) + uVar7) < 0 != SBORROW4(*(int *)(param_2 + 4),iVar3)) {
      *(int *)(param_2 + 4) = iVar3;
    }
    if (uVar8 == 0) {
      return false;
    }
    iVar4 = *(int *)(param_1 + 0xbc) + (uint)*(ushort *)(param_1 + 0xc0) * 0x18 + -0x18;
    uVar5 = func_0x0ca002b8(*(undefined4 *)(iVar4 + 0xc));
    iVar3 = func_0x0ca00e08(uVar5,0,0x10);
    iVar6 = func_0x0ca00e08(*(undefined4 *)(iVar4 + 0xc),0,9);
    uVar2 = *(ushort *)(iVar4 + 0x10);
    iVar3 = iVar3 + iVar6;
    if (2 < uVar2) {
      iVar6 = func_0x0ca00e08(*(undefined4 *)(iVar4 + 0xc),0,2);
      iVar6 = iVar6 * (uint)uVar2;
      iVar3 = iVar3 + ((iVar6 >> 8) - (iVar6 >> 0x1f) >> 1);
    }
    return iVar3 <= (int)uVar9;
  }
  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 < 1) {
    if (iVar3 == 0) {
      return false;
    }
    if ((param_3 == 0) || (!bVar1)) goto LAB_0c99c310;
    uVar8 = 0;
    iVar6 = *(int *)(param_1 + 0x98);
LAB_0c99c15c:
    iVar3 = (iVar3 - iVar3 / 2) + *(int *)(param_1 + 0x110);
LAB_0c99c16a:
    *(int *)(param_1 + 0x110) = iVar3;
    goto LAB_0c99c16e;
  }
LAB_0c99c03e:
  if ((param_3 == 0) || (!bVar1)) goto LAB_0c99c05c;
LAB_0c99c04a:
  *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + (iVar3 - iVar3 / 2);
LAB_0c99c05c:
  iVar6 = 0;
  iVar3 = *(int *)(param_1 + 0x94) + -1;
  if (-1 < iVar3) {
    do {
      iVar4 = FUN_0c99b764(param_1,iVar3);
      iVar3 = iVar3 + -1;
      iVar6 = iVar6 + iVar4;
    } while (iVar3 != -1);
  }
  iVar11 = *(int *)(param_1 + 0xbc);
  uVar5 = func_0x0ca002b8(*(undefined4 *)(iVar11 + 0xc));
  iVar3 = func_0x0ca00e08(uVar5,0,0x10);
  iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar11 + 0xc),0,9);
  uVar2 = *(ushort *)(iVar11 + 0x10);
  iVar3 = iVar3 + iVar4;
  if (2 < uVar2) {
    iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar11 + 0xc),0,2);
    iVar4 = iVar4 * (uint)uVar2;
    iVar3 = iVar3 + ((iVar4 >> 8) - (iVar4 >> 0x1f) >> 1);
  }
  uVar9 = (uVar8 - iVar3) + iVar6;
  uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
  if ((int)uVar9 < *(int *)(param_2 + 4)) {
    *(uint *)(param_2 + 4) = uVar9;
  }
  if (!bVar1) {
    return false;
  }
  iVar4 = *(int *)(param_1 + 0xbc);
  uVar5 = func_0x0ca002b8(*(undefined4 *)(iVar4 + 0xc));
  iVar3 = func_0x0ca00e08(uVar5,0,0x10);
  iVar6 = func_0x0ca00e08(*(undefined4 *)(iVar4 + 0xc),0,9);
  uVar2 = *(ushort *)(iVar4 + 0x10);
  iVar3 = iVar3 + iVar6;
  if (2 < uVar2) {
    iVar6 = func_0x0ca00e08(*(undefined4 *)(iVar4 + 0xc),0,2);
    iVar6 = iVar6 * (uint)uVar2;
    iVar3 = iVar3 + ((iVar6 >> 8) - (iVar6 >> 0x1f) >> 1);
  }
  return (int)uVar8 <= iVar3;
}



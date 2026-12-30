// FUN_0c99d6b0 @ 0xc99d6b0  (thumb)

void FUN_0c99d6b0(int param_1,int param_2)

{
  byte *pbVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uStack_28;
  int iStack_24;
  
  if (*(char *)(param_1 + 0xf8) < 0) {
    return;
  }
  if ((int)(uint)*(ushort *)(param_1 + 0xc0) <= (int)*(char *)(param_1 + 0xf8)) {
    return;
  }
  iVar6 = *(int *)(param_2 + 4);
  iStack_24 = iVar6 - *(int *)(param_1 + 0x100);
  uStack_28 = 0;
  if (iStack_24 == 0) {
    return;
  }
  uVar4 = *(byte *)(param_1 + 0x115) & 0xffffffef;
  *(char *)(param_1 + 0x115) = (char)uVar4;
  if (-1 < (int)(uVar4 << 0x1e)) {
    iVar6 = FUN_0c99bfc8(param_1,&uStack_28,1);
    if (iVar6 != 0) {
      *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + iStack_24;
      *(byte *)(param_1 + 0x115) = *(byte *)(param_1 + 0x115) | 0x10;
      goto LAB_0c99d81e;
    }
    iVar6 = *(int *)(param_1 + 0x100) + iStack_24;
  }
  iVar10 = iStack_24;
  *(int *)(param_1 + 0x100) = iVar6;
  func_0x0ca00be0();
  FUN_0c99b1b0(param_1,1);
  iVar6 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
  uVar4 = (uint)*(ushort *)(param_1 + 0xc0);
  if (uVar4 == 0) {
    uVar11 = *(uint *)(param_1 + 0xe8);
    uVar7 = 0;
    if (0 < (int)uVar11) {
      uVar9 = 0;
      goto LAB_0c99d75a;
    }
    if (uVar11 != 0) {
      uVar8 = *(byte *)(param_1 + 0xb9) & 0x10;
      if ((*(byte *)(param_1 + 0xb9) & 0x10) == 0) goto LAB_0c99d762;
      goto LAB_0c99d88e;
    }
  }
  else {
    uVar9 = 0;
    iVar5 = *(int *)(param_1 + 0xbc);
    do {
      pbVar1 = (byte *)(iVar5 + 0x14);
      iVar5 = iVar5 + 0x18;
      if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
      uVar9 = uVar9 + 1;
    } while (uVar4 != uVar9);
    uVar7 = 0;
    iVar5 = *(int *)(param_1 + 0xbc) + (uVar4 - 1) * 0x18;
    do {
      pbVar1 = (byte *)(iVar5 + 0x14);
      iVar5 = iVar5 + -0x18;
      if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
      uVar7 = uVar7 + 1;
    } while (uVar4 != uVar7);
    uVar11 = *(uint *)(param_1 + 0xe8);
    if ((int)uVar9 < (int)uVar11) {
LAB_0c99d75a:
      do {
        uVar8 = uVar7;
        if (*(int *)(param_1 + 0x94) == 0) break;
        iVar5 = *(int *)(param_1 + 0x94) + -1;
        *(int *)(param_1 + 0x94) = iVar5;
        FUN_0c99a354(param_1,iVar5,0);
        uVar11 = *(uint *)(param_1 + 0xe8);
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < (int)uVar11);
    }
    else {
      uVar8 = uVar7;
      if (((int)uVar11 < (int)uVar9) && (-1 < (int)((uint)*(byte *)(param_1 + 0xb9) << 0x1b))) {
        while (1 < uVar4) {
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          uVar11 = uVar11 + 1;
          FUN_0c9998d0(param_1,0);
          if (uVar9 == uVar11) {
            uVar11 = *(uint *)(param_1 + 0xe8);
            goto LAB_0c99d762;
          }
          uVar4 = (uint)*(ushort *)(param_1 + 0xc0);
        }
        uVar11 = *(uint *)(param_1 + 0xe8);
      }
    }
LAB_0c99d762:
    uVar7 = uVar8;
    if ((int)uVar8 < (int)uVar11) {
      do {
        if (iVar6 + -1 <= *(int *)(param_1 + 0x98)) break;
        iVar5 = *(int *)(param_1 + 0x98) + 1;
        *(int *)(param_1 + 0x98) = iVar5;
        FUN_0c99a354(param_1,iVar5,1);
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < *(int *)(param_1 + 0xe8));
    }
    else {
LAB_0c99d88e:
      if (((int)uVar11 < (int)uVar7) && (-1 < (int)((uint)*(byte *)(param_1 + 0xb9) << 0x1b))) {
        do {
          if (*(ushort *)(param_1 + 0xc0) < 2) break;
          FUN_0c9998d0(param_1,1);
          uVar11 = uVar11 + 1;
          if (*(int *)(param_1 + 0x98) != 0) {
            *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
          }
        } while (uVar7 != uVar11);
      }
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x115) << 0x1e) < 0) goto LAB_0c99d81e;
  uVar4 = (uint)*(char *)(param_1 + 0xf8);
  iVar6 = *(int *)(param_1 + 0xbc);
  iVar5 = uVar4 * 0x18;
  if (-1 < (int)((uint)*(byte *)(iVar6 + uVar4 * 0x18 + 0x14) << 0x1f)) goto LAB_0c99d81e;
  uVar7 = uVar4;
  if (iVar10 < 1) {
    if ((int)uVar4 < (int)(uint)*(ushort *)(param_1 + 0xc0)) {
      do {
        iVar10 = iVar6 + iVar5;
        iVar5 = iVar5 + 0x18;
        if (-1 < (int)((uint)*(byte *)(iVar10 + 0x14) << 0x1f)) {
          if (-1 < (int)uVar7) goto LAB_0c99d7ba;
          goto LAB_0c99d95a;
        }
        uVar7 = uVar7 + 1;
      } while (*(ushort *)(param_1 + 0xc0) != uVar7);
    }
LAB_0c99d96c:
    uVar7 = 0xffffffff;
  }
  else {
    if ((int)uVar4 < 0) goto LAB_0c99d96c;
    do {
      iVar10 = iVar6 + iVar5;
      iVar5 = iVar5 + -0x18;
      if (-1 < (int)((uint)*(byte *)(iVar10 + 0x14) << 0x1f)) goto LAB_0c99d7ba;
      bVar12 = uVar7 != 0;
      uVar7 = uVar7 - 1;
    } while (bVar12);
  }
LAB_0c99d95a:
  FUN_0c130d20(6,0x2ccab25c,0x2ccab1e8,0x2cdba250,uVar7,uVar4);
LAB_0c99d81e:
  if (*(char *)(param_1 + 0x3c) != '\x01') {
    uVar3 = FUN_0c99c984(param_1);
    FUN_0c9a733c(param_1,uVar3);
  }
  return;
LAB_0c99d7ba:
  uVar3 = func_0x0ca002b8(*(undefined4 *)(iVar10 + 0xc));
  iVar6 = func_0x0ca00e08(uVar3,0,0x10);
  iVar5 = func_0x0ca00e08(*(undefined4 *)(iVar10 + 0xc),0,9);
  uVar2 = *(ushort *)(iVar10 + 0x10);
  iVar6 = iVar6 + iVar5;
  if (2 < uVar2) {
    iVar10 = func_0x0ca00e08(*(undefined4 *)(iVar10 + 0xc),0,2);
    iVar10 = iVar10 * (uint)uVar2;
    iVar6 = iVar6 + ((iVar10 >> 8) - (iVar10 >> 0x1f) >> 1);
  }
  *(char *)(param_1 + 0xf8) = (char)uVar7;
  *(int *)(param_1 + 0x10c) = iVar6 - (*(int *)(param_1 + 0x100) - *(int *)(param_1 + 0x110));
  *(undefined4 *)(param_1 + 0xfc) = 0x80;
  goto LAB_0c99d81e;
}



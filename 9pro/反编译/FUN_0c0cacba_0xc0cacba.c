// FUN_0c0cacba @ 0xc0cacba  (thumb)

int FUN_0c0cacba(int param_1,uint param_2,ushort *param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined2 uVar4;
  char cVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  
  if (*(int *)(param_1 + 0x324) == 0) {
    if (*(uint *)(param_1 + 800) <= param_2) {
      return 6;
    }
  }
  else {
    if (*(uint *)(param_1 + 0x1c) <= param_2) {
      return 6;
    }
    param_2 = *(uint *)(*(int *)(param_1 + 0x324) + param_2 * 4);
  }
  bVar1 = *(byte *)(param_1 + 0x31c);
  if (2 < bVar1) {
    if (bVar1 != 3) {
      return 2;
    }
    uVar11 = *(uint *)(*(int *)(param_1 + 0x314) + (param_2 + 2) * 4);
    uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
             uVar11 >> 0x18;
    if (*(uint *)(param_1 + 0x360) < uVar11 + 4) {
      return 3;
    }
    uVar7 = *(undefined4 *)(param_1 + 0x68);
    iVar8 = FUN_0c0b61a8(uVar7,*(int *)(param_1 + 0x35c) + uVar11);
    if (iVar8 != 0) {
      return iVar8;
    }
    iVar8 = FUN_0c0b6cf8(uVar7,4);
    if (iVar8 == 0) {
      iVar8 = FUN_0c0b624c(uVar7);
      FUN_0c0b624c(uVar7);
      FUN_0c0b6dca(uVar7);
      uVar4 = *(undefined2 *)(param_1 + 0xb2);
      *param_3 = (ushort)iVar8;
      param_3[1] = (ushort)iVar8;
      iVar10 = iVar8 << 6;
      uVar7 = FUN_0c0b52e8((int)*(short *)(param_1 + 0xdc));
      *(undefined4 *)(param_3 + 6) = uVar7;
      uVar7 = FUN_0c0b52e8((int)*(short *)(param_1 + 0xde),iVar10,uVar4);
      *(undefined4 *)(param_3 + 8) = uVar7;
      uVar7 = FUN_0c0b52e8((int)*(short *)(param_1 + 0xe0) +
                           ((int)*(short *)(param_1 + 0xdc) - (int)*(short *)(param_1 + 0xde)),
                           iVar10,uVar4);
      *(undefined4 *)(param_3 + 10) = uVar7;
      uVar7 = FUN_0c0b52e8(*(undefined2 *)(param_1 + 0xe2),iVar10,uVar4);
      *(undefined4 *)(param_3 + 0xc) = uVar7;
      uVar7 = FUN_0c0b52e8(iVar8,0x400000,*(undefined2 *)(param_1 + 0xb2));
      *(undefined4 *)(param_3 + 2) = uVar7;
      uVar7 = FUN_0c0b52e8(iVar8,0x400000,*(undefined2 *)(param_1 + 0xb2));
      *(undefined4 *)(param_3 + 4) = uVar7;
      return 0;
    }
    return iVar8;
  }
  if (bVar1 == 0) {
    return 2;
  }
  iVar10 = *(int *)(param_1 + 0x314) + param_2 * 0x30 + 8;
  bVar1 = *(byte *)(iVar10 + 0x2c);
  *param_3 = (ushort)bVar1;
  uVar11 = (uint)*(byte *)(iVar10 + 0x2d);
  param_3[1] = (ushort)*(byte *)(iVar10 + 0x2d);
  cVar2 = *(char *)(iVar10 + 0x10);
  *(int *)(param_3 + 6) = (int)*(char *)(iVar10 + 0x10) << 6;
  cVar5 = *(char *)(iVar10 + 0x11);
  cVar3 = *(char *)(iVar10 + 0x11);
  iVar8 = cVar5 * 0x40;
  *(int *)(param_3 + 8) = iVar8;
  cVar6 = *(char *)(iVar10 + 0x19);
  if (iVar8 < 1) {
    if (cVar2 != '\0' || cVar3 != '\0') goto LAB_0c0cae24;
    if (*(char *)(iVar10 + 0x18) != '\0' || *(char *)(iVar10 + 0x19) != '\0') {
      *(int *)(param_3 + 6) = (int)*(char *)(iVar10 + 0x18) << 6;
      *(int *)(param_3 + 8) = (int)cVar6 << 6;
      goto LAB_0c0cae24;
    }
    *(uint *)(param_3 + 6) = uVar11 << 6;
    iVar8 = 0;
  }
  else {
    if (-1 < cVar6) goto LAB_0c0cae24;
    iVar8 = cVar5 * -0x40;
  }
  *(int *)(param_3 + 8) = iVar8;
LAB_0c0cae24:
  iVar9 = *(int *)(param_3 + 6);
  iVar8 = iVar9 - *(int *)(param_3 + 8);
  bVar12 = iVar8 == 0;
  if (bVar12) {
    iVar8 = uVar11 * 0x40;
    iVar9 = iVar9 + uVar11 * -0x40;
  }
  if (!bVar12) {
    *(int *)(param_3 + 10) = iVar8;
  }
  if (bVar12) {
    *(int *)(param_3 + 10) = iVar8;
  }
  if (bVar12) {
    *(int *)(param_3 + 8) = iVar9;
  }
  *(uint *)(param_3 + 0xc) =
       ((int)*(char *)(iVar10 + 0x17) +
       (int)*(char *)(iVar10 + 0x16) + (uint)*(byte *)(iVar10 + 0x12)) * 0x40;
  uVar7 = FUN_0c0b52e8(bVar1,0x400000,*(undefined2 *)(param_1 + 0xb2));
  *(undefined4 *)(param_3 + 2) = uVar7;
  uVar7 = FUN_0c0b52e8(uVar11,0x400000,*(undefined2 *)(param_1 + 0xb2));
  *(undefined4 *)(param_3 + 4) = uVar7;
  return 0;
}



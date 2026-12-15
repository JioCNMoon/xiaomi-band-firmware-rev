// FUN_0c88b09c @ 0xc88b09c  (thumb)

void FUN_0c88b09c(uint param_1,int param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  uint uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (*(char *)(param_1 + 0x122) < 0) {
    return;
  }
  if ((int)(uint)*(ushort *)(param_1 + 0xe0) <= (int)*(char *)(param_1 + 0x122)) {
    return;
  }
  iVar5 = *(int *)(param_2 + 4);
  iStack_24 = iVar5 - *(int *)(param_1 + 0x128);
  uStack_28 = 0;
  if (iStack_24 == 0) {
    return;
  }
  uVar3 = *(byte *)(param_1 + 0x13d) & 0xffffffef;
  *(char *)(param_1 + 0x13d) = (char)uVar3;
  if (-1 < (int)(uVar3 << 0x1e)) {
    iVar5 = FUN_0c8887b4(param_1,&uStack_28,1);
    if (iVar5 != 0) {
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + iStack_24;
      *(byte *)(param_1 + 0x13d) = *(byte *)(param_1 + 0x13d) | 0x10;
      goto LAB_0c88b1fa;
    }
    iVar5 = *(int *)(param_1 + 0x128) + iStack_24;
  }
  iVar9 = iStack_24;
  *(int *)(param_1 + 0x128) = iVar5;
  func_0x0c596bc8();
  FUN_0c889490(param_1,1);
  iVar5 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
  uVar3 = (uint)*(ushort *)(param_1 + 0xe0);
  if (uVar3 == 0) {
    uVar10 = *(uint *)(param_1 + 0x108);
    uVar6 = 0;
    if (0 < (int)uVar10) {
      uVar8 = 0;
      goto LAB_0c88b148;
    }
    if (uVar10 != 0) {
      uVar7 = *(byte *)(param_1 + 0xd9) & 0x10;
      if ((*(byte *)(param_1 + 0xd9) & 0x10) == 0) goto LAB_0c88b150;
      goto LAB_0c88b272;
    }
  }
  else {
    uVar8 = 0;
    iVar4 = *(int *)(param_1 + 0xdc);
    do {
      pbVar1 = (byte *)(iVar4 + 0x14);
      iVar4 = iVar4 + 0x18;
      if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar3);
    uVar6 = 0;
    iVar4 = *(int *)(param_1 + 0xdc) + (uVar3 - 1) * 0x18;
    do {
      pbVar1 = (byte *)(iVar4 + 0x14);
      iVar4 = iVar4 + -0x18;
      if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar3);
    uVar10 = *(uint *)(param_1 + 0x108);
    if ((int)uVar8 < (int)uVar10) {
LAB_0c88b148:
      do {
        uVar7 = uVar6;
        if (*(int *)(param_1 + 0xb4) == 0) break;
        iVar4 = *(int *)(param_1 + 0xb4) + -1;
        *(int *)(param_1 + 0xb4) = iVar4;
        FUN_0c888490(param_1,iVar4,0);
        uVar10 = *(uint *)(param_1 + 0x108);
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < (int)uVar10);
    }
    else {
      uVar7 = uVar6;
      if (((int)uVar10 < (int)uVar8) && (-1 < (int)((uint)*(byte *)(param_1 + 0xd9) << 0x1b))) {
        while (1 < uVar3) {
          *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
          uVar10 = uVar10 + 1;
          FUN_0c887cd8(param_1,0);
          if (uVar10 == uVar8) {
            uVar10 = *(uint *)(param_1 + 0x108);
            goto LAB_0c88b150;
          }
          uVar3 = (uint)*(ushort *)(param_1 + 0xe0);
        }
        uVar10 = *(uint *)(param_1 + 0x108);
      }
    }
LAB_0c88b150:
    uVar6 = uVar7;
    if ((int)uVar7 < (int)uVar10) {
      do {
        if (iVar5 + -1 <= *(int *)(param_1 + 0xb8)) break;
        iVar4 = *(int *)(param_1 + 0xb8) + 1;
        *(int *)(param_1 + 0xb8) = iVar4;
        FUN_0c888490(param_1,iVar4,1);
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < *(int *)(param_1 + 0x108));
    }
    else {
LAB_0c88b272:
      if (((int)uVar10 < (int)uVar6) && (-1 < (int)((uint)*(byte *)(param_1 + 0xd9) << 0x1b))) {
        do {
          if (*(ushort *)(param_1 + 0xe0) < 2) break;
          FUN_0c887cd8(param_1,1);
          uVar10 = uVar10 + 1;
          if (*(int *)(param_1 + 0xb8) != 0) {
            *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
          }
        } while (uVar6 != uVar10);
      }
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x13d) << 0x1e) < 0) goto LAB_0c88b1fa;
  uVar3 = (uint)*(char *)(param_1 + 0x122);
  iVar5 = *(int *)(param_1 + 0xdc);
  iVar4 = uVar3 * 0x18;
  if (-1 < (int)((uint)*(byte *)(iVar5 + uVar3 * 0x18 + 0x14) << 0x1f)) goto LAB_0c88b1fa;
  uVar6 = uVar3;
  if (iVar9 < 1) {
    if ((int)uVar3 < (int)(uint)*(ushort *)(param_1 + 0xe0)) {
      do {
        iVar9 = iVar5 + iVar4;
        iVar4 = iVar4 + 0x18;
        if (-1 < (int)((uint)*(byte *)(iVar9 + 0x14) << 0x1f)) {
          if (-1 < (int)uVar6) goto LAB_0c88b1a6;
          goto LAB_0c88b33e;
        }
        uVar6 = uVar6 + 1;
      } while (*(ushort *)(param_1 + 0xe0) != uVar6);
    }
LAB_0c88b354:
    uVar6 = 0xffffffff;
  }
  else {
    if ((int)uVar3 < 0) goto LAB_0c88b354;
    do {
      iVar9 = iVar5 + iVar4;
      iVar4 = iVar4 + -0x18;
      if (-1 < (int)((uint)*(byte *)(iVar9 + 0x14) << 0x1f)) goto LAB_0c88b1a6;
      bVar11 = uVar6 != 0;
      uVar6 = uVar6 - 1;
    } while (bVar11);
  }
LAB_0c88b33e:
  uStack_40 = 0x2cdfa60c;
  uStack_3c = uVar6;
  uStack_38 = uVar3;
  FUN_0ca4ef40(6,0,0x2ccc1ab4,0x2ccc1a40);
LAB_0c88b1fa:
  if (*(char *)(param_1 + 0x3c) == '\x01') {
    return;
  }
  uVar2 = FUN_0c88a134(param_1);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x58) << 0x1f)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  if (*(char *)(param_1 + 0x3c) == '\x02') {
    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
    func_0x0c5966b0(param_1,&UNK_0c89d7ad);
    uStack_90 = func_0x0c596100(param_1,0x20000,0x4d);
    uVar3 = uStack_90 & 0xff;
    func_0x0c595d30(&uStack_90);
    fStack_68 = (float)uVar3;
    uStack_5c = 100;
    uStack_64 = 0xcf000000;
    uStack_60 = 0x437f0000;
    puStack_8c = &UNK_0c89d7ad;
    uStack_70 = 0x1c05e5c1;
    uStack_90 = param_1;
    func_0x0c597680(&uStack_90);
    if (*(int *)(param_1 + 0x44) != 0) {
      func_0x0c596470();
      func_0x0c596148(*(undefined4 *)(param_1 + 0x44));
    }
  }
  (*(code *)0x1c02b969)(param_1);
  return;
LAB_0c88b1a6:
  uVar2 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
  iVar5 = func_0x0c596100(uVar2,0,0x10);
  iStack_2c = iVar5;
  iStack_2c = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
  iVar5 = iVar5 + iStack_2c;
  if (2 < *(ushort *)(iVar9 + 0x10)) {
    iVar9 = *(int *)(iVar9 + 8) * (uint)*(ushort *)(iVar9 + 0x10);
    iVar5 = iVar5 + ((iVar9 >> 8) - (iVar9 >> 0x1f) >> 1);
  }
  *(char *)(param_1 + 0x122) = (char)uVar6;
  *(int *)(param_1 + 0x134) = iVar5 - (*(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x138));
  *(undefined4 *)(param_1 + 0x124) = 0x80;
  goto LAB_0c88b1fa;
}



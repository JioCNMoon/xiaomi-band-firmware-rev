// FUN_0c2a7bb4 @ 0xc2a7bb4  (thumb)

undefined4 FUN_0c2a7bb4(int param_1,int param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  puVar2 = *(uint **)(param_1 + 0x11c);
  if (puVar2 == (uint *)0x0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0xcde);
  if (bVar1 == 0) {
    return 0;
  }
  if (bVar1 == 5) {
    return 0;
  }
  uVar7 = *(uint *)(param_1 + 0xa0);
  iVar6 = *(int *)(param_1 + 0xa4);
  uVar3 = *(byte *)(param_2 + 0x1c2) & 1;
  if (((*(byte *)(param_2 + 0x1c2) & 1) == 0) &&
     ((int)((uint)*(byte *)(param_2 + 0x1c1) << 0x19) < 0)) {
    if (bVar1 < 4) {
      if (bVar1 == 1) goto LAB_0c2a7c4c;
      uVar4 = *puVar2;
      uVar5 = puVar2[1];
      *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) & 0xf7 | (byte)(uVar3 << 3);
      if (uVar5 != 0xffffffff || uVar4 != 0xffffffff) goto LAB_0c2a7bf4;
    }
    else if (bVar1 == 4) {
LAB_0c2a7c4c:
      uVar4 = *(uint *)(param_1 + 0xc00);
      uVar5 = *(uint *)(param_1 + 0xc04);
      if (uVar5 != 0xffffffff || uVar4 != 0xffffffff) {
        *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) & 0xf7;
        goto LAB_0c2a7bf4;
      }
      *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) & 0xf7;
    }
    else {
      *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) & 0xf7 | (byte)(uVar3 << 3);
    }
    uVar4 = 0xffffffff;
    uVar5 = 0xffffffff;
  }
  else {
    uVar4 = 0;
    *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) & 0xf7;
    uVar5 = 0;
LAB_0c2a7bf4:
    if ((int)((iVar6 - uVar5) - (uint)(uVar7 < uVar4)) < 0 ==
        (SBORROW4(iVar6,uVar5) != SBORROW4(iVar6 - uVar5,(uint)(uVar7 < uVar4)))) goto LAB_0c2a7c24;
  }
  if ((((*(int *)(param_1 + 0x914) == 8) || (*(int *)(param_1 + 0x904) == 8)) ||
      (*(int *)(param_1 + 0x914) == 0x20)) || (*(int *)(param_1 + 0x904) == 0x20)) {
    if (((int)((uVar5 - iVar6) - (uint)(uVar4 < uVar7)) < (int)(uint)(uVar4 - uVar7 < 2000)) ||
       (*(short *)(param_2 + 0x200) != 0)) {
      if ((int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1f) < 0) {
        return 0;
      }
      if (*(int *)(param_2 + 0x1e4) == -1) {
        return 0;
      }
      *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) | 8;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
        return 0;
      }
      FUN_0c29ce60(param_1,0x2cbea3c4);
      return 0;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x1c0) << 0x19) < 0) {
      return 0;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_1,0x2cbea3e4);
    }
  }
  FUN_0c2991a8(param_2,2);
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
LAB_0c2a7c24:
  if ((uVar7 != 0 || iVar6 != 0) &&
     (*(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) | 8,
     (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
    FUN_0c29ce60(param_1,0x2cbea414);
  }
  return 0;
}



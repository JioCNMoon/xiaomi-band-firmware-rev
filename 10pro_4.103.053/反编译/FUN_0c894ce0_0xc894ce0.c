// FUN_0c894ce0 @ 0xc894ce0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c894c4a) */

void FUN_0c894ce0(uint param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  iVar8 = 0;
  uStack_30 = 0x2cdfab5c;
  uStack_2c = 0;
  FUN_0ca4ef40(6,0,0x2ccc2270,0x2ccbe4d8);
  if ((*(byte *)(param_1 + 0xae) & 1) != 0) {
    uStack_30 = 0x2cdfab5c;
    FUN_0ca4ef40(4,0,0x2ccc2290,0x2ccbe4d8);
    return;
  }
  iVar6 = *(int *)(param_1 + 0x90);
  if (iVar6 == 0) {
    uStack_30 = 0x2cdfab5c;
    FUN_0ca4ef40(4,0,0x2ccc22b4,0x2ccbe4d8);
    return;
  }
  if (iVar6 < 1) {
    iVar8 = iVar6 + -1;
  }
  iVar9 = *(int *)(param_1 + 0xa4);
  if (iVar6 <= *(int *)(param_1 + 0xa4)) {
    iVar9 = iVar6;
  }
  *(int *)(param_1 + 0x98) = iVar9;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  iVar6 = func_0x0c595fc8(0x2cdfad60,param_1);
  func_0x0c596460();
  FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + iVar8 * 4),iVar6);
  *(int *)(param_1 + 0x8c) = iVar6;
  if (iVar6 == 0) goto LAB_0c894bc4;
  *(int *)(param_1 + 0x80) = iVar6;
  uVar4 = func_0x0c595e18(param_1);
  uVar10 = (uint)*(byte *)(param_1 + 0x97);
  if (uVar10 != 0) {
    if (*(char *)(param_1 + 0x94) != '\0') {
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
      func_0x0c5960e0(iVar6,0);
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
      goto LAB_0c894bc4;
    }
    bVar1 = *(byte *)(param_1 + 0x95);
    uVar10 = 0;
    if (((bVar1 & 2) == 0) && (uVar10 = bVar1 & 1, (bVar1 & 1) != 0)) {
      func_0x0c596078(param_1,0xf);
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
      func_0x0c5960e0(iVar6,bVar1 & 2);
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
      func_0x0c596078(param_1,uVar4);
      goto LAB_0c894bc4;
    }
  }
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
  func_0x0c5960e0(iVar6,uVar10);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7 | (byte)((uVar10 & 1) << 3);
LAB_0c894bc4:
  *(int *)(param_1 + 0x84) = iVar8;
  FUN_0c88fb88(*(undefined4 *)(*(int *)(param_1 + 0x88) + iVar8 * 4),1);
  iVar8 = *(int *)(param_1 + 0x84);
  if ((((iVar8 != -1) && (*(int *)(param_1 + 200) != 0)) && (*(int *)(param_1 + 0x88) != 0)) &&
     ((iVar8 != *(int *)(param_1 + 0xcc) &&
      (iVar6 = *(int *)(*(int *)(param_1 + 0x88) + iVar8 * 4), iVar6 != 0)))) {
    FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar6 + 0x24));
    *(int *)(param_1 + 0xcc) = iVar8;
  }
  FUN_0c890aac(param_1);
  uVar10 = *(byte *)(param_1 + 0xad) | 1;
  *(byte *)(param_1 + 0xae) = *(byte *)(param_1 + 0xae) | 1;
  *(char *)(param_1 + 0xad) = (char)uVar10;
  if (*(char *)(param_1 + 0x94) == '\0') {
    iVar8 = func_0x0c596de8();
  }
  else {
    iVar8 = func_0x0c596fa0(param_1);
  }
  FUN_0c89e7dc(param_1,iVar8,iVar8 * *(int *)(param_1 + 0x90));
  iVar6 = *(int *)(param_1 + 0x80);
  uStack_28 = uVar10;
  iVar8 = func_0x0c596478();
  if (iVar8 == 0) {
    iVar9 = 0;
  }
  else {
    iVar7 = 0;
    iVar9 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar7);
      iVar3 = func_0x0c596168(iVar2,0x2cdfad60);
      iVar7 = iVar7 + 1;
      if (iVar3 != 0) {
        if (iVar6 == iVar2) break;
        iVar9 = iVar9 + 1;
      }
    } while (iVar8 != iVar7);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x19)) {
    FUN_0c890738(param_1);
  }
  if (*(char *)(param_1 + 0x94) == '\0') {
    iVar8 = func_0x0c596de8(param_1);
    iVar7 = *(int *)(param_1 + 0x84);
    iVar6 = func_0x0c595f78(param_1);
    iVar6 = iVar6 + iVar7 * iVar8;
  }
  else {
    if (*(char *)(param_1 + 0x94) != '\x01') {
      return;
    }
    iVar8 = func_0x0c596fa0(param_1);
    iVar7 = *(int *)(param_1 + 0x84);
    iVar6 = func_0x0c597318(param_1);
    iVar6 = iVar6 + iVar7 * iVar8;
  }
  uVar10 = iVar6 - iVar9 * iVar8;
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
    if ((int)uVar10 < 0) {
      uVar10 = iVar8 * *(int *)(param_1 + 0x90) + uVar10;
    }
    else {
      uVar5 = iVar8 * (*(int *)(param_1 + 0x90) + -1);
      if (uVar5 < uVar10) {
        uVar10 = uVar10 - (uVar5 + iVar8);
      }
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1f) < 0) {
    *(uint *)(param_1 + 0x4c) = uVar10;
    if (*(char *)(param_1 + 0x3c) == '\x02') {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
      func_0x0c5966b0(param_1,&UNK_0c89d7ad);
      uStack_90 = func_0x0c596100(param_1,0x20000,0x4d);
      uVar10 = uStack_90 & 0xff;
      func_0x0c595d30(&uStack_90);
      fStack_68 = (float)uVar10;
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
  }
  return;
}



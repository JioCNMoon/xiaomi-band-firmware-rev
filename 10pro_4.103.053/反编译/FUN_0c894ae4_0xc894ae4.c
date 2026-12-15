// FUN_0c894ae4 @ 0xc894ae4  (thumb)

void FUN_0c894ae4(uint param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  uStack_30 = 0x2cdfab5c;
  uStack_2c = param_2;
  FUN_0ca4ef40(6,0,0x2ccc2270,0x2ccbe4d8);
  uVar9 = *(byte *)(param_1 + 0xae) & 1;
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
  uVar5 = uVar9;
  if (-1 < (int)param_2) {
    if (iVar6 <= (int)param_2) {
      param_2 = iVar6 - 1;
    }
    uVar9 = param_2;
    uVar5 = param_2 << 2;
  }
  iVar7 = *(int *)(param_1 + 0xa4);
  if (iVar6 <= *(int *)(param_1 + 0xa4)) {
    iVar7 = iVar6;
  }
  *(int *)(param_1 + 0x98) = iVar7;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  iVar6 = func_0x0c595fc8(0x2cdfad60,param_1);
  func_0x0c596460();
  FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uVar5),iVar6);
  *(int *)(param_1 + 0x8c) = iVar6;
  if (iVar6 == 0) goto LAB_0c894bc4;
  *(int *)(param_1 + 0x80) = iVar6;
  uVar4 = func_0x0c595e18(param_1);
  uVar11 = (uint)*(byte *)(param_1 + 0x97);
  if (uVar11 != 0) {
    if (*(char *)(param_1 + 0x94) != '\0') {
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
      func_0x0c5960e0(iVar6,0);
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
      goto LAB_0c894bc4;
    }
    bVar1 = *(byte *)(param_1 + 0x95);
    uVar11 = 0;
    if (((bVar1 & 2) == 0) && (uVar11 = bVar1 & 1, (bVar1 & 1) != 0)) {
      func_0x0c596078(param_1,0xf);
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
      func_0x0c5960e0(iVar6,bVar1 & 2);
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
      func_0x0c596078(param_1,uVar4);
      goto LAB_0c894bc4;
    }
  }
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
  func_0x0c5960e0(iVar6,uVar11);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7 | (byte)((uVar11 & 1) << 3);
LAB_0c894bc4:
  *(uint *)(param_1 + 0x84) = uVar9;
  FUN_0c88fb88(*(undefined4 *)(*(int *)(param_1 + 0x88) + uVar5),1);
  iVar6 = *(int *)(param_1 + 0x84);
  if ((((iVar6 != -1) && (*(int *)(param_1 + 200) != 0)) && (*(int *)(param_1 + 0x88) != 0)) &&
     ((iVar6 != *(int *)(param_1 + 0xcc) &&
      (iVar7 = *(int *)(*(int *)(param_1 + 0x88) + iVar6 * 4), iVar7 != 0)))) {
    FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar7 + 0x24));
    *(int *)(param_1 + 0xcc) = iVar6;
  }
  FUN_0c890aac(param_1);
  uVar9 = *(byte *)(param_1 + 0xad) | 1;
  *(byte *)(param_1 + 0xae) = *(byte *)(param_1 + 0xae) | 1;
  *(char *)(param_1 + 0xad) = (char)uVar9;
  if (*(char *)(param_1 + 0x94) == '\0') {
    iVar6 = func_0x0c596de8();
  }
  else {
    iVar6 = func_0x0c596fa0(param_1);
  }
  FUN_0c89e7dc(param_1,iVar6,iVar6 * *(int *)(param_1 + 0x90));
  iVar7 = *(int *)(param_1 + 0x80);
  uStack_28 = uVar9;
  iVar6 = func_0x0c596478();
  if (iVar6 == 0) {
    iVar10 = 0;
  }
  else {
    iVar8 = 0;
    iVar10 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar8);
      iVar3 = func_0x0c596168(iVar2,0x2cdfad60);
      iVar8 = iVar8 + 1;
      if (iVar3 != 0) {
        if (iVar7 == iVar2) break;
        iVar10 = iVar10 + 1;
      }
    } while (iVar6 != iVar8);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x19)) {
    FUN_0c890738(param_1);
  }
  if (*(char *)(param_1 + 0x94) == '\0') {
    iVar6 = func_0x0c596de8(param_1);
    iVar8 = *(int *)(param_1 + 0x84);
    iVar7 = func_0x0c595f78(param_1);
    iVar7 = iVar7 + iVar8 * iVar6;
  }
  else {
    if (*(char *)(param_1 + 0x94) != '\x01') {
      return;
    }
    iVar6 = func_0x0c596fa0(param_1);
    iVar8 = *(int *)(param_1 + 0x84);
    iVar7 = func_0x0c597318(param_1);
    iVar7 = iVar7 + iVar8 * iVar6;
  }
  uVar9 = iVar7 - iVar10 * iVar6;
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
    if ((int)uVar9 < 0) {
      uVar9 = iVar6 * *(int *)(param_1 + 0x90) + uVar9;
    }
    else {
      uVar5 = iVar6 * (*(int *)(param_1 + 0x90) + -1);
      if (uVar5 < uVar9) {
        uVar9 = uVar9 - (uVar5 + iVar6);
      }
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1f) < 0) {
    *(uint *)(param_1 + 0x4c) = uVar9;
    if (*(char *)(param_1 + 0x3c) == '\x02') {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
      func_0x0c5966b0(param_1,&UNK_0c89d7ad);
      uStack_90 = func_0x0c596100(param_1,0x20000,0x4d);
      uVar9 = uStack_90 & 0xff;
      func_0x0c595d30(&uStack_90);
      fStack_68 = (float)uVar9;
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



// FUN_0c890d60 @ 0xc890d60  (thumb)

void FUN_0c890d60(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_28;
  
  iVar8 = *(int *)(param_1 + 0x80);
  uStack_28 = param_4;
  iVar1 = func_0x0c596478();
  if (iVar1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar6 = 0;
    iVar7 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar6);
      iVar3 = func_0x0c596168(iVar2,0x2cdfad60);
      iVar6 = iVar6 + 1;
      if (iVar3 != 0) {
        if (iVar8 == iVar2) break;
        iVar7 = iVar7 + 1;
      }
    } while (iVar1 != iVar6);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x19)) {
    FUN_0c890738(param_1);
  }
  if (*(char *)(param_1 + 0x94) == '\0') {
    iVar1 = func_0x0c596de8(param_1);
    iVar6 = *(int *)(param_1 + 0x84);
    iVar8 = func_0x0c595f78(param_1);
    iVar8 = iVar8 + iVar6 * iVar1;
  }
  else {
    if (*(char *)(param_1 + 0x94) != '\x01') {
      return;
    }
    iVar1 = func_0x0c596fa0(param_1);
    iVar6 = *(int *)(param_1 + 0x84);
    iVar8 = func_0x0c597318(param_1);
    iVar8 = iVar8 + iVar6 * iVar1;
  }
  uVar4 = iVar8 - iVar7 * iVar1;
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
    if ((int)uVar4 < 0) {
      uVar4 = iVar1 * *(int *)(param_1 + 0x90) + uVar4;
    }
    else {
      uVar5 = iVar1 * (*(int *)(param_1 + 0x90) + -1);
      if (uVar5 < uVar4) {
        uVar4 = uVar4 - (uVar5 + iVar1);
      }
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1f) < 0) {
    *(uint *)(param_1 + 0x4c) = uVar4;
    if (*(char *)(param_1 + 0x3c) == '\x02') {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
      func_0x0c5966b0(param_1,&UNK_0c89d7ad);
      uStack_90 = func_0x0c596100(param_1,0x20000,0x4d);
      uVar4 = uStack_90 & 0xff;
      func_0x0c595d30(&uStack_90);
      fStack_68 = (float)uVar4;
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



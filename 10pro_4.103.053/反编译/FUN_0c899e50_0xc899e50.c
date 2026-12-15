// FUN_0c899e50 @ 0xc899e50  (thumb)

void FUN_0c899e50(uint param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  uint uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  code *pcStack_28;
  undefined4 uStack_20;
  
  *(byte *)(param_1 + 0xae) =
       *(byte *)(param_1 + 0xae) & 0xfb | (byte)((((uint)param_2 ^ 1) & 1) << 2);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
    uStack_20 = 0x2ccc2224;
    func_0x0c596c78(2,0x2ccc21c8,0x757,0x2cdfa994);
    return;
  }
  pcVar7 = *(code **)(param_1 + 0x88);
  iVar9 = *(int *)(pcVar7 + *(int *)(param_1 + 0x84) * 4);
  if ((((iVar9 != 0) && (*(int *)(iVar9 + 0x30) != 0)) &&
      (pcVar7 = (code *)(uint)*(byte *)(iVar9 + 0x34), pcVar7 != param_2)) &&
     (pcVar7 = *(code **)(iVar9 + 8), pcVar7 != (code *)0x0)) {
    iVar3 = func_0x0c597298();
    if ((iVar3 == 0) || (iVar4 = func_0x0c596168(iVar3,0x2cdfad84), iVar4 == 0)) {
      pcVar7 = *(code **)(iVar9 + 8);
      (*pcVar7)(*(undefined4 *)(iVar9 + 0x30),*(undefined4 *)(iVar9 + 0x28),param_2);
    }
    else {
      *(byte *)(iVar3 + 0xae) = *(byte *)(iVar3 + 0xae) | 2;
      (**(code **)(iVar9 + 8))(*(undefined4 *)(iVar9 + 0x30),*(undefined4 *)(iVar9 + 0x28),param_2);
      pcVar7 = (code *)(*(byte *)(iVar3 + 0xae) & 0xfffffffd);
      *(char *)(iVar3 + 0xae) = (char)pcVar7;
    }
    *(char *)(iVar9 + 0x34) = (char)param_2;
  }
  iVar3 = *(int *)(param_1 + 0x80);
  pcStack_28 = pcVar7;
  iVar9 = func_0x0c596478();
  if (iVar9 == 0) {
    iVar4 = 0;
  }
  else {
    iVar8 = 0;
    iVar4 = 0;
    do {
      iVar1 = func_0x0c597210(param_1,iVar8);
      iVar2 = func_0x0c596168(iVar1,0x2cdfad60);
      iVar8 = iVar8 + 1;
      if (iVar2 != 0) {
        if (iVar3 == iVar1) break;
        iVar4 = iVar4 + 1;
      }
    } while (iVar9 != iVar8);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x19)) {
    FUN_0c890738(param_1);
  }
  if (*(char *)(param_1 + 0x94) == '\0') {
    iVar9 = func_0x0c596de8(param_1);
    iVar8 = *(int *)(param_1 + 0x84);
    iVar3 = func_0x0c595f78(param_1);
    iVar3 = iVar3 + iVar8 * iVar9;
  }
  else {
    if (*(char *)(param_1 + 0x94) != '\x01') {
      return;
    }
    iVar9 = func_0x0c596fa0(param_1);
    iVar8 = *(int *)(param_1 + 0x84);
    iVar3 = func_0x0c597318(param_1);
    iVar3 = iVar3 + iVar8 * iVar9;
  }
  uVar5 = iVar3 - iVar4 * iVar9;
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
    if ((int)uVar5 < 0) {
      uVar5 = iVar9 * *(int *)(param_1 + 0x90) + uVar5;
    }
    else {
      uVar6 = iVar9 * (*(int *)(param_1 + 0x90) + -1);
      if (uVar6 < uVar5) {
        uVar5 = uVar5 - (uVar6 + iVar9);
      }
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1f) < 0) {
    *(uint *)(param_1 + 0x4c) = uVar5;
    if (*(char *)(param_1 + 0x3c) == '\x02') {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
      func_0x0c5966b0(param_1,&UNK_0c89d7ad);
      uStack_90 = func_0x0c596100(param_1,0x20000,0x4d);
      uVar5 = uStack_90 & 0xff;
      func_0x0c595d30(&uStack_90);
      fStack_68 = (float)uVar5;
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



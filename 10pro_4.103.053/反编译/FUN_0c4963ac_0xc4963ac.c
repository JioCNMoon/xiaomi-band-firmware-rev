// FUN_0c4963ac @ 0xc4963ac  (thumb)

void FUN_0c4963ac(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_78;
  int iStack_6c;
  undefined4 uStack_68;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  uint uStack_54;
  uint uStack_20;
  
  if ((*(char *)(param_1 + 0x11b) == '\0') ||
     (uVar5 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc), uVar5 < 9)) {
    if (*(int *)(param_1 + 0xc0) == *(int *)(param_1 + 0xbc)) {
      return;
    }
    uVar5 = FUN_0c495cfc(param_1);
    if ((int)uVar5 < 0) {
      uStack_20 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
LAB_0c49647e:
      FUN_0c45f594(1,0x2cc1d5c4,0x2cc1d58c);
      return;
    }
    uStack_20 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2;
    if (uStack_20 <= uVar5) goto LAB_0c49647e;
    iVar6 = *(int *)(*(int *)(param_1 + 0xbc) + uVar5 * 4);
    if (*(char *)(param_1 + 0x120) == '\0') {
      iVar4 = func_0x0c595f78();
      iVar4 = (*(int *)(iVar6 + 0x58) - *(int *)(param_1 + 0x148)) - iVar4;
      iVar1 = 0;
    }
    else {
      iVar1 = func_0x0c597318(*(undefined4 *)(param_1 + 0xac));
      iVar4 = 0;
      iVar1 = (*(int *)(iVar6 + 0x5c) - *(int *)(param_1 + 0x148)) - iVar1;
    }
  }
  else {
    iVar1 = (int)uVar5 >> 2;
    if (iVar1 != 0) {
      if (-1 < iVar1 << 0x1f) {
        iVar1 = iVar1 + -1;
      }
      if (*(char *)(param_1 + 0x120) == '\0') {
        iVar6 = func_0x0c595f78(*(undefined4 *)(param_1 + 0xac));
        iVar1 = iVar6 - ((uint)(iVar1 * *(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x140)) >> 1)
        ;
      }
      else {
        iVar6 = func_0x0c597318();
        iVar1 = iVar6 - ((uint)(iVar1 * *(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x144)) >> 1)
        ;
      }
    }
    if (*(char *)(param_1 + 0x120) == '\0') {
      iVar4 = ((*(int *)(param_1 + 0x140) - *(int *)(param_1 + 0x150)) / 2 -
              *(int *)(param_1 + 0x148)) - iVar1;
      iVar1 = 0;
    }
    else {
      iVar4 = 0;
      iVar1 = ((*(int *)(param_1 + 0x144) - *(int *)(param_1 + 0x154)) / 2 -
              *(int *)(param_1 + 0x148)) - iVar1;
    }
  }
  if (iVar4 == 0) {
    if (iVar1 == 0) {
      iVar6 = FUN_0c495cfc();
      iVar1 = func_0x0c596478(*(undefined4 *)(param_1 + 0x124));
      if ((iVar6 < iVar1) && (0 < iVar1)) {
        iVar4 = 0;
        do {
          while (uVar2 = func_0x0c597210(*(undefined4 *)(param_1 + 0x124),iVar4), iVar6 != iVar4) {
            iVar4 = iVar4 + 1;
            func_0x0c595f40();
            if (iVar1 == iVar4) goto LAB_0c495dba;
          }
          iVar4 = iVar6 + 1;
          func_0x0c596678(uVar2,1);
        } while (iVar1 != iVar4);
      }
LAB_0c495dba:
      if (*(int *)(param_1 + 0xe0) != iVar6) {
        FUN_0c495848(param_1,iVar6);
        *(int *)(param_1 + 0xe0) = iVar6;
      }
      if (*(char *)(param_1 + 0x11b) != '\0') {
        return;
      }
      FUN_0c4407a4(param_1,*(undefined4 *)(param_1 + 0xac));
      if ((*(char *)(param_1 + 0x120) == '\0') &&
         ((iVar6 = func_0x0c5960f0(*(undefined4 *)(param_1 + 0xac)), iVar6 == 0 ||
          (iVar6 = func_0x0c596c40(*(undefined4 *)(param_1 + 0xac)), iVar6 == 0)))) {
        (*(code *)0x1c029345)(*(undefined4 *)(param_1 + 0xac),0x100);
        return;
      }
      (*(code *)0x1c029299)(*(undefined4 *)(param_1 + 0xac),0x100);
      return;
    }
    iVar6 = *(int *)(param_1 + 0xac);
    if (param_2 != 0) {
LAB_0c495fa0:
      iVar4 = func_0x0c597318(iVar6);
      iVar6 = func_0x0c597818(*(undefined4 *)(param_1 + 0xac),0);
      if ((iVar6 != 0) && (*(int *)(iVar6 + 4) != 0)) {
        FUN_0c495d7c(param_1);
      }
      func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc493d55);
      func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc493cf9);
      func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc496149);
      func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc4961c1);
      func_0x0c595ea0(*(undefined4 *)(param_1 + 0xb4));
      func_0x0c595d30(&uStack_88);
      uStack_54 = *(uint *)(param_1 + 0x11c);
      uStack_88 = *(undefined4 *)(param_1 + 0xac);
      if ((int)uStack_54 < 1) {
        func_0x0c5972f0();
        iVar6 = func_0x0c596590();
        uStack_54 = func_0x0c595b20(iVar6 << 2,0,(iVar1 + iVar4) - iVar4);
        if (399 < uStack_54) {
          uStack_54 = 400;
        }
        if (uStack_54 < 200) {
          uStack_54 = 200;
        }
      }
      fStack_60 = (float)(longlong)iVar4;
      fStack_58 = (float)(longlong)(iVar1 + iVar4);
      uStack_68 = 0x1c05e5c1;
      uStack_78 = 0xc495e2d;
      uStack_84 = 0xc493cf9;
      uStack_5c = 0xcf000000;
      iStack_6c = param_1;
      func_0x0c597680(&uStack_88);
      return;
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0xac);
    if (param_2 != 0) {
      iVar3 = func_0x0c595f78(iVar6);
      FUN_0c495ea0(param_1,iVar3,iVar4 + iVar3,0xc493d55);
      if (iVar1 == 0) {
        return;
      }
      goto LAB_0c495fa0;
    }
  }
  iVar3 = func_0x0c597818(iVar6,0);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
    FUN_0c495d7c(param_1);
  }
  func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc493d55);
  func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc493cf9);
  func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc496149);
  func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc4961c1);
  func_0x0c595ea0(*(undefined4 *)(param_1 + 0xb4));
  if (iVar4 == 0 && iVar1 == 0) {
    return;
  }
  func_0x0c597400(iVar6);
  *(int *)(*(int *)(iVar6 + 8) + 0x24) = *(int *)(*(int *)(iVar6 + 8) + 0x24) - iVar4;
  *(int *)(*(int *)(iVar6 + 8) + 0x28) = *(int *)(*(int *)(iVar6 + 8) + 0x28) - iVar1;
  func_0x0c5976c8(iVar6,-iVar4,-iVar1,1);
  (*(code *)0x1c02b969)(iVar6);
  return;
}



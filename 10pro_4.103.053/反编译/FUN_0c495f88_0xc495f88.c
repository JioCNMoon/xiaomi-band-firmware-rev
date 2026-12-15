// FUN_0c495f88 @ 0xc495f88  (thumb)

void FUN_0c495f88(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_78;
  int iStack_6c;
  undefined4 uStack_68;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  uint uStack_54;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      iVar4 = FUN_0c495cfc();
      iVar2 = func_0x0c596478(*(undefined4 *)(param_1 + 0x124));
      if ((iVar4 < iVar2) && (0 < iVar2)) {
        iVar3 = 0;
        do {
          while (uVar1 = func_0x0c597210(*(undefined4 *)(param_1 + 0x124),iVar3), iVar4 != iVar3) {
            iVar3 = iVar3 + 1;
            func_0x0c595f40();
            if (iVar2 == iVar3) goto LAB_0c495dba;
          }
          iVar3 = iVar4 + 1;
          func_0x0c596678(uVar1,1);
        } while (iVar2 != iVar3);
      }
LAB_0c495dba:
      if (*(int *)(param_1 + 0xe0) != iVar4) {
        FUN_0c495848(param_1,iVar4);
        *(int *)(param_1 + 0xe0) = iVar4;
      }
      if (*(char *)(param_1 + 0x11b) != '\0') {
        return;
      }
      FUN_0c4407a4(param_1,*(undefined4 *)(param_1 + 0xac));
      if ((*(char *)(param_1 + 0x120) == '\0') &&
         ((iVar4 = func_0x0c5960f0(*(undefined4 *)(param_1 + 0xac)), iVar4 == 0 ||
          (iVar4 = func_0x0c596c40(*(undefined4 *)(param_1 + 0xac)), iVar4 == 0)))) {
        (*(code *)0x1c029345)(*(undefined4 *)(param_1 + 0xac),0x100);
        return;
      }
      (*(code *)0x1c029299)(*(undefined4 *)(param_1 + 0xac),0x100);
      return;
    }
    iVar4 = *(int *)(param_1 + 0xac);
    if (param_4 != 0) {
LAB_0c495fa0:
      iVar2 = func_0x0c597318(iVar4);
      iVar4 = func_0x0c597818(*(undefined4 *)(param_1 + 0xac),0);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 4) != 0)) {
        FUN_0c495d7c(param_1);
      }
      func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc493d55);
      func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc493cf9);
      func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),&UNK_0c496149);
      func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),&UNK_0c4961c1);
      func_0x0c595ea0(*(undefined4 *)(param_1 + 0xb4));
      func_0x0c595d30(&uStack_88);
      uStack_54 = *(uint *)(param_1 + 0x11c);
      uStack_88 = *(undefined4 *)(param_1 + 0xac);
      if ((int)uStack_54 < 1) {
        func_0x0c5972f0();
        iVar4 = func_0x0c596590();
        uStack_54 = func_0x0c595b20(iVar4 << 2,0,(param_3 + iVar2) - iVar2);
        if (399 < uStack_54) {
          uStack_54 = 400;
        }
        if (uStack_54 < 200) {
          uStack_54 = 200;
        }
      }
      fStack_60 = (float)(longlong)iVar2;
      fStack_58 = (float)(longlong)(param_3 + iVar2);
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
    iVar4 = *(int *)(param_1 + 0xac);
    if (param_4 != 0) {
      iVar2 = func_0x0c595f78(iVar4);
      FUN_0c495ea0(param_1,iVar2,param_2 + iVar2,0xc493d55);
      if (param_3 == 0) {
        return;
      }
      goto LAB_0c495fa0;
    }
  }
  iVar2 = func_0x0c597818(iVar4,0);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) {
    FUN_0c495d7c(param_1);
  }
  func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc493d55);
  func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc493cf9);
  func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),&UNK_0c496149);
  func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),&UNK_0c4961c1);
  func_0x0c595ea0(*(undefined4 *)(param_1 + 0xb4));
  if (param_2 == 0 && param_3 == 0) {
    return;
  }
  func_0x0c597400(iVar4);
  *(int *)(*(int *)(iVar4 + 8) + 0x24) = *(int *)(*(int *)(iVar4 + 8) + 0x24) - param_2;
  *(int *)(*(int *)(iVar4 + 8) + 0x28) = *(int *)(*(int *)(iVar4 + 8) + 0x28) - param_3;
  func_0x0c5976c8(iVar4,-param_2,-param_3,1);
  (*(code *)0x1c02b969)(iVar4);
  return;
}



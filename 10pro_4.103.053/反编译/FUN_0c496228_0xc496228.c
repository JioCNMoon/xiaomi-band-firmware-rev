// FUN_0c496228 @ 0xc496228  (thumb)

void FUN_0c496228(int param_1,int param_2,int param_3)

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
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  uint uStack_54;
  int iStack_2c;
  
  uVar1 = func_0x0c595f78(*(undefined4 *)(param_1 + 0xac));
  *(undefined4 *)(param_1 + 0xd4) = uVar1;
  iVar2 = func_0x0c597318(*(undefined4 *)(param_1 + 0xac));
  *(int *)(param_1 + 0xd8) = iVar2;
  if (param_3 != 0) {
    if (*(char *)(param_1 + 0x120) == '\0') {
      uVar1 = 0xc496149;
    }
    else {
      uVar1 = 0xc4961c1;
    }
    iVar2 = func_0x0c597818(*(undefined4 *)(param_1 + 0xac),0);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) {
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
      iVar2 = func_0x0c596590();
      uStack_54 = func_0x0c595b20(iVar2 << 2,0,param_2);
      if (399 < uStack_54) {
        uStack_54 = 400;
      }
      if (uStack_54 < 200) {
        uStack_54 = 200;
      }
    }
    uStack_60 = 0;
    fStack_58 = (float)(longlong)param_2;
    uStack_68 = 0x1c05e5c1;
    uStack_78 = 0xc495e2d;
    uStack_5c = 0xcf000000;
    uStack_84 = uVar1;
    iStack_6c = param_1;
    func_0x0c597680(&uStack_88);
    return;
  }
  iVar4 = *(int *)(param_1 + 0xac);
  if (*(char *)(param_1 + 0x120) == '\0') {
    iVar3 = *(int *)(param_1 + 0xd4);
    iVar2 = func_0x0c595f78(iVar4);
    iVar2 = (int)((float)(longlong)iVar2 - (float)(longlong)(param_2 + iVar3));
    if (iVar2 != 0) {
      iStack_2c = iVar2;
      func_0x0c597400(iVar4);
      *(int *)(*(int *)(iVar4 + 8) + 0x24) = *(int *)(*(int *)(iVar4 + 8) + 0x24) + iStack_2c;
      func_0x0c5976c8(iVar4,iStack_2c,0,1);
      func_0x0c596820(iVar4);
    }
  }
  else {
    iVar3 = func_0x0c597318(iVar4);
    iVar2 = (int)((float)(longlong)iVar3 - (float)(longlong)(iVar2 + param_2));
    if (iVar2 != 0) {
      func_0x0c597400(iVar4);
      *(int *)(*(int *)(iVar4 + 8) + 0x28) = *(int *)(*(int *)(iVar4 + 8) + 0x28) + iVar2;
      func_0x0c5976c8(iVar4,0,iVar2,1);
      func_0x0c596820(iVar4);
    }
  }
  FUN_0c496078(param_1);
  iVar2 = FUN_0c495cfc();
  iVar4 = func_0x0c596478(*(undefined4 *)(param_1 + 0x124));
  if ((iVar2 < iVar4) && (0 < iVar4)) {
    iVar3 = 0;
    do {
      while (uVar1 = func_0x0c597210(*(undefined4 *)(param_1 + 0x124),iVar3), iVar2 == iVar3) {
        iVar3 = iVar2 + 1;
        func_0x0c596678(uVar1,1);
        if (iVar4 == iVar3) goto LAB_0c495dba;
      }
      iVar3 = iVar3 + 1;
      func_0x0c595f40();
    } while (iVar4 != iVar3);
  }
LAB_0c495dba:
  if (*(int *)(param_1 + 0xe0) != iVar2) {
    FUN_0c495848(param_1,iVar2);
    *(int *)(param_1 + 0xe0) = iVar2;
  }
  if (*(char *)(param_1 + 0x11b) == '\0') {
    FUN_0c4407a4(param_1,*(undefined4 *)(param_1 + 0xac));
    if ((*(char *)(param_1 + 0x120) == '\0') &&
       ((iVar2 = func_0x0c5960f0(*(undefined4 *)(param_1 + 0xac)), iVar2 == 0 ||
        (iVar2 = func_0x0c596c40(*(undefined4 *)(param_1 + 0xac)), iVar2 == 0)))) {
      (*(code *)0x1c029345)(*(undefined4 *)(param_1 + 0xac),0x100);
      return;
    }
    (*(code *)0x1c029299)(*(undefined4 *)(param_1 + 0xac),0x100);
    return;
  }
  return;
}



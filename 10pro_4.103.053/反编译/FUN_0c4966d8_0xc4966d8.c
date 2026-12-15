// FUN_0c4966d8 @ 0xc4966d8  (thumb)

void FUN_0c4966d8(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_78;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  uint uStack_54;
  undefined4 *puStack_38;
  uint *puStack_2c;
  undefined4 uStack_28;
  uint uStack_4;
  
  if ((uint)(*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2) <= param_2) {
    if (iRam200d7038 < 3) {
      puStack_38 = &uStack_28;
      puStack_2c = &uStack_4;
      uStack_28 = 0x2cc1d5d4;
      uStack_4 = param_2;
      FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1d5f0);
    }
    return;
  }
  uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xbc) + param_2 * 4) + 8);
  if (*(char *)(param_1 + 0x120) == '\0') {
    iVar3 = func_0x0c596100(uVar2,0,8);
    iVar4 = func_0x0c595f78(*(undefined4 *)(param_1 + 0xac));
    iVar4 = (iVar3 - *(int *)(param_1 + 0x148)) - iVar4;
  }
  else {
    iVar3 = func_0x0c596100(uVar2,0,9);
    iVar4 = func_0x0c597318(*(undefined4 *)(param_1 + 0xac));
    iVar4 = (iVar3 - *(int *)(param_1 + 0x148)) - iVar4;
  }
  if ((*(char *)(param_1 + 0x11b) == '\0') ||
     ((uint)(*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc)) < 9)) {
    if (*(char *)(param_1 + 0x120) == '\0') {
      FUN_0c495f88(param_1,iVar4,0,param_3);
    }
    else {
      FUN_0c495f88(param_1,0,iVar4,param_3);
    }
    if (param_3 != 0) {
      return;
    }
  }
  else {
    uVar2 = func_0x0c595f78(*(undefined4 *)(param_1 + 0xac));
    *(undefined4 *)(param_1 + 0xd4) = uVar2;
    iVar3 = func_0x0c597318(*(undefined4 *)(param_1 + 0xac));
    *(int *)(param_1 + 0xd8) = iVar3;
    if (param_3 != 0) {
      if (*(char *)(param_1 + 0x120) == '\0') {
        uVar2 = 0xc496149;
      }
      else {
        uVar2 = 0xc4961c1;
      }
      iVar3 = func_0x0c597818(*(undefined4 *)(param_1 + 0xac),0);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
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
        iVar3 = func_0x0c596590();
        uStack_54 = func_0x0c595b20(iVar3 << 2,0,iVar4);
        if (399 < uStack_54) {
          uStack_54 = 400;
        }
        if (uStack_54 < 200) {
          uStack_54 = 200;
        }
      }
      uStack_60 = 0;
      fStack_58 = (float)(longlong)iVar4;
      uStack_68 = 0x1c05e5c1;
      uStack_78 = 0xc495e2d;
      uStack_5c = 0xcf000000;
      uStack_84 = uVar2;
      iStack_6c = param_1;
      func_0x0c597680(&uStack_88);
      return;
    }
    iVar5 = *(int *)(param_1 + 0xac);
    if (*(char *)(param_1 + 0x120) == '\0') {
      iVar1 = *(int *)(param_1 + 0xd4);
      iVar3 = func_0x0c595f78(iVar5);
      iVar4 = (int)((float)(longlong)iVar3 - (float)(longlong)(iVar4 + iVar1));
      if (iVar4 != 0) {
        puStack_2c = (uint *)iVar4;
        func_0x0c597400(iVar5);
        *(int *)(*(int *)(iVar5 + 8) + 0x24) =
             *(int *)(*(int *)(iVar5 + 8) + 0x24) + (int)puStack_2c;
        func_0x0c5976c8(iVar5,puStack_2c,0,1);
        func_0x0c596820(iVar5);
      }
    }
    else {
      iVar1 = func_0x0c597318(iVar5);
      iVar4 = (int)((float)(longlong)iVar1 - (float)(longlong)(iVar3 + iVar4));
      if (iVar4 != 0) {
        func_0x0c597400(iVar5);
        *(int *)(*(int *)(iVar5 + 8) + 0x28) = *(int *)(*(int *)(iVar5 + 8) + 0x28) + iVar4;
        func_0x0c5976c8(iVar5,0,iVar4,1);
        func_0x0c596820(iVar5);
      }
    }
    FUN_0c496078(param_1);
  }
  iVar4 = FUN_0c495cfc();
  iVar3 = func_0x0c596478(*(undefined4 *)(param_1 + 0x124));
  if ((iVar4 < iVar3) && (0 < iVar3)) {
    iVar5 = 0;
    do {
      while (uVar2 = func_0x0c597210(*(undefined4 *)(param_1 + 0x124),iVar5), iVar4 != iVar5) {
        iVar5 = iVar5 + 1;
        func_0x0c595f40();
        if (iVar3 == iVar5) goto LAB_0c495dba;
      }
      iVar5 = iVar4 + 1;
      func_0x0c596678(uVar2,1);
    } while (iVar3 != iVar5);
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



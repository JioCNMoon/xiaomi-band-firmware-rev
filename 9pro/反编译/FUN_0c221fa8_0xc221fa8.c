//  @ 0xc221fa8  (thumb)

void FUN_0c221fa8(int param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uStack_74;
  undefined *puStack_70;
  undefined *puStack_64;
  undefined4 *puStack_5c;
  undefined *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if ((param_2 & 0xffff) == 2) {
    if (*(short *)(param_1 + 0x880) == 2) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0xffffffb7;
    }
  }
  else if (((param_2 & 0xffff) == 1) && (*(short *)(param_1 + 0x880) != 1)) {
    if (*(short *)(param_1 + 0x880) == 2) {
      uVar10 = 100;
    }
    else if ((param_2 & 0xfffeffff) == 0) {
      uVar10 = 0x49;
    }
    else {
      uVar10 = 100;
    }
  }
  else {
    uVar10 = 0;
  }
  iVar2 = func_0x0c1c075e(param_1);
  puVar3 = (undefined4 *)func_0x0c1d78e8(iVar2 * 0xc);
  puVar4 = (undefined4 *)func_0x0c1d78e8(iVar2 * 0xc);
  if (puVar3 != (undefined4 *)0x0) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar9 = puVar3;
      for (iVar8 = 0; iVar8 != iVar2; iVar8 = iVar8 + 1) {
        uVar7 = func_0x0c1c073c(param_1,iVar8);
        *puVar9 = uVar7;
        uVar1 = func_0x0c1bae24(uVar7,0);
        *(undefined2 *)(puVar9 + 1) = uVar1;
        uVar1 = func_0x0c1bae32(uVar7,0);
        *(undefined2 *)((int)puVar9 + 6) = uVar1;
        uVar1 = func_0x0c1ba64c(uVar7,0);
        *(undefined2 *)(puVar9 + 2) = uVar1;
        uVar1 = func_0x0c1ba65a(uVar7,0);
        *(undefined2 *)((int)puVar9 + 10) = uVar1;
        puVar9 = puVar9 + 3;
      }
      *(uint *)(param_1 + 0x880) = param_2;
      FUN_0c21eefc(param_1);
      func_0x0c47b974(param_1,uVar10,0);
      puVar9 = puVar4;
      for (iVar8 = 0; iVar8 != iVar2; iVar8 = iVar8 + 1) {
        uVar10 = func_0x0c1c073c(param_1,iVar8);
        *puVar9 = uVar10;
        uVar1 = func_0x0c1bae24(uVar10,0);
        *(undefined2 *)(puVar9 + 1) = uVar1;
        uVar1 = func_0x0c1bae32(uVar10,0);
        *(undefined2 *)((int)puVar9 + 6) = uVar1;
        uVar1 = func_0x0c1ba64c(uVar10,0);
        *(undefined2 *)(puVar9 + 2) = uVar1;
        uVar1 = func_0x0c1ba65a(uVar10,0);
        *(undefined2 *)((int)puVar9 + 10) = uVar1;
        puVar9 = puVar9 + 3;
      }
      func_0x0c1d9218(&uStack_74);
      uStack_48 = 200;
      uStack_4c = 0x400;
      uStack_54 = 0;
      uStack_50 = 0;
      puStack_58 = &UNK_0c25831f;
      puStack_64 = &UNK_0c29f5ad;
      puStack_70 = &UNK_0c2a0291;
      puVar9 = puVar4;
      puVar11 = puVar3;
      for (iVar8 = 0; iVar8 != iVar2; iVar8 = iVar8 + 1) {
        iVar5 = func_0x0c1bbb2e(*puVar11);
        if (iVar5 != 0) {
          puVar6 = (undefined4 *)func_0x0c071170(0x10);
          if (puVar6 == (undefined4 *)0x0) {
            func_0x0c06b0e8(3,0x2c69ca09,0x2c69c996,0x2c69e0ae);
            break;
          }
          *puVar6 = puVar11[1];
          puVar6[1] = puVar9[1];
          puVar6[2] = puVar11[2];
          puVar6[3] = puVar9[2];
          uStack_74 = *puVar11;
          puStack_5c = puVar6;
          func_0x0c1dbb58(&uStack_74);
        }
        puVar11 = puVar11 + 3;
        puVar9 = puVar9 + 3;
      }
    }
    func_0x0c1d8498(puVar3);
  }
  if (puVar4 != (undefined4 *)0x0) {
    func_0x0c1d8498(puVar4);
  }
  return;
}



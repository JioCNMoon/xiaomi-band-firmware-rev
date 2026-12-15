// FUN_0c611044 @ 0xc611044  (thumb)

void FUN_0c611044(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uStack_138;
  uint uStack_134;
  byte abStack_130 [8];
  undefined1 auStack_128 [254];
  undefined1 uStack_2a;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if ((iVar4 == 0) || (iVar6 = *(int *)(iVar4 + 0x18), iVar6 == 0)) {
    return;
  }
  uVar3 = func_0x0c595db0(param_2);
  *(undefined4 *)(iVar6 + 0x24) = uVar3;
  iVar6 = *(int *)(iVar4 + 0x18);
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc49404,0x2cc49d08,0x2cdc6354);
  }
  else {
    puVar5 = *(undefined4 **)(iVar6 + 0x24);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)*puVar5;
    }
    func_0x0c596e18(auStack_128,0,0xff);
    FUN_0c9081b0(auStack_128);
    uStack_2a = 0;
    uVar3 = func_0x0c5975d8(auStack_128);
    iVar7 = iVar6 + 0x2c;
    iVar1 = FUN_0ca4e8ec(auStack_128,iVar7,uVar3);
    if (iVar1 != 0) {
      func_0x0c596e18(iVar7,0,0xff);
      FUN_0c9081b0(iVar7);
      *(undefined1 *)(iVar6 + 0x12a) = 0;
    }
    FUN_0c9005fc(abStack_130,10);
    if (*(uint *)(iVar6 + 300) != (uint)abStack_130[0]) {
      *(uint *)(iVar6 + 300) = (uint)abStack_130[0];
    }
    iVar1 = func_0x0c596478(iVar4);
    if (iVar1 != 0) {
      func_0x0c5972e8(iVar4);
    }
    *(undefined4 **)(iVar6 + 0x28) = puVar5;
    uVar3 = 1;
    puVar8 = puVar5;
    FUN_0ca4ef40(6,0,0x2cc49438,0x2cc49d08,0x2cdc6354,puVar5,1);
    iVar6 = func_0x0c596478(iVar4);
    if (iVar6 == 0) {
      uVar3 = func_0x0c5965a8(iVar4);
      func_0x0c5963e8(uVar3,0x2cc4945c);
      func_0x0c597290(uVar3,9,0,0);
      uVar3 = func_0x0c597170(iVar4);
      func_0x0c596ca0(uVar3,0);
      uStack_138 = CONCAT13(uStack_138._3_1_,0x270000);
      uStack_138 = CONCAT22(uStack_138._2_2_,0x7af7);
      func_0x0c5966a0(uVar3,uStack_138,0);
      FUN_0c909364(uVar3,0x20119f5c,0xff,0);
      func_0x0c597290(uVar3,1,0x24,0x14);
      uVar2 = FUN_0ca41974(0x2cc49b38);
      func_0x0c5973b8(uVar3,uVar2);
      if (puVar5 == (undefined4 *)0x0) {
        FUN_0ca4ef40(6,0,0x2cc49488,0x2cc49d08,0x2cdc6354);
        uVar3 = func_0x0c5965a8(iVar4);
        func_0x0c5963e8(uVar3,0x2cc494b0);
        func_0x0c597290(uVar3,2,0,0x5e);
        uVar3 = func_0x0c597170(iVar4);
        func_0x0c596ca0(uVar3,0);
        uVar2 = FUN_0ca41974(0x2cc494dc);
        func_0x0c595c20(uVar3,uVar2);
        FUN_0c909364(uVar3,0x20119f5c,0x99,0);
        uStack_134 = uStack_134 & 0xff000000;
        func_0x0c5966a0(uVar3,uStack_134,0);
        func_0x0c597290(uVar3,2,0,0xb0);
        return;
      }
      uVar3 = FUN_0c8a07dc(iVar4);
      func_0x0c596f60(uVar3,0,0);
      func_0x0c5964c0(uVar3,0x180);
      func_0x0c5975c0(uVar3,0,0);
      func_0x0c595bc8(uVar3,0,0);
      func_0x0c596568(uVar3,0,0);
      func_0x0c595d88(uVar3,0,0);
      func_0x0c596f00(uVar3,8,0);
      func_0x0c595e50(uVar3,0xc610b75,7,0);
      iVar4 = *(int *)(iVar4 + 0x18);
      if (iVar4 != 0) {
        if (*(int **)(iVar4 + 0x24) == (int *)0x0) {
          iVar6 = 0;
          iVar1 = 0;
        }
        else {
          iVar6 = **(int **)(iVar4 + 0x24);
          if (1 < iVar6) {
            iVar6 = 2;
          }
          iVar1 = iVar6 * 0x1c;
        }
        *(int *)(iVar4 + 0x10) = iVar6;
        if (*(int *)(iVar4 + 0x14) != 0) {
          func_0x0c596b38();
          *(undefined4 *)(iVar4 + 0x14) = 0;
        }
        iVar6 = func_0x0c596660(iVar1);
        *(int *)(iVar4 + 0x14) = iVar6;
        if (iVar6 != 0) {
          func_0x0c595e00(iVar6,0,iVar1);
          iVar6 = *(int *)(iVar4 + 0x10);
          FUN_0ca4ef40(6,0,0x2cc49530,0x2cc49d08,0x2cdc6344,iVar6);
          if (0 < *(int *)(iVar4 + 0x10)) {
            iVar7 = 0;
            iVar1 = 0;
            do {
              if ((*(int **)(iVar4 + 0x24) == (int *)0x0) || (**(int **)(iVar4 + 0x24) <= iVar7)) {
                FUN_0ca4ef40(6,0,0x2cc49548,0x2cc49d08,0x2cdc6344,iVar6);
                break;
              }
              iVar6 = iVar7;
              FUN_0ca4ef40(6,0,0x2cc49568,0x2cc49d08,0x2cdc6344,iVar7);
              *(undefined1 *)(*(int *)(iVar4 + 0x14) + iVar1 + 8) =
                   *(undefined1 *)(*(int *)(iVar4 + 0x24) + iVar7 * 0x28 + 0x10);
              iVar7 = iVar7 + 1;
              *(undefined4 *)(*(int *)(iVar4 + 0x14) + iVar1 + 0x10) = 1;
              *(undefined4 *)(*(int *)(iVar4 + 0x14) + iVar1) = 0x2cc760fc;
              *(undefined4 *)(*(int *)(iVar4 + 0x14) + iVar1 + 4) = 0x2cc760fc;
              *(undefined4 *)(*(int *)(iVar4 + 0x14) + iVar1 + 0x18) = 0xc610b75;
              iVar1 = iVar1 + 0x1c;
            } while (iVar7 < *(int *)(iVar4 + 0x10));
          }
          iRam200d83f8 = iVar4;
          func_0x0c597290(uVar3,1,0x10,0x40);
          FUN_0c8a07f8(uVar3,0x200d83f8);
          FUN_0c8a0828(uVar3);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cc494e8,0x2cc49d08,0x2cdc6344,*(undefined4 *)(iVar4 + 0x10),iVar1);
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc49578,0x2cc49d08,0x2cdc6354,puVar8,uVar3);
    }
  }
  return;
}



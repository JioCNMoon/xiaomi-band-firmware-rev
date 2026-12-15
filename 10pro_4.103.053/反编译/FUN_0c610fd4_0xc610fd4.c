// FUN_0c610fd4 @ 0xc610fd4  (thumb)

void FUN_0c610fd4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uStack_138;
  uint uStack_134;
  byte abStack_130 [8];
  undefined1 auStack_128 [254];
  undefined1 uStack_2a;
  
  iVar5 = *(int *)(param_2 + 0x18);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc495a0,0x2cc49d08);
    return;
  }
  iVar2 = *(int *)(iVar5 + 0x18);
  puVar4 = *(undefined4 **)(iVar5 + 0x20);
  *(int *)(iVar5 + 0x1c) = param_2;
  if (iVar2 == 0) {
    if (puVar4 != (undefined4 *)0x0) goto LAB_0c610fea;
  }
  else {
    if (puVar4 == (undefined4 *)0x0) {
      uVar3 = (**(code **)(iVar2 + 0x58))(iVar2,0xc611045,param_2,param_2);
      *(undefined4 *)(iVar5 + 0x20) = uVar3;
      return;
    }
LAB_0c610fea:
    uVar3 = func_0x0c595db0(*puVar4);
    *(undefined4 *)(iVar5 + 0x24) = uVar3;
  }
  iVar5 = *(int *)(param_2 + 0x18);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc49404,0x2cc49d08,0x2cdc6354);
    return;
  }
  puVar4 = *(undefined4 **)(iVar5 + 0x24);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar4;
  }
  func_0x0c596e18(auStack_128,0,0xff);
  FUN_0c9081b0(auStack_128);
  uStack_2a = 0;
  uVar3 = func_0x0c5975d8(auStack_128);
  iVar8 = iVar5 + 0x2c;
  iVar2 = FUN_0ca4e8ec(auStack_128,iVar8,uVar3);
  if (iVar2 != 0) {
    func_0x0c596e18(iVar8,0,0xff);
    FUN_0c9081b0(iVar8);
    *(undefined1 *)(iVar5 + 0x12a) = 0;
  }
  uVar7 = (uint)(iVar2 != 0);
  FUN_0c9005fc(abStack_130,10);
  if (*(uint *)(iVar5 + 300) == (uint)abStack_130[0]) {
    if (*(undefined4 **)(iVar5 + 0x28) == puVar4) {
      if (uVar7 == 0) goto LAB_0c610cb6;
      goto LAB_0c610ca6;
    }
  }
  else {
    *(uint *)(iVar5 + 300) = (uint)abStack_130[0];
LAB_0c610ca6:
    uVar7 = 1;
  }
  iVar2 = func_0x0c596478(param_2);
  if (iVar2 != 0) {
    func_0x0c5972e8(param_2);
  }
LAB_0c610cb6:
  *(undefined4 **)(iVar5 + 0x28) = puVar4;
  puVar9 = puVar4;
  FUN_0ca4ef40(6,0,0x2cc49438,0x2cc49d08,0x2cdc6354,puVar4,uVar7);
  iVar5 = func_0x0c596478(param_2);
  if (iVar5 == 0) {
    uVar3 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar3,0x2cc4945c);
    func_0x0c597290(uVar3,9,0,0);
    uVar3 = func_0x0c597170(param_2);
    func_0x0c596ca0(uVar3,0);
    uStack_138 = CONCAT13(uStack_138._3_1_,0x270000);
    uStack_138 = CONCAT22(uStack_138._2_2_,0x7af7);
    func_0x0c5966a0(uVar3,uStack_138,0);
    FUN_0c909364(uVar3,0x20119f5c,0xff,0);
    func_0x0c597290(uVar3,1,0x24,0x14);
    uVar1 = FUN_0ca41974(0x2cc49b38);
    func_0x0c5973b8(uVar3,uVar1);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0ca4ef40(6,0,0x2cc49488,0x2cc49d08,0x2cdc6354);
      uVar3 = func_0x0c5965a8(param_2);
      func_0x0c5963e8(uVar3,0x2cc494b0);
      func_0x0c597290(uVar3,2,0,0x5e);
      uVar3 = func_0x0c597170(param_2);
      func_0x0c596ca0(uVar3,0);
      uVar1 = FUN_0ca41974(0x2cc494dc);
      func_0x0c595c20(uVar3,uVar1);
      FUN_0c909364(uVar3,0x20119f5c,0x99,0);
      uStack_134 = uStack_134 & 0xff000000;
      func_0x0c5966a0(uVar3,uStack_134,0);
      func_0x0c597290(uVar3,2,0,0xb0);
      return;
    }
    uVar3 = FUN_0c8a07dc(param_2);
    func_0x0c596f60(uVar3,0,0);
    func_0x0c5964c0(uVar3,0x180);
    func_0x0c5975c0(uVar3,0,0);
    func_0x0c595bc8(uVar3,0,0);
    func_0x0c596568(uVar3,0,0);
    func_0x0c595d88(uVar3,0,0);
    func_0x0c596f00(uVar3,8,0);
    func_0x0c595e50(uVar3,0xc610b75,7,0);
    iVar5 = *(int *)(param_2 + 0x18);
    if (iVar5 != 0) {
      if (*(int **)(iVar5 + 0x24) == (int *)0x0) {
        iVar2 = 0;
        iVar8 = 0;
      }
      else {
        iVar2 = **(int **)(iVar5 + 0x24);
        if (1 < iVar2) {
          iVar2 = 2;
        }
        iVar8 = iVar2 * 0x1c;
      }
      *(int *)(iVar5 + 0x10) = iVar2;
      if (*(int *)(iVar5 + 0x14) != 0) {
        func_0x0c596b38();
        *(undefined4 *)(iVar5 + 0x14) = 0;
      }
      iVar2 = func_0x0c596660(iVar8);
      *(int *)(iVar5 + 0x14) = iVar2;
      if (iVar2 != 0) {
        func_0x0c595e00(iVar2,0,iVar8);
        iVar2 = *(int *)(iVar5 + 0x10);
        FUN_0ca4ef40(6,0,0x2cc49530,0x2cc49d08,0x2cdc6344,iVar2);
        if (0 < *(int *)(iVar5 + 0x10)) {
          iVar6 = 0;
          iVar8 = 0;
          do {
            if ((*(int **)(iVar5 + 0x24) == (int *)0x0) || (**(int **)(iVar5 + 0x24) <= iVar6)) {
              FUN_0ca4ef40(6,0,0x2cc49548,0x2cc49d08,0x2cdc6344,iVar2);
              break;
            }
            iVar2 = iVar6;
            FUN_0ca4ef40(6,0,0x2cc49568,0x2cc49d08,0x2cdc6344,iVar6);
            *(undefined1 *)(*(int *)(iVar5 + 0x14) + iVar8 + 8) =
                 *(undefined1 *)(*(int *)(iVar5 + 0x24) + iVar6 * 0x28 + 0x10);
            iVar6 = iVar6 + 1;
            *(undefined4 *)(*(int *)(iVar5 + 0x14) + iVar8 + 0x10) = 1;
            *(undefined4 *)(*(int *)(iVar5 + 0x14) + iVar8) = 0x2cc760fc;
            *(undefined4 *)(*(int *)(iVar5 + 0x14) + iVar8 + 4) = 0x2cc760fc;
            *(undefined4 *)(*(int *)(iVar5 + 0x14) + iVar8 + 0x18) = 0xc610b75;
            iVar8 = iVar8 + 0x1c;
          } while (iVar6 < *(int *)(iVar5 + 0x10));
        }
        iRam200d83f8 = iVar5;
        func_0x0c597290(uVar3,1,0x10,0x40);
        FUN_0c8a07f8(uVar3,0x200d83f8);
        FUN_0c8a0828(uVar3);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc494e8,0x2cc49d08,0x2cdc6344,*(undefined4 *)(iVar5 + 0x10),iVar8);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc49578,0x2cc49d08,0x2cdc6354,puVar9,uVar7);
  }
  return;
}



// FUN_0c6d0518 @ 0xc6d0518  (thumb)

void FUN_0c6d0518(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_9c;
  int iStack_94;
  undefined4 uStack_90;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  
  iVar11 = *(int *)(param_1 + 0x8dc);
  if (iVar11 == 0) {
    func_0x0c595d30(&uStack_b0);
    uStack_90 = 0x1c05e5c1;
    uStack_7c = 200;
    iStack_94 = param_1;
    iVar1 = func_0x0c597550(param_3);
    iVar2 = func_0x0c597550(param_2);
    iStack_b4 = FUN_0c6cf90c(param_3);
    iStack_b8 = FUN_0c6cf91c(param_3);
    uVar3 = FUN_0c6cf90c(param_2);
    uVar4 = FUN_0c6cf91c(param_2);
    uVar5 = FUN_0c6cf92c(param_2);
    uVar6 = FUN_0c6cf93c(param_2);
    iVar12 = 0;
    if (iVar1 < iVar2) {
      iVar1 = iVar1 + 1;
      if (iVar1 <= iVar2) {
        iVar12 = 0;
        do {
          uVar7 = func_0x0c597210(param_1,iVar1);
          iVar11 = FUN_0c6cf90c();
          iVar8 = FUN_0c6cf91c(uVar7);
          fStack_88 = (float)(longlong)iVar11;
          fStack_80 = (float)(longlong)iStack_b4;
          iStack_9c = 0;
          uStack_84 = 0xcf000000;
          uStack_ac = 0xc6cfe75;
          uStack_b0 = uVar7;
          func_0x0c597680(&uStack_b0);
          fStack_80 = (float)(longlong)iStack_b8;
          fStack_88 = (float)(longlong)iVar8;
          iVar1 = iVar1 + 1;
          uStack_84 = 0xcf000000;
          iStack_9c = 0xc6cfbb1;
          uStack_ac = 0xc6cfed9;
          func_0x0c597680(&uStack_b0);
          iVar12 = iVar12 + 1;
          iStack_b8 = iVar8;
          iStack_b4 = iVar11;
        } while (iVar1 <= iVar2);
      }
    }
    else if ((iVar2 < iVar1) && (iVar8 = iVar1 + -1, iVar2 <= iVar1 + -1)) {
      do {
        iVar12 = iVar8;
        uVar7 = func_0x0c597210(param_1,iVar12);
        func_0x0c5964b8(uVar7,2);
        iVar9 = FUN_0c6cf90c(uVar7);
        iVar10 = FUN_0c6cf91c(uVar7);
        fStack_80 = (float)(longlong)iStack_b4;
        fStack_88 = (float)(longlong)iVar9;
        uStack_84 = 0xcf000000;
        uStack_ac = 0xc6cfe75;
        uStack_b0 = uVar7;
        iStack_9c = iVar11;
        func_0x0c597680(&uStack_b0);
        fStack_80 = (float)(longlong)iStack_b8;
        fStack_88 = (float)(longlong)iVar10;
        iStack_9c = 0xc6cfbb1;
        uStack_84 = 0xcf000000;
        uStack_ac = 0xc6cfed9;
        func_0x0c597680(&uStack_b0);
        iVar8 = iVar12 + -1;
        iStack_b8 = iVar10;
        iStack_b4 = iVar9;
      } while (iVar2 <= iVar12 + -1);
      iVar12 = iVar1 - iVar12;
    }
    FUN_0c6cf864(param_3,uVar3);
    FUN_0c6cf874(param_3,uVar4);
    FUN_0c6cf884(param_3,uVar5);
    FUN_0c6cf894(param_3,uVar6);
    iVar11 = func_0x0c596e28(param_3,0x2cd871c4);
    if ((iVar11 != 0) && (iVar11 = func_0x0c596e28(param_3,0x2cd871c4), iVar11 != 0)) {
      *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_2 + 0x50);
      *(undefined4 *)(param_3 + 0x54) = *(undefined4 *)(param_2 + 0x54);
    }
    func_0x0c5973a8(param_3,iVar2);
    *(int *)(param_1 + 0x8dc) = iVar12;
    return;
  }
  return;
}



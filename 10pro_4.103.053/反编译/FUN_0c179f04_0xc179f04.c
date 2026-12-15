// FUN_0c179f04 @ 0xc179f04  (thumb)

undefined4 FUN_0c179f04(int param_1,uint param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined1 uStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_3c;
  
  if ((param_2 < 0x18) && ((int)((0xefc040U >> (param_2 & 0xff)) << 0x1f) < 0)) {
    FUN_0c141060();
    iVar4 = FUN_0c13f4c8(param_1);
    iVar5 = FUN_0c13f4dc(param_1);
    iVar6 = FUN_0c13e878(param_1);
    iVar4 = iVar4 + iVar6 * 2;
    if (((iVar4 != 0) && (iVar5 = iVar5 + iVar6 * 2, iVar5 != 0)) &&
       (iVar4 = FUN_0c146ab0(param_3,0,iVar4,iVar5,0), iVar4 != 0)) {
      uVar2 = *(ushort *)(param_3 + 6);
      uVar3 = *(ushort *)(param_3 + 4);
      uVar7 = FUN_0c13e878(param_1);
      FUN_0c13f2ec(param_1,&iStack_b0);
      FUN_0c172dd4(&iStack_b0,uVar7,uVar7);
      iVar4 = func_0x0c196074(&iStack_b0,param_1);
      if (iVar4 == 0) {
        FUN_0c146c64(param_3,0);
        iVar4 = param_1;
      }
      else {
        FUN_0c1466e0(param_3,0);
      }
      FUN_0c145f44(&iStack_a0);
      iStack_9c = iStack_b0;
      iStack_94 = (uint)uVar3 + iStack_b0 + -1;
      iStack_90 = (uint)uVar2 + iStack_ac + -1;
      uStack_8c = (undefined1)param_2;
      iStack_98 = iStack_ac;
      iStack_88 = iStack_b0;
      iStack_84 = iStack_ac;
      uStack_80 = uStack_a8;
      uStack_7c = uStack_a4;
      iStack_78 = iStack_b0;
      iStack_74 = iStack_ac;
      uStack_70 = uStack_a8;
      uStack_6c = uStack_a4;
      iStack_a0 = param_3;
      uVar7 = func_0x0c1960a4();
      iVar5 = FUN_0c143e98(param_1);
      uVar9 = *(undefined4 *)(iVar5 + 0x2a8);
      *(int **)(iVar5 + 0x2a8) = &iStack_a0;
      func_0x0c195d44();
      if (param_1 == iVar4) {
        func_0x0c195e34(&iStack_a0,param_1);
      }
      else {
        func_0x0c196184(&iStack_a0,iVar4);
        iVar6 = FUN_0c143f18(iVar4);
        if (iVar6 != 0) {
          do {
            iVar8 = FUN_0c143fc0(iVar6);
            if (iVar8 != 0) {
              bVar11 = false;
              iVar10 = 0;
              do {
                while (iVar1 = iVar10 * 4, bVar11) {
                  iVar10 = iVar10 + 1;
                  func_0x0c196184(&iStack_a0);
                  if (iVar8 == iVar10) goto LAB_0c17a05c;
                }
                iVar10 = iVar10 + 1;
                bVar11 = *(int *)(**(int **)(iVar6 + 8) + iVar1) == iVar4;
              } while (iVar8 != iVar10);
            }
LAB_0c17a05c:
            func_0x0c196174(iVar6,0x1d,&iStack_a0);
            func_0x0c196174(iVar6,0x1e,&iStack_a0);
            func_0x0c196174(iVar6,0x1f,&iStack_a0);
            iVar8 = FUN_0c143f18(iVar6);
          } while ((iVar8 != 0) && (bVar11 = param_1 != iVar6, iVar4 = iVar6, iVar6 = iVar8, bVar11)
                  );
        }
      }
      while (iStack_3c != 0) {
        FUN_0c145e58();
        FUN_0c145d44();
      }
      *(undefined4 *)(iVar5 + 0x2a8) = uVar9;
      func_0x0c195d44(uVar7);
      FUN_0c1466ac(param_3,0);
      return 1;
    }
  }
  else {
    FUN_0c175ce8(2,0x2cbe0ad8,0x61,0x2cd86e60,0x2cbe0b18);
  }
  return 0;
}



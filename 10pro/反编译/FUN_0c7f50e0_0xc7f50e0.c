// FUN_0c7f50e0 @ 0xc7f50e0  (thumb)

undefined8 FUN_0c7f50e0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  code *pcVar9;
  undefined8 uVar10;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_28;
  
  uVar1 = execute_scene();
  iVar2 = FUN_0c689664(0xc);
  if (0 < in_stack_00000000) {
    uVar10 = FUN_0c7d63a0(*in_stack_00000004,in_stack_00000004[1]);
    if ((int)uVar10 != 0) {
      uVar10 = FUN_0c7d7410(param_1,(int)((ulonglong)uVar10 >> 0x20),*in_stack_00000004,
                            in_stack_00000004[1],0x2cb232f4,iVar2);
      if ((int)uVar10 == 0) {
        FUN_0c85475c(3,0x2cc995b0,0x2cc99578,0x352,0x2cc99578);
        return 0x100000000;
      }
      uVar10 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar10 >> 0x20),*in_stack_00000004,
                            in_stack_00000004[1],0x2cb47da8);
      uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar3 = (undefined4)uVar10;
      uVar10 = FUN_0c7d63c8(param_1,uVar7,uVar3,uVar7);
      if ((int)uVar10 != 0) {
        uVar10 = FUN_0c7d7604(param_1);
        uVar4 = (uint)uVar10;
        *(uint *)(iVar2 + 8) = uVar4;
        if (uVar4 == 0) {
          FUN_0c7d63f8(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar3,uVar7);
          FUN_0c85475c(3,0x2cc99604,0x2cc99578,0x35e,0x2cc99578);
          return 0x100000000;
        }
        if (uVar4 < 0x1fffffff) {
          iVar5 = uVar4 << 2;
        }
        else {
          iVar5 = -1;
        }
        uVar10 = FUN_0c6896b4(iVar5);
        uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
        *(int *)(iVar2 + 4) = (int)uVar10;
        if (0 < *(int *)(iVar2 + 8)) {
          iVar5 = 0;
          while( true ) {
            FUN_0c7d7714(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar3,uVar7,iVar5,
                         (int)uVar10 + iVar5 * 4);
            iVar5 = iVar5 + 1;
            uVar8 = extraout_r1;
            if (*(int *)(iVar2 + 8) <= iVar5) break;
            uVar10 = CONCAT44(extraout_r1,*(undefined4 *)(iVar2 + 4));
          }
        }
        FUN_0c7d63f8(param_1,uVar8,uVar3,uVar7);
        piVar6 = (int *)FUN_0c851a40(param_1);
        iStack_38 = 0x2cda712c;
        uStack_34 = uVar1;
        iStack_30 = iVar2;
        piStack_28 = &iStack_38;
        if (*(code **)(*piVar6 + 0x58) == (code *)&UNK_0c8b3f1d) {
          pcVar9 = (code *)&UNK_0c8b403d;
        }
        else {
          (**(code **)(*piVar6 + 0x58))(piVar6,&iStack_38);
          if (piStack_28 != &iStack_38) {
            if (piStack_28 == (int *)0x0) {
              return 0x100000001;
            }
            (**(code **)(*piStack_28 + 0x14))();
            return 0x100000001;
          }
          pcVar9 = *(code **)(iStack_38 + 0x10);
        }
        (*pcVar9)(&iStack_38);
        return 0x100000001;
      }
      FUN_0c7d63f8(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar3,uVar7);
      FUN_0c85475c(3,0x2cc995dc,0x2cc99578,0x358,0x2cc99578);
      return 0x100000000;
    }
  }
  FUN_0c85475c(3,0x2cc99584,0x2cc99578,0x34d,0x2cc99578);
  return 0x100000000;
}



// FUN_0c6e3798 @ 0xc6e3798  (thumb)

undefined4 FUN_0c6e3798(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_70;
  undefined1 auStack_6c [52];
  int iStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 auStack_28 [4];
  
  iVar1 = FUN_0c6e2714(&iStack_70);
  iVar7 = iStack_70;
  if (iVar1 == 0) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 2) = 0;
  }
  else {
    *param_1 = (short)iStack_70;
    iVar2 = ps_record_2(iStack_70,0xc);
    *(int *)(param_1 + 2) = iVar2;
    if (iVar2 == 0) {
      FUN_0ca57f88(iVar1);
      return 0xffffffff;
    }
    if (0 < iVar7) {
      iVar5 = 0;
      iVar7 = iVar1;
      while( true ) {
        uVar3 = FUN_0ca4e878(iVar7);
        *(undefined4 *)(iVar2 + iVar5 * 0xc) = uVar3;
        iVar6 = iVar5 * 0xc;
        *(undefined2 *)(*(int *)(param_1 + 2) + iVar6 + 4) = 0;
        iVar2 = FUN_0c6e2aa0(iVar7,auStack_6c);
        if ((iVar2 == 0) && (iStack_38 - 1U < 5)) {
          *(short *)(*(int *)(param_1 + 2) + iVar6 + 4) = (short)iStack_38;
          iVar2 = *(int *)(param_1 + 2);
          uVar3 = ps_record_2(iStack_38,8);
          *(undefined4 *)(iVar2 + iVar6 + 8) = uVar3;
          puVar4 = *(undefined1 **)(*(int *)(param_1 + 2) + iVar6 + 8);
          if ((puVar4 != (undefined1 *)0x0) && (0 < iStack_38)) {
            *puVar4 = uStack_34;
            *(undefined1 *)(*(int *)(*(int *)(param_1 + 2) + iVar6 + 8) + 1) = uStack_33;
            if (1 < iStack_38) {
              *(undefined1 *)(*(int *)(*(int *)(param_1 + 2) + iVar6 + 8) + 8) = uStack_32;
              *(undefined1 *)(*(int *)(*(int *)(param_1 + 2) + iVar6 + 8) + 9) = uStack_31;
              if (2 < iStack_38) {
                *(undefined1 *)(*(int *)(*(int *)(param_1 + 2) + iVar6 + 8) + 0x10) = uStack_30;
                *(undefined1 *)(*(int *)(*(int *)(param_1 + 2) + iVar6 + 8) + 0x11) = uStack_2f;
                if (3 < iStack_38) {
                  *(undefined1 *)(*(int *)(*(int *)(param_1 + 2) + iVar6 + 8) + 0x18) = uStack_2e;
                  *(undefined1 *)(*(int *)(*(int *)(param_1 + 2) + iVar6 + 8) + 0x19) = uStack_2d;
                  if (4 < iStack_38) {
                    *(undefined1 *)(*(int *)(*(int *)(param_1 + 2) + iVar6 + 8) + 0x20) = uStack_2c;
                    *(undefined1 *)(*(int *)(*(int *)(param_1 + 2) + iVar6 + 8) + 0x21) = uStack_2b;
                    if (5 < iStack_38) {
                      *(undefined1 *)(*(int *)(*(int *)(param_1 + 2) + iVar6 + 8) + 0x28) =
                           uStack_2a;
                      *(undefined1 *)(*(int *)(*(int *)(param_1 + 2) + iVar6 + 8) + 0x29) =
                           uStack_29;
                      if (6 < iStack_38) {
                        iVar2 = 6;
                        puVar4 = auStack_6c;
                        do {
                          *(undefined1 *)(*(int *)(*(int *)(param_1 + 2) + iVar6 + 8) + iVar2 * 8) =
                               puVar4[0x44];
                          *(undefined1 *)
                           (*(int *)(*(int *)(param_1 + 2) + iVar6 + 8) + iVar2 * 8 + 1) =
                               puVar4[0x45];
                          iVar2 = iVar2 + 1;
                          puVar4 = puVar4 + 2;
                        } while (iVar2 < iStack_38);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar5 = iVar5 + 1;
        iVar7 = iVar7 + 0x210;
        if (iStack_70 <= iVar5) break;
        iVar2 = *(int *)(param_1 + 2);
      }
    }
    FUN_0ca57f88(iVar1);
  }
  return 0;
}



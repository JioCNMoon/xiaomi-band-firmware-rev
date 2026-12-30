// FUN_0c8a9210 @ 0xc8a9210  (thumb)

void FUN_0c8a9210(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int aiStack_78 [4];
  int *piStack_68;
  int iStack_60;
  undefined1 *puStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  int aiStack_50 [4];
  int *piStack_40;
  int iStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  int aiStack_28 [4];
  int *piStack_18;
  
  if (*param_1 != 0) {
    iVar5 = *param_1 + 0x4c;
    piStack_18 = (int *)0x0;
    while (iVar1 = FUN_0c88e3d4(iVar5,aiStack_28), iVar1 == 0) {
      if (piStack_18 == (int *)0x0) {
        uVar8 = 0xc8a9267;
        piVar2 = (int *)heapcheck();
        if (*piVar2 != 0) {
          iVar1 = *piVar2 + 0x9c;
          piStack_40 = (int *)0x0;
          iStack_38 = iVar5;
          puStack_34 = (undefined1 *)aiStack_28;
          puStack_30 = (undefined1 *)aiStack_28;
          uStack_2c = uVar8;
          while (iVar5 = FUN_0c88efd0(iVar1,aiStack_50), iVar5 == 0) {
            if (piStack_40 == (int *)0x0) {
              uVar8 = 0xc8a92b9;
              piVar2 = (int *)heapcheck();
              piVar9 = aiStack_78;
              if (*piVar2 != 0) {
                iVar5 = *piVar2 + 0x1c0;
                piStack_68 = (int *)0x0;
                iStack_60 = iVar1;
                puStack_5c = (undefined1 *)aiStack_50;
                puStack_58 = (undefined1 *)aiStack_50;
                uStack_54 = uVar8;
                while (iVar1 = FUN_0c88f254(iVar5,aiStack_78), iVar1 == 0) {
                  if (piStack_68 == (int *)0x0) {
                    piVar3 = (int *)heapcheck();
                    piVar2 = aiStack_78;
                    if (*piVar3 != 0) {
                      FUN_0c8a930c();
                      piVar2 = piVar9;
                    }
                    if (piVar3[1] != 0) {
                      FUN_0c8a930c();
                    }
                    iVar1 = piVar3[8];
                    if (iVar1 != 0) {
                      iVar6 = piVar3[9];
                      if (iVar1 != iVar6) {
                        do {
                          iVar7 = iVar6 + -0x58;
                          iVar4 = (uint)*(byte *)(iVar6 + -0x24) << 0x1f;
                          if (iVar4 < 0) {
                            FUN_0c688864(*(undefined4 *)(iVar6 + -0x1c),
                                         *(uint *)(iVar6 + -0x24) & 0xfffffffe,iVar4,
                                         (uint)*(byte *)(iVar6 + -0x24),iVar5,piVar2);
                          }
                          iVar6 = iVar7;
                        } while (iVar1 != iVar7);
                        iVar6 = piVar3[8];
                      }
                      piVar3[9] = iVar1;
                      FUN_0c688864(iVar6,piVar3[10] - iVar6);
                    }
                    if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1f) < 0) {
                      FUN_0c688864(piVar3[7],piVar3[5] & 0xfffffffe);
                      FUN_0c688864(piVar3,0x2c);
                      return;
                    }
                    FUN_0c688864(piVar3,0x2c);
                    return;
                  }
                  (**(code **)(*piStack_68 + 0x18))();
                }
                if (piStack_68 == aiStack_78) {
                  (**(code **)(aiStack_78[0] + 0x10))(aiStack_78);
                  return;
                }
                if (piStack_68 != (int *)0x0) {
                  (**(code **)(*piStack_68 + 0x14))();
                }
              }
              return;
            }
            (**(code **)(*piStack_40 + 0x18))();
          }
          if (piStack_40 == aiStack_50) {
            (**(code **)(aiStack_50[0] + 0x10))(aiStack_50);
            return;
          }
          if (piStack_40 != (int *)0x0) {
            (**(code **)(*piStack_40 + 0x14))();
          }
        }
        return;
      }
      (**(code **)(*piStack_18 + 0x18))();
    }
    PLAYER(iVar5);
    if (piStack_18 == aiStack_28) {
      (**(code **)(aiStack_28[0] + 0x10))(aiStack_28);
      return;
    }
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
  }
  return;
}



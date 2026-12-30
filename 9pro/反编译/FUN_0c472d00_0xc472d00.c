// FUN_0c472d00 @ 0xc472d00  (thumb)

void FUN_0c472d00(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  FUN_0c30855c();
  FUN_0c30852a(param_1);
  FUN_0c3089a8(param_1);
  if (*(int *)(param_1 + 0xec) != 0) goto LAB_0c472dd2;
  FUN_0c30833e(param_1);
  iVar1 = FUN_0c30734e(param_1);
  uVar6 = 0;
  if (((iVar1 != 0) && (iVar1 = FUN_0c30c682(param_1,1), iVar1 != 0)) &&
     (iVar1 = FUN_0c30c8d8(param_1,1), iVar1 != 0)) {
    iVar7 = *(int *)(param_1 + 0xf4);
    iVar1 = *(int *)(param_1 + 0xf8);
    uStack_50 = 0x24;
    uStack_4c = *(undefined4 *)(param_1 + 0x14c);
    iStack_48 = *(int *)(param_1 + 0x150);
    uStack_44 = *(undefined4 *)(param_1 + 0x154);
    uStack_40 = *(uint *)(param_1 + 0xd70);
    uStack_3c = *(undefined4 *)(param_1 + 0xdd0);
    uStack_38 = *(undefined4 *)(param_1 + 0xdd4);
    uStack_34 = *(undefined4 *)(param_1 + 0xdd8);
    uStack_30 = *(undefined4 *)(param_1 + 0xe1c);
    if (*(int *)(param_1 + 0xf0) != 0) {
      FUN_0c30aa0c(&uStack_50);
    }
    iVar2 = FUN_0c30c860(param_1,&uStack_50,0x24);
    if (iVar2 == 0x24) {
      iVar7 = (iVar1 + 1) - iVar7;
      if (*(int *)(param_1 + 0xf0) == 0) {
        iVar1 = FUN_0c30c860(param_1,*(undefined4 *)(param_1 + 0x13c),iVar7 * 8);
        if (iVar7 * 8 == iVar1) {
LAB_0c472e3a:
          iVar7 = *(int *)(param_1 + 0x148) * iVar7;
          iVar1 = FUN_0c30c860(param_1,*(undefined4 *)(param_1 + 0x140),iVar7);
          if (iVar7 - iVar1 == 0) {
            iVar1 = 0x16c;
            do {
              uVar4 = 1;
              for (piVar5 = *(int **)(param_1 + iVar1); piVar5 != (int *)(param_1 + iVar1);
                  piVar5 = (int *)*piVar5) {
                if (-1 < (int)((uint)*(byte *)((int)piVar5 + -0xb) << 0x1e)) {
                  uStack_4c = piVar5[9];
                  iStack_48 = piVar5[4];
                  if (iStack_48 != 0) {
                    iStack_48 = *(int *)(iStack_48 + 0x30);
                  }
                  uStack_44 = piVar5[7];
                  uVar4 = piVar5[0x1b];
                  uStack_40 = uStack_40 & 0xfffe0000 | uVar4 & 7 | (*(byte *)(piVar5 + -3) & 1) << 3
                              | (((uint)*(byte *)(piVar5 + -3) << 0x1e) >> 0x1f) << 4 |
                              (((uint)*(byte *)(piVar5 + -3) << 0x1d) >> 0x1f) << 5 |
                              (((uint)*(byte *)(piVar5 + -3) << 0x1c) >> 0x1f) << 6 |
                              (((uint)*(byte *)(piVar5 + -3) << 0x1b) >> 0x1f) << 7 |
                              (((uint)*(byte *)(piVar5 + -3) << 0x1a) >> 0x1f) << 8 |
                              (uint)*(byte *)((int)piVar5 + -10) << 9;
                  uStack_3c = piVar5[8];
                  if (uVar4 == 1) {
                    uStack_38 = piVar5[0x1d];
                    uStack_34 = piVar5[0x1e];
                  }
                  else if (uVar4 == 4) {
                    uStack_38 = piVar5[0x1e];
                    uStack_34 = 0;
                  }
                  uStack_50 = 0x20;
                  FUN_0c472cb2(*(undefined4 *)(param_1 + 0xf0),&uStack_50);
                  iVar7 = FUN_0c30c860(param_1,&uStack_50,0x20);
                  if (iVar7 == 0x20) {
                    if (piVar5[0x1b] == 1) {
                      uStack_58 = 0xffffffff;
                      uVar4 = FUN_0c30c924(piVar5 + -3,piVar5[0x24],piVar5[0x23],0);
                      if (uVar4 != 0) {
                        iVar7 = FUN_0c30c860(piVar5[-1],&uStack_58,4);
                        uVar4 = (uint)(iVar7 == 4);
                      }
                    }
                    else {
                      uVar4 = 1;
                    }
                  }
                  else {
                    uVar4 = 0;
                  }
                }
              }
            } while ((uVar4 != 0) && (iVar1 = iVar1 + 0xc, iVar1 != 0xd6c));
            func_0x0c4349c0(&uStack_50,0xff,0x20);
            uStack_50 = 0x20;
            FUN_0c472cb2(*(undefined4 *)(param_1 + 0xf0),&uStack_50);
            if (uVar4 == 0) {
              uVar6 = 0;
            }
            else {
              iVar1 = FUN_0c30c860(param_1,&uStack_50,0x20);
              if ((iVar1 == 0x20) && (iVar1 = FUN_0c30c8d8(param_1,0), iVar1 != 0)) {
                uStack_50 = (uint)*(byte *)(param_1 + 0x134) | *(int *)(param_1 + 0x130) << 8;
                FUN_0c472ca0(*(undefined4 *)(param_1 + 0xf0),&uStack_50);
                iVar1 = FUN_0c30c860(param_1,&uStack_50,4);
                uVar6 = (uint)(iVar1 == 4);
              }
            }
          }
        }
      }
      else {
        bVar8 = true;
        for (iVar1 = 0; iVar7 != iVar1; iVar1 = iVar1 + 1) {
          if (!bVar8) goto LAB_0c472dc2;
          puVar3 = (undefined4 *)(*(int *)(param_1 + 0x13c) + iVar1 * 8);
          uStack_58 = *puVar3;
          uStack_54 = puVar3[1];
          uStack_58 = FUN_0c14abc2(uStack_58);
          uStack_54 = FUN_0c14abc2(uStack_54);
          iVar2 = FUN_0c30c860(param_1,&uStack_58,8);
          bVar8 = iVar2 == 8;
        }
        if (bVar8) goto LAB_0c472e3a;
      }
    }
  }
LAB_0c472dc2:
  iVar1 = FUN_0c30c9ca(param_1);
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  *(uint *)(param_1 + 0xec) = uVar6;
LAB_0c472dd2:
  FUN_0c06b0e8(6,0x2c79ac62,*(undefined4 *)(param_1 + 0xec));
  return;
}



// FUN_0c5a1b28 @ 0xc5a1b28  (thumb)

void FUN_0c5a1b28(int param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;
  uint uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint auStack_a8 [2];
  undefined1 auStack_a0 [64];
  uint auStack_60 [16];
  
  iVar2 = FUN_0c59e6ec();
  uVar8 = (uint)*(byte *)(iVar2 + 0x14);
  FUN_0c130d20(6,0x2cbe5828,0x2cb8d474,0x2cd3dbe4,uVar8);
  if (*(char *)(iVar2 + 0x14) == '\0') {
    FUN_0c130d20(3,0x2cbe5844,0x2cb8d474,0x2cd3dbe4,uVar8);
  }
  else if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c4c7af8(*(int *)(param_1 + 0x14),0,0x2cbbd668);
    uVar9 = *(undefined4 *)(param_1 + 0x14);
    uVar3 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,*(undefined1 *)(iVar2 + 0x14));
    func_0x0c4c7af8(uVar9,1,0x2cb417c4,uVar3);
    uVar3 = func_0x0c4c8c68(*(undefined4 *)(param_1 + 0x14),1);
    auStack_60[0] = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x14),0,0x27);
    func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x18),uVar3);
  }
  FUN_0c131664(&uStack_b8);
  uStack_b0 = *(undefined4 *)(iVar2 + 4);
  uStack_ac = 0;
  iVar4 = FUN_0c134990(&uStack_b0);
  uVar8 = uStack_b8;
  uVar3 = uStack_b0;
  FUN_0c130d20(6,0x2cbe5860,0x2cb8d474,0x2cd3dbe4,uStack_b8,uStack_b0);
  iVar10 = *(int *)(param_1 + 0x1c);
  if (iVar10 == 0) {
    FUN_0c130d20(3,0x2cbe5878,0x2cb8d474,0x2cd3dbe4,uVar8,uVar3);
  }
  else {
    func_0x0c4c8980(auStack_a0,0,0x40);
    func_0x0c4c8980(auStack_60,0,0x40);
    if (*(char *)(param_1 + 0x24) == '\0') {
      func_0x0c4c8a70(iVar10,0xffffff,0);
      func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x1c),0x999999,0);
      uVar6 = uStack_b8 - *(uint *)(iVar2 + 4);
      uVar8 = iStack_b4 - (uint)(uStack_b8 < *(uint *)(iVar2 + 4));
      if ((int)uVar8 < (int)(uint)(uVar6 < 0x3c)) {
        uVar9 = *(undefined4 *)(param_1 + 0x1c);
        uVar3 = FUN_0c125c54(0x2cbe58ec,0x2cbe58d8,*(undefined1 *)(iVar2 + 0x14));
        func_0x0c4c8d60(uVar9,uVar3,*(undefined1 *)(iVar2 + 0x14));
        return;
      }
      if ((int)uVar8 < (int)(uint)(uVar6 < 0xe10)) {
        uVar5 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | uVar8 * 0x10 & 0xfffffff) + (uVar8 >> 0x18)
                + ((int)uVar8 >> 0x1f & 0xdU)) % 0xf + ((int)uVar8 >> 0x1f & 0xfffffff2U);
        lVar1 = (ulonglong)(uVar6 - uVar5) * 0xeeeeeeef;
        uVar7 = (uint)lVar1;
        iVar4 = ((uVar8 - ((int)uVar5 >> 0x1f)) - (uint)(uVar6 < uVar5)) * -0x11111111 +
                (uVar6 - uVar5) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
        if (iVar4 < 0) {
          bVar11 = 0xfffffffc < uVar7;
          uVar7 = uVar7 + 3;
          iVar4 = iVar4 + (uint)bVar11;
        }
        uVar8 = uVar7 >> 2 | iVar4 << 0x1e;
        uVar3 = FUN_0c125c54(0x2cbe5914,0x2cbe5900,*(undefined1 *)(iVar2 + 0x14));
        FUN_0c12a8bc(auStack_a0,0x3f,uVar3,*(undefined1 *)(iVar2 + 0x14));
        uVar3 = FUN_0c125c54(0x2cbe593c,0x2cbe5928,uVar8);
        FUN_0c12a8bc(auStack_60,0x3f,uVar3,uVar8);
      }
      else {
        readjust_scroll(auStack_a8,10);
        if ((auStack_a8[0] & 0xff) == 1) {
          iVar10 = *(int *)(iVar4 + 8);
          if (iVar10 == 0) {
            uVar9 = FUN_0c125c38(0x2cbe5964);
            uVar3 = *(undefined4 *)(iVar4 + 4);
            FUN_0c12a8bc(auStack_60,0x3f,uVar9,0xc,uVar3);
          }
          else {
            if (iVar10 < 0xc) {
              uVar3 = 0x2cbe5964;
            }
            else {
              bVar11 = iVar10 != 0xc;
              if (bVar11) {
                iVar10 = iVar10 + -0xc;
              }
              uVar3 = 0x2cbe597c;
              if (bVar11) {
                *(int *)(iVar4 + 8) = iVar10;
              }
            }
            uVar9 = FUN_0c125c38(uVar3);
            uVar3 = *(undefined4 *)(iVar4 + 4);
            FUN_0c12a8bc(auStack_60,0x3f,uVar9,*(undefined4 *)(iVar4 + 8),uVar3);
          }
          uVar9 = FUN_0c125c54(0x2cbe5914,0x2cbe5900,*(undefined1 *)(iVar2 + 0x14));
          FUN_0c12a8bc(auStack_a0,0x3f,uVar9,*(undefined1 *)(iVar2 + 0x14),uVar3);
          uVar9 = *(undefined4 *)(param_1 + 0x1c);
          uVar3 = Keyboard(0x2010ce44);
          func_0x0c4c8e78(uVar9,uVar3,0);
        }
        else {
          uVar3 = FUN_0c125c54(0x2cbe5914,0x2cbe5900,*(undefined1 *)(iVar2 + 0x14));
          FUN_0c12a8bc(auStack_a0,0x3f,uVar3,*(undefined1 *)(iVar2 + 0x14));
          uVar3 = FUN_0c125c38(0x2cbe5950);
          FUN_0c12a8bc(auStack_60,0x3f,uVar3,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 4));
        }
      }
      func_0x0c4c8d60(*(undefined4 *)(param_1 + 0x1c),0x2cb4c494,auStack_a0,auStack_60);
      return;
    }
    FUN_0c130d20(6,0x2cbe58a0,0x2cb8d474,0x2cd3dbe4,1,uVar3);
    auStack_a8[0] = CONCAT13(auStack_a8[0]._3_1_,0xff0000);
    auStack_a8[0] = CONCAT22(auStack_a8[0]._2_2_,0x2750);
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x1c),auStack_a8[0],0);
    func_0x0c4c8da0(*(undefined4 *)(param_1 + 0x1c),0xff,0);
    func_0x0c4c9490(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
  }
  return;
}



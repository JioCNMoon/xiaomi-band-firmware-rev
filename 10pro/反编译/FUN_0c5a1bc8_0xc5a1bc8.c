// FUN_0c5a1bc8 @ 0xc5a1bc8  (thumb)

void FUN_0c5a1bc8(int param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar7;
  undefined4 *unaff_r7;
  int iVar8;
  bool bVar9;
  undefined4 uStack00000000;
  
  uStack00000000 = unaff_r7[2];
  FUN_0c130d20(6,0x2cbe5860,0x2cb8d474,0x2cd3dbe4);
  iVar8 = *(int *)(unaff_r4 + 0x1c);
  if (iVar8 == 0) {
    FUN_0c130d20(3,0x2cbe5878,0x2cb8d474,0x2cd3dbe4);
  }
  else {
    func_0x0c4c8980(unaff_r7 + 8);
    func_0x0c4c8980(unaff_r7 + 0x18);
    if (*(char *)(unaff_r4 + 0x24) == '\0') {
      *(undefined2 *)unaff_r7 = 0xffff;
      *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
      func_0x0c4c8a70(iVar8,*unaff_r7,0);
      *(undefined2 *)(unaff_r7 + 1) = 0x9999;
      *(undefined1 *)((int)unaff_r7 + 6) = 0x99;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x1c),unaff_r7[1],0);
      uVar5 = unaff_r7[2] - *(uint *)(unaff_r5 + 4);
      uVar4 = unaff_r7[3] - (uint)((uint)unaff_r7[2] < *(uint *)(unaff_r5 + 4));
      if ((int)(uint)(uVar5 < 0x3c) <= (int)uVar4) {
        if ((int)uVar4 < (int)(uint)(uVar5 < 0xe10)) {
          uVar3 = ((uVar5 & 0xfffffff) + (uVar5 >> 0x1c | uVar4 * 0x10 & 0xfffffff) +
                   (uVar4 >> 0x18) + ((int)uVar4 >> 0x1f & 0xdU)) % 0xf +
                  ((int)uVar4 >> 0x1f & 0xfffffff2U);
          lVar1 = (ulonglong)(uVar5 - uVar3) * 0xeeeeeeef;
          uVar6 = (uint)lVar1;
          iVar8 = ((uVar4 - ((int)uVar3 >> 0x1f)) - (uint)(uVar5 < uVar3)) * -0x11111111 +
                  (uVar5 - uVar3) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
          if (iVar8 < 0) {
            bVar9 = 0xfffffffc < uVar6;
            uVar6 = uVar6 + 3;
            iVar8 = iVar8 + (uint)bVar9;
          }
          uVar4 = uVar6 >> 2 | iVar8 << 0x1e;
          uVar2 = FUN_0c125c54(0x2cbe5914,0x2cbe5900,*(undefined1 *)(unaff_r5 + 0x14));
          FUN_0c12a8bc(unaff_r7 + 8,0x3f,uVar2,*(undefined1 *)(unaff_r5 + 0x14));
          uVar2 = FUN_0c125c54(0x2cbe593c,0x2cbe5928,uVar4);
          FUN_0c12a8bc(unaff_r7 + 0x18,0x3f,uVar2,uVar4);
        }
        else {
          readjust_scroll(unaff_r7 + 6,10);
          if (*(char *)(unaff_r7 + 6) == '\x01') {
            iVar8 = *(int *)(param_1 + 8);
            if (iVar8 == 0) {
              uVar2 = FUN_0c125c38(0x2cbe5964);
              uStack00000000 = *(undefined4 *)(param_1 + 4);
              FUN_0c12a8bc(unaff_r7 + 0x18,0x3f,uVar2,0xc);
            }
            else {
              if (iVar8 < 0xc) {
                uVar2 = 0x2cbe5964;
              }
              else {
                bVar9 = iVar8 != 0xc;
                if (bVar9) {
                  iVar8 = iVar8 + -0xc;
                }
                uVar2 = 0x2cbe597c;
                if (bVar9) {
                  *(int *)(param_1 + 8) = iVar8;
                }
              }
              uVar2 = FUN_0c125c38(uVar2);
              uStack00000000 = *(undefined4 *)(param_1 + 4);
              FUN_0c12a8bc(unaff_r7 + 0x18,0x3f,uVar2,*(undefined4 *)(param_1 + 8));
            }
            uVar2 = FUN_0c125c54(0x2cbe5914,0x2cbe5900,*(undefined1 *)(unaff_r5 + 0x14));
            FUN_0c12a8bc(unaff_r7 + 8,0x3f,uVar2,*(undefined1 *)(unaff_r5 + 0x14));
            uVar7 = *(undefined4 *)(unaff_r4 + 0x1c);
            uVar2 = Keyboard(0x2010ce44);
            func_0x0c4c8e78(uVar7,uVar2,0);
          }
          else {
            uVar2 = FUN_0c125c54(0x2cbe5914,0x2cbe5900,*(undefined1 *)(unaff_r5 + 0x14));
            FUN_0c12a8bc(unaff_r7 + 8,0x3f,uVar2,*(undefined1 *)(unaff_r5 + 0x14));
            uVar2 = FUN_0c125c38(0x2cbe5950);
            uStack00000000 = *(undefined4 *)(param_1 + 4);
            FUN_0c12a8bc(unaff_r7 + 0x18,0x3f,uVar2,*(undefined4 *)(param_1 + 8));
          }
        }
        func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x1c),0x2cb4c494,unaff_r7 + 8,unaff_r7 + 0x18);
        return;
      }
      uVar7 = *(undefined4 *)(unaff_r4 + 0x1c);
      uVar2 = FUN_0c125c54(0x2cbe58ec,0x2cbe58d8,*(undefined1 *)(unaff_r5 + 0x14));
      func_0x0c4c8d60(uVar7,uVar2,*(undefined1 *)(unaff_r5 + 0x14));
      return;
    }
    uStack00000000 = 1;
    FUN_0c130d20(6,0x2cbe58a0,0x2cb8d474,0x2cd3dbe4);
    *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xff;
    *(undefined2 *)(unaff_r7 + 6) = 0x2750;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x1c),unaff_r7[6]);
    func_0x0c4c8da0(*(undefined4 *)(unaff_r4 + 0x1c),0xff);
    func_0x0c4c9490(*(undefined4 *)(unaff_r4 + 0x1c),*(undefined4 *)(unaff_r4 + 0x20));
  }
  return;
}



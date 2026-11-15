//  @ 0xc4aedf4  (thumb)

int FUN_0c4aedf4(uint param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  uVar1 = param_1;
  if (7 < param_1) {
    func_0x0c434630(0x11,0x2c7acb1c,param_1);
    uVar1 = func_0x0c064b8a(0x2c7acd13,0x989,0x2c7acb2f);
  }
  if (*(char *)(uVar1 * 0x78 + 0x200eaa98) == '\x01') {
    if (*(char *)(uVar1 + 0x200eae58) == '\x01') {
      FUN_0c4ae3a0(uVar1,uVar1 * 0x78 + 0x200eaa98);
      *(undefined1 *)(param_1 + 0x200eae58) = 0;
    }
    iVar7 = *(int *)(param_1 * 0xc + 0x2c7acda0);
    if (param_2 != *(int *)(iVar7 + 4)) {
      iVar2 = func_0x0c434bf8();
      while ((*(uint *)(iVar7 + 0x70) & 5) != 4) {
        iVar8 = func_0x0c434bf8();
        if (15999 < (uint)(iVar8 - iVar2)) {
          iVar2 = 0x8000000;
          iVar8 = 0;
          goto LAB_0c4aeec0;
        }
        if (param_8 != 0) {
          func_0x0c4980c4(1);
        }
      }
      uVar3 = FUN_0c4ade80(iVar7,0);
      uVar3 = FUN_0c4ade60(uVar3,param_2);
      FUN_0c4ade80(uVar3,1);
    }
    FUN_0c4ae284(param_1,iVar7);
    iVar8 = 0;
    if (param_6 != 0) {
      param_6 = 1;
    }
    iVar5 = param_7;
    if (param_7 != 0) {
      iVar5 = 1;
    }
    for (; iVar8 != param_4; iVar8 = iVar8 + 1) {
      uVar1 = param_6 << 10;
      if (iVar8 != 0) {
        uVar1 = 0;
      }
      uVar6 = iVar5 << 9;
      if (param_4 + -1 != iVar8) {
        uVar6 = 0;
      }
      iVar4 = func_0x0c434bf8();
      while (-1 < *(int *)(iVar7 + 0x70) << 0x1e) {
        iVar2 = FUN_0c4ae284(param_1,iVar7);
        if (iVar2 != 0) goto LAB_0c4aeec0;
        iVar2 = func_0x0c434bf8();
        if (15999 < (uint)(iVar2 - iVar4)) {
          iVar2 = 0x4000000;
          goto LAB_0c4aeec0;
        }
        if (param_8 != 0) {
          func_0x0c4980c4(1);
        }
      }
      *(uint *)(iVar7 + 0x10) = *(byte *)(param_3 + iVar8) | uVar1 | uVar6;
    }
    if (param_7 == 0) {
      iVar5 = func_0x0c434bf8();
      while (-1 < (int)(*(uint *)(iVar7 + 0x70) << 0x1d)) {
        iVar2 = FUN_0c4ae284(param_1,iVar7);
        if (iVar2 != 0) goto LAB_0c4aeec0;
        iVar2 = func_0x0c434bf8();
        if (15999 < (uint)(iVar2 - iVar5)) {
          iVar2 = 0x2000000;
          goto LAB_0c4aeec0;
        }
        if (param_8 != 0) {
          func_0x0c4980c4(1);
        }
      }
    }
    else {
      iVar5 = func_0x0c434bf8();
      while ((*(uint *)(iVar7 + 0x70) & 5) != 4) {
        iVar2 = FUN_0c4ae284(param_1,iVar7);
        if (iVar2 != 0) goto LAB_0c4aeec0;
        iVar2 = func_0x0c434bf8();
        if (15999 < (uint)(iVar2 - iVar5)) {
          iVar2 = 0x8000000;
          goto LAB_0c4aeec0;
        }
        if (param_8 != 0) {
          func_0x0c4980c4(1);
        }
      }
    }
    iVar2 = FUN_0c4ae284(param_1,iVar7);
LAB_0c4aeec0:
    if (param_5 != (int *)0x0) {
      *param_5 = iVar8;
    }
  }
  else {
    iVar2 = -0x80000000;
  }
  return iVar2;
}



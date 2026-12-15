// FUN_0c9ccd88 @ 0xc9ccd88  (thumb)

int FUN_0c9ccd88(uint param_1,int param_2,int param_3,uint param_4,uint *param_5,int param_6,
                int param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iStack_50;
  
  if (7 < param_1) {
    func_0x0cbbadf0(0,0x2ce187e8,param_1);
    FUN_0ca3dfe4(0x2ce2437d,0xa1e,0x2ce187fb);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(char *)(param_1 * 0x7c + 0x2012761c) == '\x01') {
    if (*(char *)(param_1 + 0x201275f0) == '\x01') {
      FUN_0c9dc610(param_1,param_1 * 0x7c + 0x2012761c);
      *(undefined1 *)(param_1 + 0x201275f0) = 0;
    }
    iVar9 = *(int *)(param_1 * 0xc + 0x2ce24470);
    iVar11 = *(int *)(iVar9 + 4);
    if (param_2 != iVar11) {
      iVar1 = func_0x0cbbaf18();
      while ((*(uint *)(iVar9 + 0x70) & 5) != 4) {
        iVar7 = func_0x0cbbaf18();
        if (0x3fff < (uint)(iVar7 - iVar1)) {
          func_0x0cbbadf0(0x44,0x2ce188a6,0x2ce2436c,param_1,iVar11,param_2);
          iVar11 = 0x8000000;
          uVar3 = 0;
          goto LAB_0c9dd3ca;
        }
        if (param_8 != 0) {
          FUN_0c9caee0(1);
        }
      }
      uVar2 = FUN_0c9dc0ea(iVar9,0);
      uVar2 = FUN_0c9dc0d4(uVar2,param_2);
      FUN_0c9dc0ea(uVar2,1);
    }
    if (*(int *)(iVar9 + 0x78) != 0) {
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
      } while (*(int *)(iVar9 + 0x78) != iVar11);
    }
    FUN_0c9dc4fc(param_1,iVar9);
    uVar3 = (uint)*(ushort *)(param_1 * 0x7c + 0x20127620);
    if (uVar3 == 0) {
      uVar3 = 1000;
    }
    uVar4 = FUN_0ca9dd58(uVar3 << 0xe,0,1000,0);
    iStack_50 = func_0x0cbbaf18();
    uVar12 = 0;
    if (param_6 != 0) {
      param_6 = 1;
    }
    uVar13 = 0;
    iVar1 = param_7;
    if (param_7 != 0) {
      iVar1 = 1;
    }
    uVar10 = 0;
    uVar3 = 0;
    while (uVar3 < param_4) {
      uVar2 = *(undefined4 *)(iVar9 + 0x74);
      iVar7 = *(int *)(iVar9 + 0x78);
      uVar8 = *(int *)(iVar9 + 0x74) + *(int *)(iVar9 + 0x78) + 2U & 0xff;
      if (uVar8 < 8) {
        uVar6 = 8 - uVar8 & 0xff;
      }
      else {
        uVar6 = 0;
      }
      uVar5 = uVar6 + uVar10;
      while (((uVar10 != uVar5 && (uVar10 < param_4)) && (*(int *)(iVar9 + 0x70) << 0x1e < 0))) {
        uVar13 = param_6 << 10;
        if (uVar10 != 0) {
          uVar13 = 0;
        }
        uVar12 = iVar1 << 9;
        if (uVar10 != param_4 - 1) {
          uVar12 = 0;
        }
        *(uint *)(iVar9 + 0x10) = uVar13 | uVar12 | 0x100;
        uVar10 = uVar10 + 1;
      }
      if (*(int *)(iVar9 + 0x70) << 0x1c < 0) {
        if (param_3 != 0) {
          *(char *)(param_3 + uVar3) = (char)*(undefined4 *)(iVar9 + 0x10);
          uVar3 = uVar3 + 1;
        }
        iStack_50 = func_0x0cbbaf18();
      }
      else {
        iVar11 = FUN_0c9dc4fc(param_1,iVar9);
        if (iVar11 != 0) {
          func_0x0cbbadf0(0x46,0x2ce188da,0x2ce2436c,param_1,iVar11,*(undefined4 *)(iVar9 + 0x70),
                          uVar8,uVar6);
          func_0x0cbbadf0(0x47,0x2ce18915,0x2ce2436c,param_1,iVar11,uVar2,iVar7,
                          *(undefined4 *)(iVar9 + 0x74),*(undefined4 *)(iVar9 + 0x78));
          func_0x0cbbadf0(0x47,0x2ce1895f,0x2ce2436c,param_1,uVar13,uVar12,uVar3,param_4,uVar10);
          goto LAB_0c9dd3ca;
        }
        iVar11 = func_0x0cbbaf18();
        if (uVar4 <= (uint)(iVar11 - iStack_50)) {
          func_0x0cbbadf0(0x42,0x2ce1898e,0x2ce2436c,param_1);
          iVar11 = 0x1000000;
          goto LAB_0c9dd3ca;
        }
        if (param_8 != 0) {
          FUN_0c9caee0(1);
        }
      }
    }
    if (param_7 != 0) {
      uVar12 = (uint)*(ushort *)(param_1 * 0x7c + 0x20127620);
      if (uVar12 == 0) {
        uVar12 = 1000;
      }
      uVar12 = FUN_0ca9dd58(uVar12 << 0xe,0,1000,0);
      iVar1 = func_0x0cbbaf18();
      while (*(int *)(iVar9 + 0x70) << 0x1f < 0) {
        iVar11 = FUN_0c9dc4fc(param_1,iVar9);
        if (iVar11 != 0) {
          func_0x0cbbadf0(0x43,0x2ce189a7,0x2ce2436c,param_1,iVar11);
          goto LAB_0c9dd3ca;
        }
        iVar11 = func_0x0cbbaf18();
        if (uVar12 <= (uint)(iVar11 - iVar1)) {
          func_0x0cbbadf0(0x42,0x2ce189be,0x2ce2436c,param_1);
          iVar11 = 0x8000000;
          goto LAB_0c9dd3ca;
        }
        if (param_8 != 0) {
          FUN_0c9caee0(1);
        }
      }
    }
    iVar11 = FUN_0c9dc4fc(param_1,iVar9);
LAB_0c9dd3ca:
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar3;
    }
  }
  else {
    iVar11 = -0x80000000;
  }
  return iVar11;
}



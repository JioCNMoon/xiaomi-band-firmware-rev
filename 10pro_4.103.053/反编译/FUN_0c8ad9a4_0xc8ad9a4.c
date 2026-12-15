// FUN_0c8ad9a4 @ 0xc8ad9a4  (thumb)

undefined4 FUN_0c8ad9a4(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iStack_2c;
  
  piVar7 = *(int **)(param_1 + 0xa8);
  FUN_0ca46938(param_2 + 8,0x40,0x2cbe8de4,param_1 + 0x40);
  FUN_0ca46938(param_2 + 0x48,0x40,0x2cbe8de4,param_1);
  *(undefined1 *)(param_2 + 0x88) = param_3;
  uVar3 = *(undefined4 *)(param_1 + 0x80);
  *(undefined2 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 0x8c) = uVar3;
  *(byte *)(param_2 + 0x92) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1f) >> 0x1f);
  *(byte *)(param_2 + 0x93) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1e) >> 0x1f);
  *(byte *)(param_2 + 0x94) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1d) >> 0x1f);
  *(byte *)(param_2 + 0x95) = (byte)(((uint)*(byte *)(param_1 + 0x95) << 0x1f) >> 0x1f);
  *(byte *)(param_2 + 0x96) = (byte)(((uint)*(byte *)(param_1 + 0x95) << 0x1e) >> 0x1f);
  *(byte *)(param_2 + 0x97) = (byte)(((uint)*(byte *)(param_1 + 0x95) << 0x1c) >> 0x1f);
  *(byte *)(param_2 + 0x98) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1c) >> 0x1f);
  *(byte *)(param_2 + 0x99) = (byte)(((uint)*(byte *)(param_1 + 0x95) << 0x1d) >> 0x1f);
  *(byte *)(param_2 + 0x9b) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1b) >> 0x1f);
  *(ushort *)(param_2 + 0xbc) = (ushort)(*(byte *)(param_1 + 0x94) >> 5);
  *(byte *)(param_2 + 0x9a) = (byte)(((uint)*(byte *)(param_1 + 0x95) << 0x1b) >> 0x1f);
  *(uint *)(param_2 + 0x9c) = (uint)*(byte *)(param_1 + 0x96);
  *(uint *)(param_2 + 0xa4) = (uint)*(byte *)(param_1 + 0x9c);
  uVar5 = (uint)*(byte *)(param_1 + 0x9c);
  if (uVar5 == 0) {
    iStack_2c = 0;
LAB_0c8ada82:
    *(uint *)(param_2 + 0xac) = (uint)*(byte *)(param_1 + 0x9d);
    uVar5 = (uint)*(byte *)(param_1 + 0x9d);
    if (uVar5 != 0) {
      iStack_2c = ps_record_2(uVar5,4);
      if (iStack_2c == 0) goto LAB_0c8adc60;
      func_0x0c595e30(iStack_2c,*(undefined4 *)(param_1 + 0xa4),uVar5 << 2);
      if (*(int *)(param_2 + 0xb0) != 0) {
        FUN_0ca57f88();
      }
      *(int *)(param_2 + 0xb0) = iStack_2c;
    }
    if (((piVar7 == (int *)0x0) || (piVar7[1] == 0)) || (*piVar7 < 1)) {
LAB_0c8adb52:
      if (*(int *)(param_1 + 0x98) == 0) {
        return 0;
      }
      iVar1 = (uint)*(byte *)(param_1 + 0x96) * 0x41;
      if (*(int *)(param_2 + 0xa0) != 0) {
        FUN_0ca57f88();
      }
      iVar4 = FUN_0ca57fd4(iVar1);
      *(int *)(param_2 + 0xa0) = iVar4;
      if (iVar4 != 0) {
        func_0x0c595e30(iVar4,*(undefined4 *)(param_1 + 0x98),iVar1);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccc5b90,0x2cc66bd0,0x2cdfc3b0);
    }
    else {
      iVar1 = ps_record_2(*piVar7,8);
      if (iVar1 != 0) {
        iVar4 = *(int *)(param_2 + 0xb8);
        if (iVar4 != 0) {
          iVar2 = *(int *)(param_2 + 0xb4);
          if (0 < iVar2) {
            iVar9 = iVar4;
            do {
              if (*(int *)(iVar9 + 4) != 0) {
                FUN_0ca57f88();
                *(undefined4 *)(iVar9 + 4) = 0;
              }
              iVar9 = iVar9 + 8;
            } while (iVar9 != iVar4 + iVar2 * 8);
          }
          FUN_0ca57f88(iVar4);
        }
        *(int *)(param_2 + 0xb8) = iVar1;
        iVar4 = *piVar7;
        *(int *)(param_2 + 0xb4) = iVar4;
        if (0 < iVar4) {
          iVar4 = 0;
          piVar10 = (int *)(iVar1 + 4);
          do {
            iVar2 = piVar7[1] + iVar4 * 8;
            *(undefined1 *)(piVar10 + -1) = *(undefined1 *)(piVar7[1] + iVar4 * 8);
            iVar1 = func_0x0c5975d8(*(undefined4 *)(iVar2 + 4));
            iVar1 = ps_record_2(iVar1 + 1);
            *piVar10 = iVar1;
            if (iVar1 == 0) {
              FUN_0ca4ef40(3,0,0x2ccc5b68,0x2cc66bd0,0x2cdfc3b0);
              goto LAB_0c8adbf0;
            }
            uVar8 = *(undefined4 *)(iVar2 + 4);
            iVar4 = iVar4 + 1;
            uVar3 = func_0x0c5975d8(uVar8);
            func_0x0c595e30(iVar1,uVar8,uVar3);
            piVar10 = piVar10 + 2;
          } while (iVar4 < *(int *)(param_2 + 0xb4));
        }
        goto LAB_0c8adb52;
      }
      FUN_0ca4ef40(3,0,0x2ccc5b38,0x2cc66bd0,0x2cdfc3b0);
    }
LAB_0c8adbf0:
    iVar1 = *(int *)(param_2 + 0xb8);
    if (iVar1 == 0) goto LAB_0c8adc38;
    iVar4 = *(int *)(param_2 + 0xb4);
    if (0 < iVar4) goto LAB_0c8adbfe;
LAB_0c8adc28:
    FUN_0ca57f88();
    *(undefined4 *)(param_2 + 0xb8) = 0;
  }
  else {
    iStack_2c = ps_record_2(uVar5,4);
    if (iStack_2c != 0) {
      func_0x0c595e30(iStack_2c,*(undefined4 *)(param_1 + 0xa0),uVar5 << 2);
      if (*(int *)(param_2 + 0xa8) != 0) {
        FUN_0ca57f88();
      }
      *(int *)(param_2 + 0xa8) = iStack_2c;
      goto LAB_0c8ada82;
    }
LAB_0c8adc60:
    FUN_0ca4ef40(3,0,0x2ccc5b10,0x2cc66bd0,0x2cdfc3b0);
    iVar1 = *(int *)(param_2 + 0xb8);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar4 = *(int *)(param_2 + 0xb4);
    if (iVar4 < 1) {
      FUN_0ca57f88();
      *(int *)(param_2 + 0xb4) = iStack_2c;
      *(int *)(param_2 + 0xb8) = iStack_2c;
      return 0xffffffff;
    }
LAB_0c8adbfe:
    iVar2 = 0;
    do {
      while( true ) {
        iVar9 = *(int *)(iVar1 + iVar2 * 8 + 4);
        iVar6 = iVar2 * 8;
        if (iVar9 == 0) break;
        FUN_0ca57f88(iVar9);
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*(int *)(param_2 + 0xb8) + iVar6 + 4) = 0;
        iVar4 = *(int *)(param_2 + 0xb4);
        iVar1 = *(int *)(param_2 + 0xb8);
        if (iVar4 <= iVar2) goto LAB_0c8adc26;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
LAB_0c8adc26:
    if (iVar1 != 0) goto LAB_0c8adc28;
  }
  *(undefined4 *)(param_2 + 0xb4) = 0;
LAB_0c8adc38:
  if (iStack_2c != 0) {
    FUN_0ca57f88();
  }
  return 0xffffffff;
}



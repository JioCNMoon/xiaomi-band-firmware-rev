// FUN_0c602e38 @ 0xc602e38  (thumb)

void FUN_0c602e38(void)

{
  undefined1 uVar1;
  short sVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  short *psVar11;
  uint uVar12;
  uint uVar13;
  
  if ((iRam201052f4 == 0) || (*(char *)(iRam201052f4 + 100) == '\0')) {
    return;
  }
  if (iRam201052f4 != 0) {
    if (*(int *)(iRam201052f4 + 0xc) == 0) {
      FUN_0ca4ef40(3,0,0x2cc46e6c,0x2cc454b0,0x2cdc515c);
    }
    else {
      if (*(int *)(iRam201052f4 + 0x2c) != 0) {
        puVar3 = (uint *)func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
        uVar10 = *puVar3;
        iVar4 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
        uVar13 = *(uint *)(iVar4 + 4);
        iVar4 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
        uVar12 = *(uint *)(iVar4 + 0xc);
        if (uVar10 == 0) {
          uVar10 = 0;
        }
        else {
          iVar4 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
          uVar10 = (uint)(*(int *)(iVar4 + 4) * 100) / uVar10;
        }
        if (uVar13 != 0) {
          iVar4 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
          uVar13 = (uint)(*(int *)(iVar4 + 0x6c) * 100) / uVar13;
        }
        if (uVar12 != 0) {
          iVar4 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
          uVar12 = (uint)(*(int *)(iVar4 + 0x13c) * 100) / uVar12;
        }
        FUN_0c5ff3c8(*(undefined4 *)(iRam201052f4 + 0x2c),0x13c,uVar10,uVar13,uVar12,1,0,0,0);
      }
      FUN_0c601f00(4);
      if (iRam201052f4 == 0) {
        uVar8 = 0x2cdc510c;
        goto LAB_0c602db8;
      }
      iVar4 = *(int *)(iRam201052f4 + 0x20);
      if (((iVar4 != 0) && (*(int *)(iVar4 + 4) != 0)) && (*(int *)(iVar4 + 8) != 0)) {
        iVar5 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
        iVar6 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
        uVar1 = *(undefined1 *)(iVar6 + 8);
        uVar8 = *(undefined4 *)(iVar5 + 0xd4);
        iVar6 = func_0x0c597210(*(undefined4 *)(iVar4 + 4),0);
        if (iVar6 != 0) {
          func_0x0c5973b8(iVar6,0x2cc355d4,uVar8);
        }
        iVar6 = FUN_0ca41990(0x2cc467fc,0x2cc467e8,*(undefined4 *)(iVar5 + 0xd4));
        iVar7 = func_0x0c597210(*(undefined4 *)(iVar4 + 4),1);
        if ((iVar7 != 0) && (iVar6 != 0)) {
          func_0x0c595c20(iVar7,iVar6);
        }
        uVar8 = FUN_0ca41990(0x2cc467d4,0x2cc467c0,uVar1);
        func_0x0c5973b8(*(undefined4 *)(iVar4 + 8),uVar8,uVar1);
        piVar9 = (int *)(iVar4 + 0xc);
        psVar11 = (short *)(iVar5 + 0xd8);
        do {
          piVar9 = piVar9 + 1;
          if (*piVar9 != 0) {
            sVar2 = *psVar11;
            func_0x0c5964d0(*piVar9,0x20e4e1,0);
            if (sVar2 == 0) {
              uVar8 = 0x33;
            }
            else {
              uVar8 = 0xff;
            }
            func_0x0c596f60(*piVar9,uVar8);
          }
          psVar11 = psVar11 + 1;
        } while (piVar9 != (int *)(iVar4 + 0x6c));
      }
    }
    return;
  }
  uVar8 = 0x2cdc515c;
LAB_0c602db8:
  FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,uVar8);
  return;
}



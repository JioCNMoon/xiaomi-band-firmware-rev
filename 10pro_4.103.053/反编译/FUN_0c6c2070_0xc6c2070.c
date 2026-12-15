// FUN_0c6c2070 @ 0xc6c2070  (thumb)

undefined4 FUN_0c6c2070(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (iRam20108e18 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd157c);
    uVar2 = 0;
  }
  else {
    uVar10 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    uVar2 = FUN_0c6c5284(param_1,0);
    FUN_0c89e70c(uVar2,1);
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c596248(uVar2,0x150,0x200007d1);
    if (param_2 == 3) {
      iVar11 = 8;
      uVar6 = (uint)*(ushort *)(iRam20108e18 + 0x68);
      iVar4 = iRam20108e18;
      if (uVar6 != 0) {
        do {
          iVar9 = *(int *)(iVar4 + 100) + uVar10 * 0x38;
          if (*(char *)(iVar9 + 0x34) == '\x02') {
            uVar5 = FUN_0c5f6ed4(uVar2);
            func_0x0c597100(uVar5,0,0x90000);
            func_0x0c5964c0(uVar5,0x148);
            func_0x0c596670(uVar5,0x200007d1);
            func_0x0c596568(uVar5,0x10,0);
            func_0x0c595d88(uVar5,0x10,0);
            if (*(char *)(iVar9 + 0x34) == '\0') {
              iVar4 = 0;
            }
            else if (*(char *)(iVar9 + 0x36) == '\0') {
              iVar4 = 0xb;
            }
            else {
              iVar4 = 0;
            }
            uVar7 = 0x2cc6b65c;
            if (*(char *)(iVar9 + 1) != '\x11') {
              uVar7 = 0x2cc6b634;
            }
            FUN_0c5f6f20(uVar5,uVar7,iVar9 + 8,0,0,0,iVar4);
            iVar3 = FUN_0c5f779c(uVar5);
            if (iVar3 != 0) {
              func_0x0c5964c0(iVar3,0xe4);
            }
            FUN_0c6c1960(uVar5,iVar9);
            uVar7 = func_0x0c5965a8(uVar5);
            func_0x0c596f60(uVar7,0);
            func_0x0c5963e8(uVar7,0x2cc6b68c);
            func_0x0c596248(uVar7,0x30);
            func_0x0c596ac8(uVar7,uVar5,8,0xfffffff4,0);
            iVar3 = func_0x0c597210(uVar5,0xffffffff);
            if (iVar3 != 0) {
              cVar1 = *(char *)(iVar9 + 0x34);
              if (iVar4 != 0) {
                func_0x0c596cf0(iVar3,1);
              }
              if (((*(uint *)(iVar9 + 0x34) & 0xffff00) != 0) || (cVar1 == '\0')) {
                func_0x0c596cf0(iVar3,1);
              }
              if (*(char *)(iVar9 + 0x34) == '\x02') {
                func_0x0c5964b8(iVar3,1);
              }
            }
            iVar4 = FUN_0c6c1a08(uVar5,iVar9);
            func_0x0c596670(uVar5,iVar4);
            func_0x0c597290(uVar5,2,0,iVar11);
            iVar11 = iVar11 + iVar4 + 8;
            uVar6 = (uint)*(ushort *)(iRam20108e18 + 0x68);
            iVar4 = iRam20108e18;
          }
          uVar10 = uVar10 + 1;
        } while ((uVar10 & 0xffff) < uVar6);
      }
    }
    else {
      uVar5 = func_0x0c597170(uVar2);
      FUN_0c909364(uVar5,0x20119f74,0xff,0);
      func_0x0c5966a0(uVar5,0x999999,0);
      if (param_2 == 1) {
        puVar8 = (undefined4 *)0x2cdd123c;
      }
      else {
        puVar8 = (undefined4 *)0x2cdd1240;
      }
      uVar7 = FUN_0ca41974(*puVar8);
      func_0x0c595c20(uVar5,uVar7);
      func_0x0c596248(uVar5,0x17c,0x200007d1);
      func_0x0c597290(uVar5,2,0,8);
      FUN_0c874a64(uVar5,&uStack_30);
      iVar4 = iStack_2c + 0x12;
      uVar10 = (uint)*(ushort *)(iRam20108e18 + 0x68);
      if (uVar10 != 0) {
        uVar6 = 0;
        iVar11 = iRam20108e18;
        do {
          iVar9 = *(int *)(iVar11 + 100) + uVar6 * 0x38;
          if (param_2 == 2) {
            if (*(char *)(iVar9 + 0x35) == '\0') goto LAB_0c6c22b2;
          }
          else if ((*(char *)(iVar9 + 0x35) != '\0') && (*(char *)(iVar9 + 0x34) != '\x02')) {
LAB_0c6c22b2:
            uVar5 = FUN_0c5f6ed4(uVar2);
            func_0x0c597100(uVar5,0,0x90000);
            func_0x0c5964c0(uVar5,0x148);
            func_0x0c596670(uVar5,0x200007d1);
            func_0x0c596568(uVar5,0x10,0);
            func_0x0c595d88(uVar5,0x10,0);
            if (*(char *)(iVar9 + 0x34) == '\0') {
              iVar11 = 0;
            }
            else if (*(char *)(iVar9 + 0x36) == '\0') {
              iVar11 = 0xb;
            }
            else {
              iVar11 = 0;
            }
            uVar7 = 0x2cc6b634;
            if (*(char *)(iVar9 + 1) == '\x11') {
              uVar7 = 0x2cc6b65c;
            }
            FUN_0c5f6f20(uVar5,uVar7,iVar9 + 8,0,0,0,iVar11);
            iVar3 = FUN_0c5f779c(uVar5);
            if (iVar3 != 0) {
              func_0x0c5964c0(iVar3,0xe4);
            }
            FUN_0c6c1960(uVar5,iVar9);
            uVar7 = func_0x0c5965a8(uVar5);
            func_0x0c596f60(uVar7,0);
            func_0x0c5963e8(uVar7,0x2cc6b68c);
            func_0x0c596248(uVar7,0x30);
            func_0x0c596ac8(uVar7,uVar5,8,0xfffffff4,0);
            iVar3 = func_0x0c597210(uVar5,0xffffffff);
            if (iVar3 != 0) {
              cVar1 = *(char *)(iVar9 + 0x34);
              if (iVar11 != 0) {
                func_0x0c596cf0(iVar3,1);
              }
              if (((*(uint *)(iVar9 + 0x34) & 0xffff00) != 0) || (cVar1 == '\0')) {
                func_0x0c596cf0(iVar3,1);
              }
              if (*(char *)(iVar9 + 0x34) == '\x02') {
                func_0x0c5964b8(iVar3,1);
              }
            }
            iVar11 = FUN_0c6c1a08(uVar5,iVar9);
            func_0x0c596670(uVar5,iVar11);
            func_0x0c597290(uVar5,2,0,iVar4);
            iVar4 = iVar4 + iVar11 + 8;
            uVar10 = (uint)*(ushort *)(iRam20108e18 + 0x68);
            iVar11 = iRam20108e18;
          }
          uVar6 = uVar6 + 1;
        } while ((uVar6 & 0xffff) < uVar10);
      }
    }
  }
  return uVar2;
}



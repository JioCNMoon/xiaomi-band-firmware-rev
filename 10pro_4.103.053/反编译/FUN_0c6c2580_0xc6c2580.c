// FUN_0c6c2580 @ 0xc6c2580  (thumb)

void FUN_0c6c2580(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (iRam20108e18 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd160c);
  }
  else {
    uStack_30 = 0;
    iStack_2c = 0;
    if (param_2 == 3) {
      uVar4 = (uint)*(ushort *)(iRam20108e18 + 0x68);
      if (uVar4 != 0) {
        uVar9 = 0;
        iVar8 = 8;
        iVar7 = 0;
        iVar3 = iRam20108e18;
        do {
          iVar6 = *(int *)(iVar3 + 100) + uVar9 * 0x38;
          if (*(char *)(iVar6 + 0x34) == '\x02') {
            iVar3 = func_0x0c597210(param_1,iVar7);
            iVar7 = iVar7 + 1;
            if (iVar3 == 0) {
LAB_0c6c27d2:
              FUN_0ca4ef40(3,0,0x2cc6b6bc,0x2cbd1080,0x2cdd160c);
              *(undefined1 *)(iRam20108e18 + 0x70) = 0;
              return;
            }
            if (*(char *)(iVar6 + 0x34) == '\0') {
              iVar10 = 0;
            }
            else if (*(char *)(iVar6 + 0x36) == '\0') {
              iVar10 = 0xb;
            }
            else {
              iVar10 = 0;
            }
            uVar5 = 0x2cc6b65c;
            if (*(char *)(iVar6 + 1) != '\x11') {
              uVar5 = 0x2cc6b634;
            }
            FUN_0c5f7534(iVar3,uVar5,iVar6 + 8,0,0,0);
            iVar2 = FUN_0c5f779c(iVar3);
            if (iVar2 != 0) {
              func_0x0c5964c0(iVar2,0xe4);
            }
            FUN_0c6c1960(iVar3,iVar6);
            iVar2 = func_0x0c597210(iVar3,0xffffffff);
            if (iVar2 != 0) {
              cVar1 = *(char *)(iVar6 + 0x34);
              if (iVar10 != 0) {
                func_0x0c596cf0(iVar2,1);
              }
              if (((*(uint *)(iVar6 + 0x34) & 0xffff00) != 0) || (cVar1 == '\0')) {
                func_0x0c596cf0(iVar2,1);
              }
              if (*(char *)(iVar6 + 0x34) == '\x02') {
                func_0x0c5964b8(iVar2,1);
              }
            }
            iVar6 = FUN_0c6c1a08(iVar3,iVar6);
            func_0x0c596670(iVar3,iVar6);
            func_0x0c597290(iVar3,2,0,iVar8);
            iVar8 = iVar8 + iVar6 + 8;
            uVar4 = (uint)*(ushort *)(iRam20108e18 + 0x68);
            iVar3 = iRam20108e18;
          }
          uVar9 = uVar9 + 1;
        } while ((uVar9 & 0xffff) < uVar4);
      }
    }
    else {
      iVar3 = func_0x0c597210();
      if (iVar3 == 0) {
        iVar3 = 8;
      }
      else {
        func_0x0c5974f0();
        FUN_0c874a64(iVar3,&uStack_30);
        iVar3 = iStack_2c + 0x12;
      }
      uVar4 = (uint)*(ushort *)(iRam20108e18 + 0x68);
      if (uVar4 != 0) {
        uVar9 = 0;
        iVar8 = 1;
        iVar7 = iRam20108e18;
        do {
          iVar6 = *(int *)(iVar7 + 100) + uVar9 * 0x38;
          if (param_2 == 2) {
            if (*(char *)(iVar6 + 0x35) == '\0') goto LAB_0c6c26d6;
          }
          else if ((*(char *)(iVar6 + 0x35) != '\0') && (*(char *)(iVar6 + 0x34) != '\x02')) {
LAB_0c6c26d6:
            iVar7 = func_0x0c597210(param_1,iVar8);
            iVar8 = iVar8 + 1;
            if (iVar7 == 0) goto LAB_0c6c27d2;
            if (*(char *)(iVar6 + 0x34) == '\0') {
              iVar10 = 0;
            }
            else if (*(char *)(iVar6 + 0x36) == '\0') {
              iVar10 = 0xb;
            }
            else {
              iVar10 = 0;
            }
            uVar5 = 0x2cc6b634;
            if (*(char *)(iVar6 + 1) == '\x11') {
              uVar5 = 0x2cc6b65c;
            }
            FUN_0c5f7534(iVar7,uVar5,iVar6 + 8,0,0,0);
            iVar2 = FUN_0c5f779c(iVar7);
            if (iVar2 != 0) {
              func_0x0c5964c0(iVar2,0xe4);
            }
            FUN_0c6c1960(iVar7,iVar6);
            iVar2 = func_0x0c597210(iVar7,0xffffffff);
            if (iVar2 != 0) {
              cVar1 = *(char *)(iVar6 + 0x34);
              if (iVar10 != 0) {
                func_0x0c596cf0(iVar2,1);
              }
              if (((*(uint *)(iVar6 + 0x34) & 0xffff00) != 0) || (cVar1 == '\0')) {
                func_0x0c596cf0(iVar2,1);
              }
              if (*(char *)(iVar6 + 0x34) == '\x02') {
                func_0x0c5964b8(iVar2,1);
              }
            }
            iVar6 = FUN_0c6c1a08(iVar7,iVar6);
            func_0x0c596670(iVar7,iVar6);
            func_0x0c597290(iVar7,2,0,iVar3);
            iVar3 = iVar3 + iVar6 + 8;
            uVar4 = (uint)*(ushort *)(iRam20108e18 + 0x68);
            iVar7 = iRam20108e18;
          }
          uVar9 = uVar9 + 1;
        } while ((uVar9 & 0xffff) < uVar4);
      }
    }
  }
  return;
}



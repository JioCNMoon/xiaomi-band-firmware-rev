// FUN_0c6bf894 @ 0xc6bf894  (thumb)

undefined4 FUN_0c6bf894(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  char cVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (iRam20108e08 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1280);
    uVar1 = 0;
  }
  else {
    uVar10 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    uVar1 = FUN_0c6c5284(param_1,0);
    FUN_0c89e70c(uVar1,1);
    func_0x0c5964b8(uVar1,0x10);
    func_0x0c596248(uVar1,0x150,0x200007d1);
    if (param_2 == 3) {
      iVar11 = 8;
      uVar5 = (uint)*(ushort *)(iRam20108e08 + 0x60);
      iVar3 = iRam20108e08;
      if (uVar5 != 0) {
        do {
          iVar9 = *(int *)(iVar3 + 0x5c) + uVar10 * 0x38;
          if (*(char *)(iVar9 + 0x34) == '\x02') {
            uVar4 = FUN_0c5f6ed4(uVar1);
            func_0x0c597100(uVar4,0,0x90000);
            func_0x0c5964c0(uVar4,0x148);
            func_0x0c596670(uVar4,0x200007d1);
            func_0x0c596568(uVar4,0x10,0);
            func_0x0c595d88(uVar4,0x10,0);
            if (*(char *)(iVar9 + 0x34) == '\0') {
              cVar7 = *(char *)(iVar9 + 1);
              iVar3 = 0;
              iVar2 = 0;
              if (cVar7 == '\x11') goto LAB_0c6bfa6a;
LAB_0c6bf906:
              if (cVar7 == '\x15') {
                uVar6 = 0x2cc6b634;
              }
              else {
                uVar6 = 0x2cc57498;
                if (cVar7 == '\x10') {
                  uVar6 = 0x2cc6b634;
                }
              }
            }
            else {
              cVar7 = *(char *)(iVar9 + 1);
              if (*(char *)(iVar9 + 0x36) == '\0') {
                iVar3 = 0xb;
              }
              else {
                iVar3 = 0;
              }
              iVar2 = iVar3;
              if (cVar7 != '\x11') goto LAB_0c6bf906;
LAB_0c6bfa6a:
              uVar6 = 0x2cc6b65c;
              iVar3 = iVar2;
            }
            FUN_0c5f6f20(uVar4,uVar6,iVar9 + 8,0,0,0,iVar3);
            iVar2 = FUN_0c5f7a38(uVar4);
            if (iVar2 != 0) {
              if (((*(char *)(iVar9 + 0x34) == '\0') || (*(char *)(iVar9 + 0x36) != '\0')) ||
                 (*(char *)(iVar9 + 0x34) != '\x03')) {
                func_0x0c595e40(iVar2,0x45,0);
                func_0x0c595e40(iVar2,0x46,0);
              }
              else {
                func_0x0c597000(iVar2,0xffffff);
                func_0x0c596d80(iVar2,0xff,0);
              }
            }
            iVar2 = FUN_0c5f779c(uVar4);
            if (iVar2 != 0) {
              func_0x0c5964c0(iVar2,0xe4);
            }
            FUN_0c6bf2fc(uVar4,iVar9);
            uVar6 = func_0x0c5965a8(uVar4);
            func_0x0c596f60(uVar6,0);
            func_0x0c5963e8(uVar6,0x2cc6b68c);
            func_0x0c596248(uVar6,0x30);
            func_0x0c596ac8(uVar6,uVar4,8,0xfffffff4,0);
            iVar2 = func_0x0c597210(uVar4,0xffffffff);
            if (iVar2 != 0) {
              cVar7 = *(char *)(iVar9 + 0x34);
              if (iVar3 != 0) {
                func_0x0c596cf0(iVar2,1);
              }
              if (((*(uint *)(iVar9 + 0x34) & 0xffff00) != 0) || (cVar7 == '\0')) {
                func_0x0c596cf0(iVar2,1);
              }
              if (*(char *)(iVar9 + 0x34) == '\x02') {
                func_0x0c5964b8(iVar2,1);
              }
            }
            iVar3 = FUN_0c6bf3c8(uVar4,iVar9);
            func_0x0c596670(uVar4,iVar3);
            func_0x0c597290(uVar4,2,0,iVar11);
            iVar11 = iVar11 + iVar3 + 8;
            uVar5 = (uint)*(ushort *)(iRam20108e08 + 0x60);
            iVar3 = iRam20108e08;
          }
          uVar10 = uVar10 + 1;
        } while ((uVar10 & 0xffff) < uVar5);
      }
    }
    else {
      uVar4 = func_0x0c597170(uVar1);
      FUN_0c909364(uVar4,0x20119f74,0xff,0);
      func_0x0c5966a0(uVar4,0x999999,0);
      if (param_2 == 1) {
        puVar8 = (undefined4 *)0x2cdd123c;
      }
      else {
        puVar8 = (undefined4 *)0x2cdd1240;
      }
      uVar6 = FUN_0ca41974(*puVar8);
      func_0x0c595c20(uVar4,uVar6);
      func_0x0c596248(uVar4,0x17c,0x200007d1);
      func_0x0c597290(uVar4,2,0,8);
      FUN_0c874a64(uVar4,&uStack_30);
      uVar10 = (uint)*(ushort *)(iRam20108e08 + 0x60);
      iVar3 = iStack_2c + 0x12;
      if (uVar10 != 0) {
        uVar5 = 0;
        iVar11 = iRam20108e08;
        do {
          iVar9 = *(int *)(iVar11 + 0x5c) + uVar5 * 0x38;
          if ((*(char *)(iVar9 + 0x35) != '\0') && (*(char *)(iVar9 + 0x34) != '\x02')) {
            uVar4 = FUN_0c5f6ed4(uVar1);
            func_0x0c597100(uVar4,0,0x90000);
            func_0x0c5964c0(uVar4,0x148);
            func_0x0c596670(uVar4,0x200007d1);
            func_0x0c596568(uVar4,0x10,0);
            func_0x0c595d88(uVar4,0x10,0);
            if (*(char *)(iVar9 + 0x34) == '\0') {
              cVar7 = *(char *)(iVar9 + 1);
              iVar11 = 0;
              iVar2 = 0;
              if (cVar7 != '\x11') goto LAB_0c6bfb16;
LAB_0c6bfc8a:
              uVar6 = 0x2cc6b65c;
              iVar11 = iVar2;
            }
            else {
              cVar7 = *(char *)(iVar9 + 1);
              if (*(char *)(iVar9 + 0x36) == '\0') {
                iVar11 = 0xb;
              }
              else {
                iVar11 = 0;
              }
              iVar2 = iVar11;
              if (cVar7 == '\x11') goto LAB_0c6bfc8a;
LAB_0c6bfb16:
              if (cVar7 == '\x15') {
                uVar6 = 0x2cc6b634;
              }
              else {
                uVar6 = 0x2cc57498;
                if (cVar7 == '\x10') {
                  uVar6 = 0x2cc6b634;
                }
              }
            }
            FUN_0c5f6f20(uVar4,uVar6,iVar9 + 8,0,0,0,iVar11);
            iVar2 = FUN_0c5f7a38(uVar4);
            if (iVar2 != 0) {
              if (((*(char *)(iVar9 + 0x34) == '\0') || (*(char *)(iVar9 + 0x36) != '\0')) ||
                 (*(char *)(iVar9 + 0x34) != '\x03')) {
                func_0x0c595e40(iVar2,0x45,0);
                func_0x0c595e40(iVar2,0x46,0);
              }
              else {
                func_0x0c597000(iVar2,0xffffff);
                func_0x0c596d80(iVar2,0xff,0);
              }
            }
            iVar2 = FUN_0c5f779c(uVar4);
            if (iVar2 != 0) {
              func_0x0c5964c0(iVar2,0xe4);
            }
            FUN_0c6bf2fc(uVar4,iVar9);
            uVar6 = func_0x0c5965a8(uVar4);
            func_0x0c596f60(uVar6,0);
            func_0x0c5963e8(uVar6,0x2cc6b68c);
            func_0x0c596248(uVar6,0x30);
            func_0x0c596ac8(uVar6,uVar4,8,0xfffffff4,0);
            iVar2 = func_0x0c597210(uVar4,0xffffffff);
            if (iVar2 != 0) {
              cVar7 = *(char *)(iVar9 + 0x34);
              if (iVar11 != 0) {
                func_0x0c596cf0(iVar2,1);
              }
              if (((*(uint *)(iVar9 + 0x34) & 0xffff00) != 0) || (cVar7 == '\0')) {
                func_0x0c596cf0(iVar2,1);
              }
              if (*(char *)(iVar9 + 0x34) == '\x02') {
                func_0x0c5964b8(iVar2,1);
              }
            }
            iVar11 = FUN_0c6bf3c8(uVar4,iVar9);
            func_0x0c596670(uVar4,iVar11);
            func_0x0c597290(uVar4,2,0,iVar3);
            iVar3 = iVar3 + iVar11 + 8;
            uVar10 = (uint)*(ushort *)(iRam20108e08 + 0x60);
            iVar11 = iRam20108e08;
          }
          uVar5 = uVar5 + 1;
        } while ((uVar5 & 0xffff) < uVar10);
      }
    }
  }
  return uVar1;
}



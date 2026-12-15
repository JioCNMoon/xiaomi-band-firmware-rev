// FUN_0c6bfe24 @ 0xc6bfe24  (thumb)

void FUN_0c6bfe24(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (iRam20108e08 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd12fc);
  }
  else {
    uStack_30 = 0;
    iStack_2c = 0;
    if (param_2 == 3) {
      uVar1 = (uint)*(ushort *)(iRam20108e08 + 0x60);
      if (uVar1 != 0) {
        uVar10 = 0;
        iVar9 = 8;
        iVar7 = 0;
        iVar3 = iRam20108e08;
        do {
          iVar6 = *(int *)(iVar3 + 0x5c) + uVar10 * 0x38;
          if (*(char *)(iVar6 + 0x34) == '\x02') {
            iVar3 = func_0x0c597210(param_1,iVar7);
            iVar7 = iVar7 + 1;
            if (iVar3 == 0) {
LAB_0c6c00fc:
              FUN_0ca4ef40(3,0,0x2cc6b6bc,0x2cbd1080,0x2cdd12fc);
              *(undefined1 *)(iRam20108e08 + 0x65) = 0;
              return;
            }
            if (*(char *)(iVar6 + 0x34) == '\0') {
              cVar5 = *(char *)(iVar6 + 1);
              iVar8 = 0;
              iVar2 = 0;
              if (cVar5 == '\x11') goto LAB_0c6bff86;
LAB_0c6bfe74:
              if (cVar5 == '\x15') {
                uVar4 = 0x2cc6b634;
              }
              else {
                uVar4 = 0x2cc57498;
                if (cVar5 == '\x10') {
                  uVar4 = 0x2cc6b634;
                }
              }
            }
            else {
              cVar5 = *(char *)(iVar6 + 1);
              if (*(char *)(iVar6 + 0x36) == '\0') {
                iVar8 = 0xb;
              }
              else {
                iVar8 = 0;
              }
              iVar2 = iVar8;
              if (cVar5 != '\x11') goto LAB_0c6bfe74;
LAB_0c6bff86:
              uVar4 = 0x2cc6b65c;
              iVar8 = iVar2;
            }
            FUN_0c5f7534(iVar3,uVar4,iVar6 + 8,0,0,0);
            iVar2 = FUN_0c5f7a38(iVar3);
            if (iVar2 != 0) {
              if (((*(char *)(iVar6 + 0x34) == '\0') || (*(char *)(iVar6 + 0x36) != '\0')) ||
                 (*(char *)(iVar6 + 0x34) != '\x03')) {
                func_0x0c595e40(iVar2,0x45,0);
                func_0x0c595e40(iVar2,0x46,0);
              }
              else {
                func_0x0c597000(iVar2,0xffffff);
                func_0x0c596d80(iVar2,0xff,0);
              }
            }
            iVar2 = FUN_0c5f779c(iVar3);
            if (iVar2 != 0) {
              func_0x0c5964c0(iVar2,0xe4);
            }
            FUN_0c6bf2fc(iVar3,iVar6);
            iVar2 = func_0x0c597210(iVar3,0xffffffff);
            if (iVar2 != 0) {
              cVar5 = *(char *)(iVar6 + 0x34);
              if (iVar8 != 0) {
                func_0x0c596cf0(iVar2,1);
              }
              if (((*(uint *)(iVar6 + 0x34) & 0xffff00) != 0) || (cVar5 == '\0')) {
                func_0x0c596cf0(iVar2,1);
              }
              if (*(char *)(iVar6 + 0x34) == '\x02') {
                func_0x0c5964b8(iVar2,1);
              }
            }
            iVar6 = FUN_0c6bf3c8(iVar3,iVar6);
            func_0x0c596670(iVar3,iVar6);
            func_0x0c597290(iVar3,2,0,iVar9);
            uVar1 = (uint)*(ushort *)(iRam20108e08 + 0x60);
            iVar9 = iVar9 + iVar6 + 8;
            iVar3 = iRam20108e08;
          }
          uVar10 = uVar10 + 1;
        } while ((uVar10 & 0xffff) < uVar1);
      }
    }
    else {
      iVar3 = func_0x0c597210(param_1,0);
      if (iVar3 == 0) {
        iVar3 = 8;
      }
      else {
        func_0x0c5974f0();
        FUN_0c874a64(iVar3,&uStack_30);
        iVar3 = iStack_2c + 0x12;
      }
      uVar1 = (uint)*(ushort *)(iRam20108e08 + 0x60);
      if (uVar1 != 0) {
        uVar10 = 0;
        iVar9 = 1;
        iVar7 = iRam20108e08;
        do {
          iVar6 = *(int *)(iVar7 + 0x5c) + uVar10 * 0x38;
          if ((*(char *)(iVar6 + 0x35) != '\0') && (*(char *)(iVar6 + 0x34) != '\x02')) {
            iVar7 = func_0x0c597210(param_1,iVar9);
            iVar9 = iVar9 + 1;
            if (iVar7 == 0) goto LAB_0c6c00fc;
            if (*(char *)(iVar6 + 0x34) == '\0') {
              cVar5 = *(char *)(iVar6 + 1);
              iVar8 = 0;
              iVar2 = 0;
              if (cVar5 != '\x11') goto LAB_0c6bffcc;
LAB_0c6c00e8:
              uVar4 = 0x2cc6b65c;
              iVar8 = iVar2;
            }
            else {
              cVar5 = *(char *)(iVar6 + 1);
              if (*(char *)(iVar6 + 0x36) == '\0') {
                iVar8 = 0xb;
              }
              else {
                iVar8 = 0;
              }
              iVar2 = iVar8;
              if (cVar5 == '\x11') goto LAB_0c6c00e8;
LAB_0c6bffcc:
              if (cVar5 == '\x15') {
                uVar4 = 0x2cc6b634;
              }
              else {
                uVar4 = 0x2cc57498;
                if (cVar5 == '\x10') {
                  uVar4 = 0x2cc6b634;
                }
              }
            }
            FUN_0c5f7534(iVar7,uVar4,iVar6 + 8,0,0,0);
            iVar2 = FUN_0c5f7a38(iVar7);
            if (iVar2 != 0) {
              if (((*(char *)(iVar6 + 0x34) == '\0') || (*(char *)(iVar6 + 0x36) != '\0')) ||
                 (*(char *)(iVar6 + 0x34) != '\x03')) {
                func_0x0c595e40(iVar2,0x45,0);
                func_0x0c595e40(iVar2,0x46,0);
              }
              else {
                func_0x0c597000(iVar2,0xffffff);
                func_0x0c596d80(iVar2,0xff,0);
              }
            }
            iVar2 = FUN_0c5f779c(iVar7);
            if (iVar2 != 0) {
              func_0x0c5964c0(iVar2,0xe4);
            }
            FUN_0c6bf2fc(iVar7,iVar6);
            iVar2 = func_0x0c597210(iVar7,0xffffffff);
            if (iVar2 != 0) {
              cVar5 = *(char *)(iVar6 + 0x34);
              if (iVar8 != 0) {
                func_0x0c596cf0(iVar2,1);
              }
              if (((*(uint *)(iVar6 + 0x34) & 0xffff00) != 0) || (cVar5 == '\0')) {
                func_0x0c596cf0(iVar2,1);
              }
              if (*(char *)(iVar6 + 0x34) == '\x02') {
                func_0x0c5964b8(iVar2,1);
              }
            }
            iVar6 = FUN_0c6bf3c8(iVar7,iVar6);
            func_0x0c596670(iVar7,iVar6);
            func_0x0c597290(iVar7,2,0,iVar3);
            uVar1 = (uint)*(ushort *)(iRam20108e08 + 0x60);
            iVar3 = iVar3 + iVar6 + 8;
            iVar7 = iRam20108e08;
          }
          uVar10 = uVar10 + 1;
        } while ((uVar10 & 0xffff) < uVar1);
      }
    }
  }
  return;
}



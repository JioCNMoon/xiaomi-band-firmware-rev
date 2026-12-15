// FUN_0ca22e9c @ 0xca22e9c  (thumb)

int FUN_0ca22e9c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar5 = *(int *)(param_1 + 0x20);
  if (iVar5 == 0) {
LAB_0ca22fec:
    iVar5 = 0;
  }
  else {
    iVar6 = *(int *)(iVar5 + 0x20);
    if (iVar6 == 0) {
LAB_0ca22fae:
      uVar8 = (uint)*(ushort *)(iVar5 + 0x58);
      if (uVar8 != 0) {
        uVar4 = 0;
        iVar6 = *(int *)(iVar5 + 0x5c);
        do {
          iVar7 = iVar6;
          iVar6 = uVar4 * 8;
          uVar2 = uVar4 & 0xffff;
          uVar4 = uVar4 + 1;
          if (param_1 == *(int *)(*(int *)(iVar5 + 0x5c) + iVar6)) goto LAB_0ca22fd6;
          iVar6 = iVar7 + 8;
        } while (uVar4 != uVar8);
        uVar2 = uVar2 + 1 & 0xffff;
LAB_0ca22fd6:
        if (uVar8 != uVar2) {
          FUN_0ca4ec80(param_2,*(undefined4 *)(iVar7 + 4),0x100,uVar4,param_4);
          if (*(char *)(param_1 + 0x18) == '\0') {
            FUN_0ca4ec80(param_2,0x2cbef188,0x100,0,param_4);
          }
          goto LAB_0ca22fec;
        }
      }
    }
    else {
      iVar7 = *(int *)(iVar6 + 0x20);
      if (iVar7 == 0) {
LAB_0ca22f6c:
        uVar8 = (uint)*(ushort *)(iVar6 + 0x58);
        if (uVar8 != 0) {
          uVar4 = 0;
          iVar7 = *(int *)(iVar6 + 0x5c);
          do {
            iVar1 = iVar7;
            iVar7 = uVar4 * 8;
            uVar2 = uVar4 & 0xffff;
            uVar4 = uVar4 + 1;
            if (iVar5 == *(int *)(*(int *)(iVar6 + 0x5c) + iVar7)) goto LAB_0ca22f98;
            iVar7 = iVar1 + 8;
          } while (uVar4 != uVar8);
          uVar2 = uVar2 + 1 & 0xffff;
LAB_0ca22f98:
          if (uVar8 != uVar2) {
            FUN_0ca4ec80(param_2,*(undefined4 *)(iVar1 + 4),0x100,uVar4,param_4);
            if (*(char *)(iVar5 + 0x18) == '\0') {
              FUN_0ca4ec80(param_2,0x2cbef188,0x100,0,param_4);
            }
            iVar5 = *(int *)(param_1 + 0x20);
            goto LAB_0ca22fae;
          }
        }
      }
      else if (*(int *)(iVar7 + 0x20) == 0) {
LAB_0ca22f24:
        uVar8 = (uint)*(ushort *)(iVar7 + 0x58);
        if (uVar8 != 0) {
          uVar4 = 0;
          iVar1 = *(int *)(iVar7 + 0x5c);
          do {
            iVar9 = iVar1;
            iVar1 = uVar4 * 8;
            uVar2 = uVar4 & 0xffff;
            uVar4 = uVar4 + 1;
            if (iVar6 == *(int *)(*(int *)(iVar7 + 0x5c) + iVar1)) goto LAB_0ca22f50;
            iVar1 = iVar9 + 8;
          } while (uVar4 != uVar8);
          uVar2 = uVar2 + 1 & 0xffff;
LAB_0ca22f50:
          if (uVar8 != uVar2) {
            FUN_0ca4ec80(param_2,*(undefined4 *)(iVar9 + 4),0x100,uVar4,param_4);
            if (*(char *)(iVar6 + 0x18) == '\0') {
              FUN_0ca4ec80(param_2,0x2cbef188,0x100,0,param_4);
            }
            iVar6 = *(int *)(iVar5 + 0x20);
            goto LAB_0ca22f6c;
          }
        }
      }
      else {
        iVar1 = FUN_0ca22e9c();
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar8 = (uint)*(ushort *)(*(int *)(iVar7 + 0x20) + 0x58);
        if (uVar8 != 0) {
          iVar9 = *(int *)(*(int *)(iVar7 + 0x20) + 0x5c);
          uVar4 = 0;
          iVar1 = iVar9;
          do {
            iVar3 = iVar1;
            iVar1 = uVar4 * 8;
            uVar2 = uVar4 & 0xffff;
            uVar4 = uVar4 + 1;
            if (iVar7 == *(int *)(iVar9 + iVar1)) goto LAB_0ca22f06;
            iVar1 = iVar3 + 8;
          } while (uVar4 != uVar8);
          uVar2 = uVar2 + 1 & 0xffff;
LAB_0ca22f06:
          if (uVar8 != uVar2) {
            FUN_0ca4ec80(param_2,*(undefined4 *)(iVar3 + 4),0x100,uVar4,param_4);
            if (*(char *)(iVar7 + 0x18) == '\0') {
              FUN_0ca4ec80(param_2,0x2cbef188,0x100,0,param_4);
            }
            iVar7 = *(int *)(iVar6 + 0x20);
            goto LAB_0ca22f24;
          }
        }
      }
    }
    iVar5 = -2;
  }
  return iVar5;
}



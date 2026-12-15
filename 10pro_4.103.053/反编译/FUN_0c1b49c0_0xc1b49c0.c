// FUN_0c1b49c0 @ 0xc1b49c0  (thumb)

void FUN_0c1b49c0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iStack_5c;
  int iStack_54;
  undefined1 auStack_50 [44];
  
  iVar5 = *(int *)(param_1 + 0xc);
LAB_0c1b49ea:
  uVar2 = (uint)*(byte *)(iVar5 + -0x18);
  if ((uVar2 & 0xf) - 3 < 2) {
    uVar3 = (uint)*(byte *)(iVar5 + -8);
    if ((uVar3 & 0xf) == 4) {
LAB_0c1b4a04:
      if (uVar3 == 0x44) goto LAB_0c1b4a9e;
LAB_0c1b4a08:
      if ((uVar2 != 0x44) || (*(char *)(*(int *)(iVar5 + -0x20) + 7) != '\0')) {
        iVar4 = *(int *)(iVar5 + -0x10);
        if (*(char *)(iVar4 + 4) == '\x04') {
          uVar9 = (uint)*(byte *)(iVar4 + 7);
        }
        else {
          uVar9 = *(uint *)(iVar4 + 0xc);
        }
        if (1 < param_2) goto code_r0x0c1b4a4c;
        iVar8 = 0;
        iVar7 = 1;
        iStack_5c = -0x10;
LAB_0c1b4ae8:
        if (uVar9 < 0x29) {
          iVar4 = 0;
          iVar6 = 0;
          do {
            iVar1 = *(int *)(iVar5 + iVar7 * -0x10 + iVar4 * 4);
            if (*(char *)(iVar1 + 4) == '\x04') {
              uVar2 = (uint)*(byte *)(iVar1 + 7);
              func_0x0c595e30(auStack_50 + iVar6,iVar1 + 0x10,uVar2);
            }
            else {
              uVar2 = *(uint *)(iVar1 + 0xc);
              func_0x0c595e30(auStack_50 + iVar6,iVar1 + 0x10,uVar2);
            }
            iVar6 = iVar6 + uVar2;
            iVar4 = iVar4 + 4;
          } while (iVar7 << 2 != iVar4);
          iStack_54 = FUN_0c1b1860(param_1,auStack_50,uVar9);
        }
        else {
          iStack_54 = FUN_0c1b1804(param_1,uVar9);
          iVar4 = 0;
          do {
            iVar6 = *(int *)(iVar5 + iVar7 * -0x10);
            if (*(char *)(iVar6 + 4) == '\x04') {
              uVar2 = (uint)*(byte *)(iVar6 + 7);
            }
            else {
              uVar2 = *(uint *)(iVar6 + 0xc);
            }
            func_0x0c595e30(iStack_54 + 0x10 + iVar4,iVar6 + 0x10,uVar2);
            iVar7 = iVar7 + -1;
            iVar4 = iVar4 + uVar2;
          } while (iVar7 != 0);
        }
        *(int *)(iVar5 + iStack_5c) = iStack_54;
        *(byte *)(iVar5 + iStack_5c + 8) = *(byte *)(iStack_54 + 4) | 0x40;
        goto LAB_0c1b49e0;
      }
      *(undefined4 *)(iVar5 + -0x20) = *(undefined4 *)(iVar5 + -0x10);
      *(undefined4 *)(iVar5 + -0x1c) = *(undefined4 *)(iVar5 + -0xc);
      *(char *)(iVar5 + -0x18) = (char)uVar3;
      param_2 = param_2 + -1;
      iVar5 = *(int *)(param_1 + 0xc) + -0x10;
      *(int *)(param_1 + 0xc) = iVar5;
      if (param_2 < 2) {
        return;
      }
      goto LAB_0c1b49ea;
    }
    if ((uVar3 & 0xf) == 3) {
      FUN_0c1ad308(param_1,iVar5 + -0x10);
      uVar3 = (uint)*(byte *)(iVar5 + -8);
      uVar2 = (uint)*(byte *)(iVar5 + -0x18);
      goto LAB_0c1b4a04;
    }
  }
  FUN_0c1b2cc0(param_1);
  iVar8 = -0x10;
  param_2 = param_2 + -1;
  goto LAB_0c1b49e0;
code_r0x0c1b4a4c:
  piVar10 = (int *)(iVar5 + -0x20);
  iVar4 = 1;
  while( true ) {
    iVar7 = iVar4;
    if ((*(byte *)(piVar10 + 2) & 0xf) != 4) {
      if ((*(byte *)(piVar10 + 2) & 0xf) != 3) {
        iStack_5c = iVar7 * -0x10;
        param_2 = param_2 - (iVar7 + -1);
        iVar8 = (1 - iVar7) * 0x10;
        goto LAB_0c1b4ae8;
      }
      FUN_0c1ad308(param_1,piVar10);
    }
    iVar4 = *piVar10;
    uVar2 = ~uVar9;
    if (*(char *)(iVar4 + 4) == '\x04') {
      uVar3 = (uint)*(byte *)(iVar4 + 7);
    }
    else {
      uVar3 = *(uint *)(iVar4 + 0xc);
    }
    if (uVar2 <= uVar3) break;
    iVar4 = iVar7 + 1;
    uVar9 = uVar9 + uVar3;
    piVar10 = piVar10 + -4;
    if (param_2 == iVar4) {
      iStack_5c = param_2 * -0x10;
      param_2 = param_2 - iVar7;
      iVar8 = iVar7 * -0x10;
      iVar7 = iVar4;
      goto LAB_0c1b4ae8;
    }
  }
  FUN_0c1a6134(param_1,0x2cbbda88);
LAB_0c1b4a9e:
  if (*(char *)(*(int *)(iVar5 + -0x10) + 7) == '\0') goto code_r0x0c1b4aa8;
  goto LAB_0c1b4a08;
code_r0x0c1b4aa8:
  param_2 = param_2 + -1;
  if ((uVar2 & 0xf) == 3) {
    FUN_0c1ad308(param_1,iVar5 + -0x20);
    iVar8 = -0x10;
  }
  else {
    iVar8 = -0x10;
  }
LAB_0c1b49e0:
  iVar5 = *(int *)(param_1 + 0xc) + iVar8;
  *(int *)(param_1 + 0xc) = iVar5;
  if (param_2 < 2) {
    return;
  }
  goto LAB_0c1b49ea;
}



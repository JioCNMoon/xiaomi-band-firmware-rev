// FUN_0c6207b4 @ 0xc6207b4  (thumb)

void FUN_0c6207b4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iStack_5c;
  int iStack_54;
  undefined1 auStack_50 [44];
  
  piVar6 = *(int **)(param_1 + 0xc);
LAB_0c6207de:
  uVar3 = (uint)*(byte *)(piVar6 + -6);
  if ((uVar3 & 0xf) - 3 < 2) {
    uVar4 = (uint)*(byte *)(piVar6 + -2);
    if ((uVar4 & 0xf) == 4) {
LAB_0c6207f8:
      if (uVar4 == 0x44) goto LAB_0c620892;
LAB_0c6207fc:
      if ((uVar3 != 0x44) || (*(char *)(piVar6[-8] + 7) != '\0')) {
        iVar5 = piVar6[-4];
        if (*(char *)(iVar5 + 4) == '\x04') {
          uVar10 = (uint)*(byte *)(iVar5 + 7);
        }
        else {
          uVar10 = *(uint *)(iVar5 + 0xc);
        }
        if (1 < param_2) goto code_r0x0c620840;
        iVar7 = 0;
        iVar2 = 1;
        iStack_5c = -0x10;
LAB_0c6208dc:
        if (uVar10 < 0x29) {
          iVar5 = 0;
          iVar8 = 0;
          do {
            iVar1 = piVar6[iVar2 * -4 + iVar5];
            if (*(char *)(iVar1 + 4) == '\x04') {
              uVar3 = (uint)*(byte *)(iVar1 + 7);
              func_0x0c4c8db0(auStack_50 + iVar8,iVar1 + 0x10,uVar3);
            }
            else {
              uVar3 = *(uint *)(iVar1 + 0xc);
              func_0x0c4c8db0(auStack_50 + iVar8,iVar1 + 0x10,uVar3);
            }
            iVar8 = iVar8 + uVar3;
            iVar5 = iVar5 + 4;
          } while (iVar2 << 2 != iVar5);
          iStack_54 = FUN_0c61d670(param_1,auStack_50,uVar10);
        }
        else {
          iStack_54 = FUN_0c61d614(param_1,uVar10);
          iVar5 = 0;
          piVar9 = piVar6 + iVar2 * -4;
          do {
            iVar2 = *piVar9;
            if (*(char *)(iVar2 + 4) == '\x04') {
              uVar3 = (uint)*(byte *)(iVar2 + 7);
              func_0x0c4c8db0(iStack_54 + 0x10 + iVar5,iVar2 + 0x10,uVar3);
            }
            else {
              uVar3 = *(uint *)(iVar2 + 0xc);
              func_0x0c4c8db0(iStack_54 + 0x10 + iVar5,iVar2 + 0x10,uVar3);
            }
            iVar5 = iVar5 + uVar3;
            piVar9 = piVar9 + 4;
          } while (piVar9 != piVar6);
        }
        *(int *)((int)piVar6 + iStack_5c) = iStack_54;
        *(byte *)((int)piVar6 + iStack_5c + 8) = *(byte *)(iStack_54 + 4) | 0x40;
        goto LAB_0c6207d4;
      }
      piVar6[-8] = piVar6[-4];
      piVar6[-7] = piVar6[-3];
      *(char *)(piVar6 + -6) = (char)uVar4;
      param_2 = param_2 + -1;
      piVar6 = (int *)(*(int *)(param_1 + 0xc) + -0x10);
      *(int **)(param_1 + 0xc) = piVar6;
      if (param_2 < 2) {
        return;
      }
      goto LAB_0c6207de;
    }
    if ((uVar4 & 0xf) == 3) {
      FUN_0c619150(param_1,piVar6 + -4);
      uVar4 = (uint)*(byte *)(piVar6 + -2);
      uVar3 = (uint)*(byte *)(piVar6 + -6);
      goto LAB_0c6207f8;
    }
  }
  FUN_0c61eabc(param_1);
  iVar7 = -0x10;
  param_2 = param_2 + -1;
  goto LAB_0c6207d4;
code_r0x0c620840:
  piVar9 = piVar6 + -8;
  iVar5 = 1;
  while( true ) {
    iVar2 = iVar5;
    if ((*(byte *)(piVar9 + 2) & 0xf) != 4) {
      if ((*(byte *)(piVar9 + 2) & 0xf) != 3) {
        iStack_5c = iVar2 * -0x10;
        param_2 = param_2 - (iVar2 + -1);
        iVar7 = (1 - iVar2) * 0x10;
        goto LAB_0c6208dc;
      }
      FUN_0c619150(param_1,piVar9);
    }
    iVar5 = *piVar9;
    uVar3 = ~uVar10;
    if (*(char *)(iVar5 + 4) == '\x04') {
      uVar4 = (uint)*(byte *)(iVar5 + 7);
    }
    else {
      uVar4 = *(uint *)(iVar5 + 0xc);
    }
    if (uVar3 <= uVar4) break;
    iVar5 = iVar2 + 1;
    uVar10 = uVar10 + uVar4;
    piVar9 = piVar9 + -4;
    if (param_2 == iVar5) {
      iStack_5c = param_2 * -0x10;
      param_2 = param_2 - iVar2;
      iVar7 = iVar2 * -0x10;
      iVar2 = iVar5;
      goto LAB_0c6208dc;
    }
  }
  FUN_0c611ff0(param_1,0x2cc056a4);
LAB_0c620892:
  if (*(char *)(piVar6[-4] + 7) == '\0') goto code_r0x0c62089c;
  goto LAB_0c6207fc;
code_r0x0c62089c:
  param_2 = param_2 + -1;
  if ((uVar3 & 0xf) == 3) {
    FUN_0c619150(param_1,piVar6 + -8);
    iVar7 = -0x10;
  }
  else {
    iVar7 = -0x10;
  }
LAB_0c6207d4:
  piVar6 = (int *)(*(int *)(param_1 + 0xc) + iVar7);
  *(int **)(param_1 + 0xc) = piVar6;
  if (param_2 < 2) {
    return;
  }
  goto LAB_0c6207de;
}



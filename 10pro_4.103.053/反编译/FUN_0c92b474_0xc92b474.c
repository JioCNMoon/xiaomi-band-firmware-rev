// FUN_0c92b474 @ 0xc92b474  (thumb)

int FUN_0c92b474(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char cStack_21;
  
  iVar3 = FUN_0c92b3a4();
  if (iVar3 == 0) {
    iVar3 = **(int **)(param_1 + 0x34);
    if (iVar3 == 0) {
      iVar3 = 0x2cbf3e68;
    }
    FUN_0ca4ef40(0x1403,0,0x2ccdf37c,0x2ce0b8f4,0x2ccdf080,iVar3,param_2,param_3);
    return 0;
  }
  piVar7 = *(int **)(iVar3 + 0x14);
  if (piVar7 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccdf2d0,0x215);
  }
  else if (0 < *piVar7) {
    iVar5 = piVar7[1];
    iVar9 = 0;
    iVar6 = iVar5;
    do {
      iVar10 = iVar6;
      uVar8 = (uint)*(ushort *)(iVar5 + iVar9 * 4);
      if (param_2 <= (int)uVar8) {
        if ((iVar9 != 0) &&
           ((int)(param_2 - (uint)*(ushort *)(iVar5 + (iVar9 + 0x3fffffff) * 4)) <=
            (int)(uVar8 - param_2))) {
          iVar10 = iVar10 + -4;
        }
        break;
      }
      iVar9 = iVar9 + 1;
      iVar6 = iVar10 + 4;
    } while (*piVar7 != iVar9);
    uVar2 = *(undefined1 *)(iVar10 + 2);
    iVar6 = *(int *)(param_1 + 0x34);
    if (cStack_21 == '\0') {
      if (param_3 == 0) {
        uVar4 = *(undefined1 *)(iVar6 + 100);
      }
      else {
        uVar4 = *(undefined1 *)(iVar6 + 0x65);
      }
    }
    else {
      uVar4 = *(undefined1 *)(iVar6 + 0x66);
    }
    *param_4 = uVar4;
    param_4[3] = uVar2;
    param_4[1] = 0;
    param_4[2] = 1;
    FUN_0ca4ef40(0x1404,0,0x2ccdf3ec,0x2ce0b8f4,0x2ccdf080,param_2,uVar2,cStack_21,param_3);
    return iVar3;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc92b56c);
  (*pcVar1)();
}



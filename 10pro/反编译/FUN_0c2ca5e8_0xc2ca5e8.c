// FUN_0c2ca5e8 @ 0xc2ca5e8  (thumb)

undefined4 FUN_0c2ca5e8(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_4 < 1)) || (param_3 == (int *)0x0)) {
LAB_0c2ca764:
    uVar3 = 0;
  }
  else {
    iVar4 = *(int *)(param_2 + 0x80);
    if (param_4 <= *(int *)(param_2 + 0x84) - iVar4) {
      iStack_30 = *(int *)(param_2 + 0x88);
LAB_0c2ca624:
      iStack_2c = 0;
      do {
        if (param_3[1] != 0) {
          iVar8 = *param_3;
          if (iVar8 + 1U < 4) {
            iVar1 = func_0x0c4c85b0();
            pcVar5 = (char *)param_3[2];
            if (iVar8 < 1) {
              if (pcVar5 == (char *)0x0) {
                iVar8 = -1;
                iVar9 = 0;
                iStack_34 = 0;
              }
              else if (*pcVar5 == '\0') {
                iVar8 = -1;
                pcVar5 = (char *)0x0;
                iVar9 = 0;
                iStack_34 = 0;
              }
              else {
                pcVar2 = (char *)0x0;
                iStack_34 = 0;
LAB_0c2ca77c:
                iVar9 = func_0x0c4c85b0(pcVar5);
                pcVar5 = pcVar2;
              }
            }
            else {
              if (param_3[5] == 0) {
                iStack_34 = 0;
              }
              else {
                iStack_34 = func_0x0c4c85b0();
              }
              if (param_3[6] == 0) {
                pcVar2 = pcVar5;
                if (pcVar5 != (char *)0x0) {
                  pcVar2 = (char *)0x0;
                  goto LAB_0c2ca6c2;
                }
              }
              else {
                pcVar2 = (char *)func_0x0c4c85b0();
                if (pcVar5 != (char *)0x0) {
LAB_0c2ca6c2:
                  if (*pcVar5 != '\0') goto LAB_0c2ca77c;
                }
              }
              iVar8 = 1;
              iVar9 = 0;
              pcVar5 = pcVar2;
            }
            *(int *)(iStack_30 + iVar4 * 0x1c) = iVar8;
            piVar6 = (int *)(iStack_30 + iVar4 * 0x1c);
            iVar4 = FUN_0c2be940(param_1,pcVar5 + iVar1 + 4 + iVar9 + iStack_34);
            piVar6[1] = iVar4;
            if (iVar4 == 0) {
              FUN_0c2be718(param_1,0x2cb50444,1);
              goto LAB_0c2ca818;
            }
            func_0x0c4c8db0(iVar4,param_3[1],iVar1);
            iVar8 = *param_3;
            *(undefined1 *)(iVar4 + iVar1) = 0;
            pcVar2 = (char *)(iVar1 + 1 + iVar4);
            if (iVar8 < 1) {
              piVar6[2] = (int)pcVar2;
              piVar6[5] = 0;
              piVar6[6] = 0;
            }
            else {
              piVar6[5] = (int)pcVar2;
              func_0x0c4c8db0(pcVar2,param_3[5],iStack_34);
              pcVar2[iStack_34] = '\0';
              iVar4 = piVar6[5] + iStack_34 + 1;
              piVar6[6] = iVar4;
              func_0x0c4c8db0(iVar4,param_3[6],pcVar5);
              pcVar5[piVar6[6]] = '\0';
              pcVar2 = pcVar5 + piVar6[6] + 1;
              piVar6[2] = (int)pcVar2;
            }
            if (iVar9 != 0) {
              func_0x0c4c8db0(pcVar2,param_3[2],iVar9);
              pcVar2 = (char *)piVar6[2];
            }
            pcVar2[iVar9] = '\0';
            if (*piVar6 < 1) {
              iVar4 = iVar9;
              iVar9 = 0;
            }
            else {
              iVar4 = 0;
            }
            iVar8 = *(int *)(param_2 + 0x80);
            piVar6[4] = iVar9;
            piVar6[3] = iVar4;
            *(int *)(param_2 + 0x80) = iVar8 + 1;
          }
          else {
            FUN_0c2be718(param_1,0x2cb5041c,1);
          }
        }
        iStack_2c = iStack_2c + 1;
        param_3 = param_3 + 7;
        if (param_4 == iStack_2c) goto LAB_0c2ca764;
        iStack_30 = *(int *)(param_2 + 0x88);
        iVar4 = *(int *)(param_2 + 0x80);
      } while( true );
    }
    uVar7 = 0x7fffffff;
    iVar8 = 0x7fffffff - iVar4;
    if (param_4 <= iVar8) {
      if (param_4 + iVar4 < 0x7ffffff7) {
        uVar7 = param_4 + iVar4 + 8U & 0xfffffff8;
        iVar8 = uVar7 - iVar4;
      }
      iStack_30 = FUN_0c2be9a0(param_1,*(undefined4 *)(param_2 + 0x88),iVar4,iVar8,0x1c);
      if (iStack_30 != 0) {
        FUN_0c2bea8c(param_1,*(undefined4 *)(param_2 + 0x88));
        iVar4 = *(int *)(param_2 + 0x80);
        *(uint *)(param_2 + 0x84) = uVar7;
        *(int *)(param_2 + 0x88) = iStack_30;
        *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x4000;
        goto LAB_0c2ca624;
      }
    }
    FUN_0c2be718(param_1,0x2cb50404,1);
LAB_0c2ca818:
    uVar3 = 1;
  }
  return uVar3;
}



// FUN_0c327d14 @ 0xc327d14  (thumb)

undefined4 FUN_0c327d14(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iStack_2c;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_4 < 1)) || (param_3 == (int *)0x0)) {
LAB_0c327e94:
    uVar3 = 0;
  }
  else {
    iVar5 = *(int *)(param_2 + 0x80);
    if (param_4 <= *(int *)(param_2 + 0x84) - iVar5) {
      iVar6 = *(int *)(param_2 + 0x88);
LAB_0c327d4e:
      iVar10 = 0;
      do {
        if (param_3[1] != 0) {
          if (*param_3 + 1U < 4) {
            iVar1 = func_0x0c5975d8();
            if (*param_3 < 1) {
              if ((char *)param_3[2] == (char *)0x0) {
                iVar2 = 0;
                iStack_2c = 0;
              }
              else {
                if (*(char *)param_3[2] != '\0') {
                  iVar2 = 0;
                  iStack_2c = 0;
                  goto LAB_0c327ed4;
                }
                iVar2 = 0;
                iStack_2c = 0;
              }
LAB_0c327eb6:
              iVar4 = -1;
              iVar9 = 0;
            }
            else {
              if (param_3[5] == 0) {
                iVar2 = param_3[6];
                iStack_2c = 0;
              }
              else {
                iStack_2c = func_0x0c5975d8();
                iVar2 = param_3[6];
              }
              if (iVar2 != 0) {
                iVar2 = func_0x0c5975d8();
              }
              if (((char *)param_3[2] == (char *)0x0) || (*(char *)param_3[2] == '\0')) {
                if (*param_3 < 1) goto LAB_0c327eb6;
                iVar4 = 1;
                iVar9 = 0;
              }
              else {
LAB_0c327ed4:
                iVar9 = func_0x0c5975d8();
                iVar4 = *param_3;
              }
            }
            *(int *)(iVar6 + iVar5 * 0x1c) = iVar4;
            piVar7 = (int *)(iVar6 + iVar5 * 0x1c);
            iVar5 = FUN_0c31bf40(param_1,iVar1 + 4 + iVar9 + iVar2 + iStack_2c);
            piVar7[1] = iVar5;
            if (iVar5 == 0) {
              FUN_0c31bd10(param_1,0x2cbf7af4,1);
              goto LAB_0c327f46;
            }
            func_0x0c595e30(iVar5,param_3[1],iVar1);
            *(undefined1 *)(piVar7[1] + iVar1) = 0;
            if (*param_3 < 1) {
              piVar7[5] = 0;
              piVar7[6] = 0;
              iVar5 = piVar7[1] + iVar1 + 1;
            }
            else {
              iVar5 = piVar7[1] + iVar1 + 1;
              piVar7[5] = iVar5;
              func_0x0c595e30(iVar5,param_3[5],iStack_2c);
              *(undefined1 *)(piVar7[5] + iStack_2c) = 0;
              iVar5 = piVar7[5] + iStack_2c + 1;
              piVar7[6] = iVar5;
              func_0x0c595e30(iVar5,param_3[6],iVar2);
              *(undefined1 *)(piVar7[6] + iVar2) = 0;
              iVar5 = piVar7[6] + iVar2 + 1;
            }
            piVar7[2] = iVar5;
            if (iVar9 != 0) {
              func_0x0c595e30(iVar5,param_3[2],iVar9);
              iVar5 = piVar7[2];
            }
            *(undefined1 *)(iVar5 + iVar9) = 0;
            if (*piVar7 < 1) {
              iVar5 = iVar9;
              iVar9 = 0;
            }
            else {
              iVar5 = 0;
            }
            iVar6 = *(int *)(param_2 + 0x80);
            piVar7[4] = iVar9;
            piVar7[3] = iVar5;
            *(int *)(param_2 + 0x80) = iVar6 + 1;
          }
          else {
            FUN_0c31bd10(param_1,0x2cbf7acc,1);
          }
        }
        if (param_4 == iVar10 + 1) goto LAB_0c327e94;
        iVar10 = iVar10 + 1;
        param_3 = param_3 + 7;
        iVar6 = *(int *)(param_2 + 0x88);
        iVar5 = *(int *)(param_2 + 0x80);
      } while( true );
    }
    uVar8 = 0x7fffffff;
    iVar6 = 0x7fffffff - iVar5;
    if (param_4 <= iVar6) {
      if (iVar5 + param_4 < 0x7ffffff7) {
        uVar8 = iVar5 + param_4 + 8U & 0xfffffff8;
        iVar6 = uVar8 - iVar5;
      }
      iVar6 = FUN_0c31bfb4(param_1,*(undefined4 *)(param_2 + 0x88),iVar5,iVar6,0x1c);
      if (iVar6 != 0) {
        FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0x88));
        iVar5 = *(int *)(param_2 + 0x80);
        *(uint *)(param_2 + 0x84) = uVar8;
        *(int *)(param_2 + 0x88) = iVar6;
        *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x4000;
        goto LAB_0c327d4e;
      }
    }
    FUN_0c31bd10(param_1,0x2cbf7ab4,1);
LAB_0c327f46:
    uVar3 = 1;
  }
  return uVar3;
}



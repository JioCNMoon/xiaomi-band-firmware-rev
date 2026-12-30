// FUN_0c1e030c @ 0xc1e030c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c1e030c(int param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
                  int *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined1 auStack_68 [68];
  
  if ((param_4 != -1) || (*(short *)((int)param_3 + 6) != 0x12)) {
    uVar1 = FUN_0c1b4970(*(int *)(param_1 + 0x10),auStack_68,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + 0x1b4));
    ActResBP(param_1,0x2cb3b074,uVar1);
    return (int *)0x0;
  }
  iVar7 = param_6[2];
  iVar5 = param_6[3];
  iVar2 = param_6[1] + 1;
  iVar3 = *param_6;
  if (iVar2 == 0) {
    if (*(short *)(iVar3 + 6) == 0x12) {
      if (iVar5 != 3) {
        piVar6 = (int *)ActResBP(param_1,0x2cb3b648);
        return piVar6;
      }
      piVar6 = *(int **)(iVar3 + 0x20);
      *piVar6 = *piVar6 + 1;
      piVar4 = *(int **)(iVar3 + 0x24);
      *piVar4 = *piVar4 + 1;
      uVar9 = CONCAT44(0x12,piVar4);
    }
    else {
LAB_0c1e035e:
      uVar8 = FUN_0c1bdc28(param_1);
      iVar2 = (int)(uVar8 >> 0x20);
      piVar6 = (int *)uVar8;
      if (iVar2 == 6) {
        return (int *)0x0;
      }
      uVar9 = FUN_0c1da218(param_1,iVar2,piVar6,iVar2,iVar7,iVar5);
      if ((int)((ulonglong)uVar9 >> 0x20) == 6) {
        iVar2 = 6;
        if (uVar8 < 0xfffffff500000000) {
          return (int *)0x0;
        }
        goto LAB_0c1e0412;
      }
    }
LAB_0c1e0388:
    uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
    piVar4 = (int *)param_3[8];
    iVar2 = *piVar4;
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar1,piVar4,0xfffffff9);
      uVar1 = extraout_r1;
    }
    piVar4 = (int *)param_3[9];
    iVar2 = *piVar4;
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar1,piVar4,0xfffffff9);
    }
    param_3[8] = (int)piVar6;
    param_3[9] = (int)uVar9;
    iVar2 = FUN_0c1df45c(param_1,0x57,param_3,0xffffffff,0x57);
    if (-1 < iVar2) {
      *param_3 = *param_3 + 1;
      return param_3;
    }
  }
  else {
    if (param_6[1] != 3) goto LAB_0c1e035e;
    if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) < 0x32) {
      FUN_0c124180(0x2cb3a3ec,0xca6,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar6 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
    uVar8 = CONCAT44(0xfffffff9,piVar6);
    *piVar6 = *piVar6 + 1;
    uVar9 = FUN_0c1da218(param_1,iVar2,piVar6,0xfffffff9,iVar7,iVar5);
    iVar2 = (int)((ulonglong)uVar9 >> 0x20);
    if (iVar2 != 6) goto LAB_0c1e0388;
LAB_0c1e0412:
    piVar6 = (int *)uVar8;
    iVar3 = *piVar6;
    *piVar6 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar2,piVar6,(int)(uVar8 >> 0x20));
    }
  }
  return (int *)0x0;
}



// FUN_0c709ef8 @ 0xc709ef8  (thumb)

/* WARNING: Possible PIC construction at 0x0c70a096: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c70a0b6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c70a09a) */
/* WARNING: Removing unreachable block (ram,0x0c70a0ba) */

void FUN_0c709ef8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8);
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8);
    if (iRam20109d44 != 0) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8);
      return;
    }
LAB_0c70a062:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8);
    return;
  }
  if (iRam20109d44 == 0) goto LAB_0c70a062;
  if (param_3 == 0) {
    return;
  }
  if (puRam20109d70 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = func_0x0c595db0(*puRam20109d70);
  if (iVar1 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar1 + param_4 * 4);
  if (param_3 == iVar3 + 1) {
    return;
  }
  param_3 = param_3 + -1;
  if (((param_4 == 0) && (iRam20109d60 != 0)) && (param_3 < iRam20109d64)) {
    param_3 = *(int *)(iRam20109d60 + param_3 * 4);
  }
  if (iVar3 <= param_3) {
    return;
  }
  piVar5 = *(int **)(iVar1 + (param_3 + param_4 * 0x14) * 4 + 0x1c);
  if (piVar5 == (int *)0x0) {
    return;
  }
  piVar2 = (int *)func_0x0c596910(0x24);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar1 = piVar5[1];
  iVar3 = piVar5[2];
  iVar4 = piVar5[3];
  *piVar2 = *piVar5;
  piVar2[1] = iVar1;
  piVar2[2] = iVar3;
  piVar2[3] = iVar4;
  iVar1 = piVar5[5];
  iVar3 = piVar5[6];
  iVar4 = piVar5[7];
  piVar2[4] = piVar5[4];
  piVar2[5] = iVar1;
  piVar2[6] = iVar3;
  piVar2[7] = iVar4;
  piVar2[8] = piVar5[8];
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar2[2] = 0;
  if (*piVar5 == 0) {
LAB_0c709ff6:
    if (piVar5[1] == 0) {
LAB_0c70a01a:
      if (piVar5[2] == 0) {
SUB_0c595e50:
        FUN_0c7084ac(param_2,piVar2,param_4);
        func_0x0c5964a8(param_2,0xc708de1);
        (*(code *)0x2c6c0d)(param_2,0xc708de1,7,piVar2);
        return;
      }
      iVar1 = func_0x0c5975d8();
      iVar3 = func_0x0c596910(iVar1 + 1);
      piVar2[2] = iVar3;
      if (iVar3 != 0) {
        func_0x0c595e30(iVar3,piVar5[2],iVar1 + 1);
        goto SUB_0c595e50;
      }
      piVar5 = (int *)*piVar2;
      if ((int *)*piVar2 != (int *)0x0) goto SUB_0c596b38;
      goto LAB_0c70a0a0;
    }
    iVar1 = func_0x0c5975d8();
    iVar3 = func_0x0c596910(iVar1 + 1);
    piVar2[1] = iVar3;
    if (iVar3 != 0) {
      func_0x0c595e30(iVar3,piVar5[1],iVar1 + 1);
      goto LAB_0c70a01a;
    }
    piVar5 = (int *)*piVar2;
    if ((int *)*piVar2 != (int *)0x0) goto SUB_0c596b38;
  }
  else {
    iVar1 = func_0x0c5975d8();
    iVar3 = func_0x0c596910(iVar1 + 1);
    *piVar2 = iVar3;
    if (iVar3 != 0) {
      func_0x0c595e30(iVar3,*piVar5,iVar1 + 1);
      goto LAB_0c709ff6;
    }
LAB_0c70a0a0:
    if (piVar2[1] != 0) {
      func_0x0c596b38();
      piVar2[1] = 0;
    }
  }
  piVar5 = piVar2;
  if ((int *)piVar2[2] != (int *)0x0) {
    piVar5 = (int *)piVar2[2];
  }
SUB_0c596b38:
  (*(code *)0x1c066089)(piVar5);
  return;
}



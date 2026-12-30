// FUN_0c13783c @ 0xc13783c  (thumb)

void FUN_0c13783c(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int *extraout_r1;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = FUN_0c137a70();
  if (iVar1 < 0) {
    FUN_0c124180(0x2cb2a7f8,0x7e,0);
LAB_0c1378fa:
    FUN_0c124180(0x2cb2a820,0x14e,0);
LAB_0c137906:
    iVar1 = 0;
    FUN_0c124180(0x2cb2a820,0x14f);
    piVar3 = extraout_r1;
  }
  else {
    piVar2 = (int *)(param_2 + 0x17U & 0xfffffff8);
    uVar6 = param_2 + param_3 & 0xfffffff8;
    iVar1 = uVar6 - (int)(piVar2 + -4);
    piVar3 = piVar2 + -2;
    param_2 = uVar6 - 8;
    *(int **)(param_1 + 0x1c) = piVar2 + -4;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar1;
    piVar2[-3] = 9;
    piVar2[-1] = iVar1 + -0x10;
    *(int *)(param_1 + 0x20) = param_2;
    *(undefined4 *)(uVar6 - 4) = 0xb;
    uVar5 = piVar2[-1];
    uVar6 = uVar5 & 0xfffffffc;
    **(uint **)(param_1 + 0x20) = uVar5;
    param_4 = uVar5;
    if (uVar6 < 0x10) goto LAB_0c1378fa;
    param_4 = uVar5 << 0x1f;
    if ((int)param_4 < 0) goto LAB_0c137906;
    if (uVar6 < 0x400000) {
      iVar1 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
      param_2 = iVar1 + 0x24;
    }
    else {
      param_2 = 0x144;
      iVar1 = 0x120;
    }
    param_4 = iVar1 + param_1;
    param_2 = param_2 + param_1;
    iVar1 = *(int *)(param_4 + 0x2c);
    if (*(int *)(param_4 + 0x2c) != 0) {
      do {
        iVar4 = iVar1;
        if ((*(uint *)(iVar4 + 4) == 0) || (uVar6 <= (*(uint *)(iVar4 + 4) & 0xfffffffc))) {
          *(int **)(param_2 + 8) = piVar3;
          *piVar2 = iVar4;
          piVar2[1] = param_2;
          *(int **)(iVar4 + 0xc) = piVar3;
          goto LAB_0c1378d0;
        }
        iVar1 = *(int *)(iVar4 + 8);
        param_2 = iVar4;
      } while (*(int *)(iVar4 + 8) != 0);
      *(int **)(iVar4 + 8) = piVar3;
      *piVar2 = 0;
      piVar2[1] = iVar4;
      goto LAB_0c1378d0;
    }
    iVar1 = 0;
  }
  *(int **)(param_4 + 0x2c) = piVar3;
  piVar3[2] = iVar1;
  piVar3[3] = param_2;
LAB_0c1378d0:
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 0x10;
  FUN_0c137aa4(param_1);
  return;
}



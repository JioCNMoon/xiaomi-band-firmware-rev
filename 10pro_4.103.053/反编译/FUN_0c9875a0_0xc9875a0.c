// FUN_0c9875a0 @ 0xc9875a0  (thumb)

int FUN_0c9875a0(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  piVar2 = (int *)FUN_0ca57fd4(0x28);
  if (piVar2 != (int *)0x0) {
    uVar1 = *param_2;
    piVar2[2] = param_3;
    *(undefined1 *)(piVar2 + 3) = uVar1;
    FUN_0ca61a5c(1,piVar2 + 4);
    piVar2[8] = param_4;
    iVar7 = param_1 + 0x3c0;
    *(int **)(param_2 + 8) = piVar2;
    *(undefined4 *)(param_2 + 0xc) = 0;
    param_2[1] = 1;
    piVar2[9] = param_5;
    FUN_0c2799f4(iVar7);
    puVar5 = *(undefined4 **)(param_1 + 0x3bc);
    *piVar2 = param_1 + 0x3b8;
    piVar2[1] = (int)puVar5;
    *puVar5 = piVar2;
    *(int **)(param_1 + 0x3bc) = piVar2;
    iVar3 = FUN_0c988644(param_2);
    if (iVar3 != 0) {
      iVar4 = FUN_0c988390(param_1,iVar3);
      FUN_0ca57f88(iVar3);
      if (-1 < iVar4) {
        FUN_0c279a10(iVar7);
        return iVar4;
      }
      piVar6 = (int *)piVar2[1];
      *(int **)(*piVar2 + 4) = piVar6;
      *piVar6 = *piVar2;
      *piVar2 = 0;
      piVar2[1] = 0;
      FUN_0c279a10(iVar7);
      FUN_0ca57f88(piVar2);
      return iVar4;
    }
    piVar6 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar6;
    *piVar6 = *piVar2;
    piVar2[0] = 0;
    piVar2[1] = 0;
    FUN_0c279a10(iVar7);
    FUN_0ca57f88(piVar2);
  }
  return -1;
}



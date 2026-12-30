// FUN_0c3c47c8 @ 0xc3c47c8  (thumb)

void FUN_0c3c47c8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r9;
  undefined4 *unaff_r10;
  
  *(int *)(param_2 + 8) = param_3;
  piVar3 = *(int **)(param_3 + 8);
  *(int **)(param_1 + 8) = piVar3;
  iVar2 = *piVar3;
  if (param_3 == iVar2) {
    *piVar3 = param_1;
  }
  if (param_3 != iVar2) {
    piVar3[1] = param_1;
  }
  *(int *)(param_1 + 4) = param_3;
  *(int *)(param_3 + 8) = param_1;
  iVar4 = *(int *)(param_1 + 8);
  *(undefined1 *)(param_1 + 0xc) = 1;
  piVar3 = *(int **)(iVar4 + 4);
  *(undefined1 *)(iVar4 + 0xc) = 0;
  iVar2 = *piVar3;
  *(int *)(iVar4 + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = iVar4;
  }
  piVar1 = *(int **)(iVar4 + 8);
  piVar3[2] = (int)piVar1;
  iVar2 = *piVar1;
  if (iVar2 == iVar4) {
    *piVar1 = (int)piVar3;
  }
  if (iVar2 != iVar4) {
    piVar1[1] = (int)piVar3;
  }
  *piVar3 = iVar4;
  *(int **)(iVar4 + 8) = piVar3;
  puVar5 = (undefined4 *)*unaff_r10;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  (**(code **)*puVar5)(puVar5);
  uRam2010b33c = uRam2010b320;
  uRam2010b340 = uRam2010b328;
  uRam2010b344 = uRam2010b32c;
  uRam2010b348 = uRam2010b330;
  return;
}



// FUN_0c3c4830 @ 0xc3c4830  (thumb)

void FUN_0c3c4830(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_r9;
  undefined4 *unaff_r10;
  
  *(int *)(param_2 + 8) = param_4;
  piVar2 = *(int **)(param_4 + 8);
  *(int **)(param_3 + 8) = piVar2;
  iVar1 = *piVar2;
  if (iVar1 == param_4) {
    *piVar2 = param_3;
  }
  if (iVar1 != param_4) {
    piVar2[1] = param_3;
  }
  *(int *)(param_3 + 4) = param_4;
  *(int *)(param_4 + 8) = param_3;
  puVar3 = (undefined4 *)*unaff_r10;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  (**(code **)*puVar3)(puVar3);
  uRam2010b33c = uRam2010b320;
  uRam2010b340 = uRam2010b328;
  uRam2010b344 = uRam2010b32c;
  uRam2010b348 = uRam2010b330;
  return;
}



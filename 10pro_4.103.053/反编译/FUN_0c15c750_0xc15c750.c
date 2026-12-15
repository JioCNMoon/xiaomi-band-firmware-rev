// FUN_0c15c750 @ 0xc15c750  (thumb)

bool FUN_0c15c750(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_20;
  int iStack_1c;
  
  piVar2 = *(int **)(param_2 + 8);
  iVar1 = piVar2[1];
  iVar3 = piVar2[2];
  iVar5 = piVar2[3];
  *param_3 = *piVar2;
  param_3[1] = iVar1;
  param_3[2] = iVar3;
  param_3[3] = iVar5;
  if (*(int *)(param_2 + 0x18) != 0) {
    uStack_20 = *(undefined4 *)(param_2 + 0x1c);
    piVar2 = *(int **)(param_2 + 8);
    iStack_1c = (uint)*(ushort *)(*(int *)(param_2 + 0x10) + 8) +
                (int)*(short *)(*(int *)(param_2 + 0x10) + 0xc);
    FUN_0c147584(param_3,(piVar2[2] - *piVar2) + 1,(piVar2[3] - piVar2[1]) + 1,
                 *(int *)(param_2 + 0x18),0x100,0x100,&uStack_20);
    FUN_0c172df8(param_3,**(undefined4 **)(param_2 + 8),(*(undefined4 **)(param_2 + 8))[1]);
  }
  piVar2 = *(int **)(param_1 + 8);
  iVar1 = *param_3;
  if (*param_3 < *piVar2) {
    iVar1 = *piVar2;
  }
  *param_4 = iVar1;
  iVar3 = param_3[1];
  if (param_3[1] < piVar2[1]) {
    iVar3 = piVar2[1];
  }
  param_4[1] = iVar3;
  iVar5 = param_3[2];
  if (piVar2[2] <= param_3[2]) {
    iVar5 = piVar2[2];
  }
  param_4[2] = iVar5;
  iVar4 = param_3[3];
  if (piVar2[3] <= param_3[3]) {
    iVar4 = piVar2[3];
  }
  param_4[3] = iVar4;
  if (iVar5 < iVar1) {
    return false;
  }
  return iVar3 <= iVar4;
}



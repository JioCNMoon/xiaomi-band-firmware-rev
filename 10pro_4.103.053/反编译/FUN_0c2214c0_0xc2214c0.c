// FUN_0c2214c0 @ 0xc2214c0  (thumb)

void FUN_0c2214c0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *param_2;
  piVar1 = (int *)param_2[1];
  *(int **)(iVar3 + 4) = piVar1;
  *piVar1 = iVar3;
  *param_2 = 0;
  param_2[1] = 0;
  uStack_20 = param_3;
  uStack_1c = param_4;
  uVar4 = FUN_0c21b9d8(param_1,piVar1,param_2[param_5 * 2 + 8],param_2[param_5 * 2 + 9],0x300000000,
                       0x300000000,1,&uStack_20,2);
  uVar2 = (undefined4)(uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  if ((0xfffffff4ffffffff < uVar4) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar2,piVar1,uVar2);
  }
  if (0xfffffff4 < (uint)param_2[5]) {
    iVar3 = *(int *)param_2[4] + -1;
    *(int *)param_2[4] = iVar3;
    if (iVar3 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
  }
  if (0xfffffff4 < (uint)param_2[7]) {
    iVar3 = *(int *)param_2[6] + -1;
    *(int *)param_2[6] = iVar3;
    if (iVar3 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
  }
  if (0xfffffff4 < (uint)param_2[9]) {
    iVar3 = *(int *)param_2[8] + -1;
    *(int *)param_2[8] = iVar3;
    if (iVar3 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
  }
  if (0xfffffff4 < (uint)param_2[0xb]) {
    iVar3 = *(int *)param_2[10] + -1;
    *(int *)param_2[10] = iVar3;
    if (iVar3 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,param_2);
  return;
}



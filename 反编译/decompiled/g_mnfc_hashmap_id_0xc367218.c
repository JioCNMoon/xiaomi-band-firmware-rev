/* g_mnfc_hashmap_id @ 0xc367218 */

void g_mnfc_hashmap_id(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *unaff_r4;
  undefined1 unaff_r5;
  int *piVar5;
  
  *(undefined1 *)(param_4 + 0xc) = unaff_r5;
  iVar1 = *param_3;
  *(int *)(param_4 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = param_4;
  }
  piVar2 = *(int **)(param_4 + 8);
  param_3[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (param_4 == iVar1) {
    *piVar2 = (int)param_3;
  }
  if (param_4 != iVar1) {
    piVar2[1] = (int)param_3;
  }
  *param_3 = param_4;
  *(int **)(param_4 + 8) = param_3;
  *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_3[2] + 0xc);
  *(undefined1 *)(param_3[2] + 0xc) = 1;
  *(undefined1 *)(*param_3 + 0xc) = 1;
  piVar2 = (int *)param_3[2];
  iVar4 = *piVar2;
  iVar1 = *(int *)(iVar4 + 4);
  *piVar2 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 8) = piVar2;
  }
  piVar3 = (int *)piVar2[2];
  *(int **)(iVar4 + 8) = piVar3;
  piVar5 = (int *)*piVar3;
  if (piVar2 == piVar5) {
    *piVar3 = iVar4;
  }
  if (piVar2 != piVar5) {
    piVar3[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = piVar2;
  piVar2[2] = iVar4;
  func_0x0c6888b8(param_1,0x14);
  (**(code **)*unaff_r4)();
  if (*(char *)((int)unaff_r4 + 0x11) != '\0') {
    func_0x0c6888b4(unaff_r4[3]);
    unaff_r4[3] = 0;
  }
  func_0x0c0f9e9c(unaff_r4[1]);
  unaff_r4[1] = 0xffffffff;
  return;
}


// FUN_0c0f8cc4 @ 0xc0f8cc4  (thumb)

void FUN_0c0f8cc4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  app_widget_on_pause(param_1,*(undefined4 *)(param_1 + 0x20),0xfffffffe,param_4,param_4);
  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 0x4e) != '\0') {
    FUN_0c0f8182(iVar2);
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  FUN_0c0f7362(iVar2,1);
  iVar4 = *(int *)(param_1 + 0x10);
  while (*(int *)(iVar4 + 0x78) != 0) {
    FUN_0c0f8bec(param_1);
  }
  piVar1 = *(int **)(iVar2 + 0x58);
  iVar4 = *(int *)(iVar2 + 0xa0);
  while ((int *)iVar4 != piVar1) {
    piVar1 = (int *)*piVar1;
    FUN_0c0f8256(param_1);
  }
  piVar1 = *(int **)(iVar2 + 0x60);
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_0c0f8256(param_1);
  }
  piVar1 = *(int **)(iVar2 + 0x7c);
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_0c0f8256(param_1);
  }
  FUN_0c0f81d4(param_1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18),
               *(int *)(*(int *)(param_1 + 0x10) + 0x20) << 2);
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0c0f8238(param_1);
  }
  (*(code *)*puVar3)(puVar3[1],param_1 + -4,0x360,0);
  return;
}



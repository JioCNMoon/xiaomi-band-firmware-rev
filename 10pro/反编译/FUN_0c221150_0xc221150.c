// FUN_0c221150 @ 0xc221150  (thumb)

void FUN_0c221150(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  uVar1 = FUN_0c21ea38();
  addEventListener(uVar1,&UNK_0c2e0e9d);
  *param_2 = param_4;
  param_2[1] = param_5;
  param_2[2] = param_1;
  iVar2 = FUN_0c21ea38();
  fusion_center_page_control_next(iVar2 + 0x34);
  piVar4 = param_2 + 3;
  if (param_3 == 2) {
    iVar2 = FUN_0c21ea38();
    param_2[3] = iVar2 + 0x7c;
    puVar3 = *(undefined4 **)(iVar2 + 0x80);
    param_2[4] = puVar3;
    *puVar3 = piVar4;
    *(int **)(iVar2 + 0x80) = piVar4;
    iVar2 = FUN_0c21ea38();
    if (*(int *)(iVar2 + 0x74) != iVar2 + 0x74) goto LAB_0c22119e;
    iVar2 = FUN_0c21ea38();
    piVar4 = (int *)(iVar2 + 0x74);
  }
  iVar2 = FUN_0c21ea38();
  *piVar4 = iVar2 + 0x6c;
  puVar3 = *(undefined4 **)(iVar2 + 0x70);
  piVar4[1] = (int)puVar3;
  *puVar3 = piVar4;
  *(int **)(iVar2 + 0x70) = piVar4;
  iVar2 = FUN_0c21ea38();
  if (*(int *)(iVar2 + 0x50) != 0) {
    iVar2 = FUN_0c21ea38();
    font_manager_delete(iVar2 + 0x20);
    iVar2 = FUN_0c21ea38();
    FUN_0c21cdc4(iVar2 + 0x34);
    return;
  }
LAB_0c22119e:
  iVar2 = FUN_0c21ea38();
  FUN_0c21cdc4(iVar2 + 0x34);
  return;
}



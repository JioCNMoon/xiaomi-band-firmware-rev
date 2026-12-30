// FUN_0c2212ac @ 0xc2212ac  (thumb)

undefined4 FUN_0c2212ac(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_3 != 0) {
    *(undefined1 *)(param_2 + 4) = 7;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(int *)(param_2 + 0x20) = param_1;
    *(int *)(param_2 + 0x24) = param_3;
    *(undefined4 *)(param_2 + 0x28) = param_4;
    uVar1 = FUN_0c21ea38();
    addEventListener(uVar1,&UNK_0c2e0e9d);
    *(int *)(param_2 + 0x34) = param_1;
    *(undefined **)(param_2 + 0x2c) = &UNK_0c2e0c5d;
    *(undefined **)(param_2 + 0x30) = &UNK_0c2e1065;
    iVar2 = FUN_0c21ea38();
    fusion_center_page_control_next(iVar2 + 0x34);
    iVar2 = FUN_0c21ea38();
    *(int *)(param_2 + 0x38) = iVar2 + 0x6c;
    piVar3 = *(int **)(iVar2 + 0x70);
    *(int **)(param_2 + 0x3c) = piVar3;
    *piVar3 = param_2 + 0x38;
    *(int *)(iVar2 + 0x70) = param_2 + 0x38;
    iVar2 = FUN_0c21ea38();
    if (*(int *)(iVar2 + 0x50) != 0) {
      iVar2 = FUN_0c21ea38();
      font_manager_delete(iVar2 + 0x20);
    }
    iVar2 = FUN_0c21ea38();
    FUN_0c21cdc4(iVar2 + 0x34);
    return 0;
  }
  return 0xffffffea;
}



// FUN_0c2b34e8 @ 0xc2b34e8  (thumb)

void FUN_0c2b34e8(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  
  iVar2 = *(int *)(param_1 + 0x138);
  if (0 < iVar2) {
    iVar8 = 0;
    puVar5 = (undefined4 *)(param_3 + -4);
    puVar6 = (undefined4 *)(*param_4 + -4);
    do {
      puVar6 = puVar6 + 1;
      puVar3 = (undefined2 *)*puVar6;
      puVar5 = puVar5 + 1;
      puVar7 = (undefined2 *)((int)puVar3 + *(int *)(param_1 + 0x70));
      puVar1 = (undefined1 *)*puVar5;
      if (puVar3 < puVar7) {
        do {
          puVar4 = puVar3 + 1;
          *puVar3 = CONCAT11(*puVar1,*puVar1);
          puVar1 = puVar1 + 1;
          puVar3 = puVar4;
        } while (puVar4 < puVar7);
        iVar2 = *(int *)(param_1 + 0x138);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar2);
  }
  return;
}



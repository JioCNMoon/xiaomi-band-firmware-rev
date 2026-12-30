// FUN_0c2b3844 @ 0xc2b3844  (thumb)

void FUN_0c2b3844(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  
  iVar6 = *param_4;
  if (0 < *(int *)(param_1 + 0x138)) {
    iVar5 = 0;
    puVar4 = (undefined4 *)(param_3 + -4);
    do {
      puVar3 = *(undefined2 **)(iVar6 + iVar5 * 4);
      iVar7 = *(int *)(param_1 + 0x70);
      puVar4 = puVar4 + 1;
      puVar2 = (undefined1 *)*puVar4;
      puVar1 = (undefined2 *)((int)puVar3 + iVar7);
      if (puVar3 < puVar1) {
        do {
          puVar8 = puVar3 + 1;
          *puVar3 = CONCAT11(*puVar2,*puVar2);
          puVar2 = puVar2 + 1;
          puVar3 = puVar8;
        } while (puVar8 < puVar1);
        iVar7 = *(int *)(param_1 + 0x70);
      }
      FUN_0c2bad04(iVar6,iVar5,iVar6,iVar5 + 1,1,iVar7);
      iVar5 = iVar5 + 2;
    } while (iVar5 < *(int *)(param_1 + 0x138));
  }
  return;
}



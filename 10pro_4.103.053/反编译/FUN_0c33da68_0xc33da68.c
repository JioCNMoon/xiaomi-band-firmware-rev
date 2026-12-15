// FUN_0c33da68 @ 0xc33da68  (thumb)

void FUN_0c33da68(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar3;
  
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 4;
  piVar5 = *(int **)(param_1 + 0x208);
  piVar7 = *(int **)(param_1 + 0x20c);
  do {
    piVar6 = piVar5;
    if (piVar7 == piVar5) {
      return;
    }
    while( true ) {
      piVar5 = piVar6 + 1;
      iVar1 = *piVar6;
      puVar4 = *(undefined4 **)(iVar1 + 0x20c);
      *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 4;
      puVar2 = *(undefined4 **)(iVar1 + 0x208);
      if (*(undefined4 **)(iVar1 + 0x208) == puVar4) break;
      do {
        puVar3 = puVar2 + 1;
        FUN_0c33bec4(*puVar2);
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      piVar6 = piVar5;
      if (piVar7 == piVar5) {
        return;
      }
    }
  } while( true );
}



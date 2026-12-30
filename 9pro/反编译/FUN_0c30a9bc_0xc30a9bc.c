// FUN_0c30a9bc @ 0xc30a9bc  (thumb)

void FUN_0c30a9bc(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0xf0) != 0) {
    uVar3 = *(uint *)(param_1 + 0xd4);
    puVar2 = (undefined4 *)(param_2 + -4);
    for (iVar4 = 0; iVar4 < (int)(uVar3 >> 2); iVar4 = iVar4 + 1) {
      puVar2 = puVar2 + 1;
      uVar1 = FUN_0c14abc2(*puVar2);
      *puVar2 = uVar1;
    }
  }
  return;
}



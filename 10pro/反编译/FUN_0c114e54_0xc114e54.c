// FUN_0c114e54 @ 0xc114e54  (thumb)

void FUN_0c114e54(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  if (0 < *(int *)(iVar4 + 0xdb8)) {
    iVar3 = 0;
    puVar2 = *(undefined4 **)(iVar4 + 0xdb4);
    do {
      piVar1 = *(undefined4 **)(iVar4 + 0xdb4) + iVar3;
      iVar3 = iVar3 + 7;
      if ((param_1 == *piVar1) && (param_2 == puVar2[1])) {
        *(int *)(iVar4 + 0xe90) = *(int *)(iVar4 + 0xe90) + 1;
        *puVar2 = 0;
        return;
      }
      puVar2 = puVar2 + 7;
    } while (iVar3 != *(int *)(iVar4 + 0xdb8) * 7);
  }
  return;
}



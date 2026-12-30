// FUN_0c0d9f6e @ 0xc0d9f6e  (thumb)

void FUN_0c0d9f6e(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar6 = *param_4;
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x138); iVar3 = iVar3 + 1) {
    puVar2 = *(undefined1 **)(iVar6 + iVar3 * 4);
    puVar4 = puVar2 + *(int *)(param_1 + 0x70);
    puVar5 = *(undefined1 **)(param_3 + iVar3 * 4);
    for (; puVar2 < puVar4; puVar2 = puVar2 + 2) {
      uVar1 = *puVar5;
      *puVar2 = uVar1;
      puVar2[1] = uVar1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}



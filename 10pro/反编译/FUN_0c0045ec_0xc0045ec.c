// FUN_0c0045ec @ 0xc0045ec  (thumb)

void FUN_0c0045ec(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 == 4) {
    iVar2 = *(int *)(param_1 * 4 + 0x2009d8f0);
    iVar3 = 4;
    do {
      puVar4 = (undefined4 *)(iVar2 + iVar3);
      if (iVar3 == 8) {
        iVar3 = 0xc;
        puVar4 = (undefined4 *)(iVar2 + 0xc);
      }
      puVar1 = (undefined4 *)(param_1 * 900 + 0x200b093c + iVar3);
      iVar3 = iVar3 + 4;
      *puVar4 = *puVar1;
    } while (iVar3 != 900);
  }
  return;
}



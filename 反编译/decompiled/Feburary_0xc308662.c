/* Feburary @ 0xc308662 */

void Feburary(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = param_3 + -1;
  if (param_3 != 6) {
    do {
      uVar3 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(*(int *)(param_2 + 0x10) + iVar1 * 0xc) = uVar3;
      iVar2 = iVar1 + 1;
      *(undefined4 *)(*(int *)(param_2 + 0x10) + iVar1 * 0xc + 4) = uVar3;
      *(undefined1 *)(*(int *)(param_2 + 0x10) + iVar1 * 0xc + 8) = 0;
      iVar1 = iVar2;
    } while (iVar2 != *(int *)(param_1 + 0x1c) + -1);
  }
  return;
}


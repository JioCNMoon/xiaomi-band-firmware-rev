// FUN_0c3406a4 @ 0xc3406a4  (thumb)

void FUN_0c3406a4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c33e404(param_1 + 0x18);
  if (*(int *)(iVar1 + param_2 * 4 + 0x14) == 0x7faaaaaa) {
    return;
  }
  iVar1 = FUN_0c33e404(param_1 + 0x18);
  *(undefined4 *)(param_2 * 4 + iVar1 + 0x14) = 0x7faaaaaa;
  do {
    while( true ) {
      if ((*(byte *)(param_1 + 4) & 4) != 0) {
        return;
      }
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 4;
      if (*(code **)(param_1 + 0x14) != (code *)0x0) break;
      *(undefined4 *)(param_1 + 0x134) = 0x7fc00000;
      param_1 = *(int *)(param_1 + 0x204);
      if (param_1 == 0) {
        return;
      }
    }
    (**(code **)(param_1 + 0x14))(param_1);
    *(undefined4 *)(param_1 + 0x134) = 0x7fc00000;
    param_1 = *(int *)(param_1 + 0x204);
  } while (param_1 != 0);
  return;
}



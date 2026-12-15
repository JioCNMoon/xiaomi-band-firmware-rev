// FUN_0c423bc8 @ 0xc423bc8  (thumb)

void FUN_0c423bc8(int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  
  uVar1 = func_0x0c5975d8(param_2);
  if ((uVar1 - 4 < 7) && (uVar1 == *(byte *)(uVar1 + 0x2cdacaf8))) {
    pcVar3 = *(char **)(uVar1 * 8 + 0x2cdacaa0);
    if ((*param_2 == *pcVar3) &&
       (iVar2 = FUN_0ca4ed90(param_2 + 1,pcVar3 + 1,uVar1 - 1), iVar2 == 0)) {
      *(undefined1 *)(param_1 + 0xea) = *(undefined1 *)(uVar1 * 8 + 0x2cdacaa4);
      return;
    }
  }
  return;
}



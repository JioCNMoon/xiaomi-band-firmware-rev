// FUN_0c913344 @ 0xc913344  (thumb)

void FUN_0c913344(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1 - 1U | param_1 - 1U >> 1;
  uVar2 = uVar2 | uVar2 >> 2;
  uVar2 = uVar2 | uVar2 >> 4;
  uVar2 = uVar2 | uVar2 >> 8;
  uVar2 = uVar2 | uVar2 >> 0x10;
  piVar1 = (int *)FUN_0ca58054((uVar2 + 2) * 4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = uVar2 + 1;
  }
  return;
}



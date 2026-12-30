// FUN_0c34f780 @ 0xc34f780  (thumb)

void FUN_0c34f780(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)0x2cd0b430;
  do {
    piVar1 = piVar1 + 1;
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      *(undefined2 *)(*(int *)(iVar2 + 4) + 2) = 0;
      *(undefined4 *)(*(int *)(iVar2 + 4) + 4) = 0xffffffff;
    }
  } while (piVar1 != (int *)0x2cd0b480);
  return;
}



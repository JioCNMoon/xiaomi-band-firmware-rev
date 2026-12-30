// FUN_0c3b3380 @ 0xc3b3380  (thumb)

void FUN_0c3b3380(void)

{
  int *piVar1;
  int iVar2;
  
  if (piRam200ada24 != (int *)0x200ada20) {
    do {
      piVar1 = piRam200ada24;
      if (piRam200ada24 == (int *)0x0) {
        return;
      }
      FUN_0c3b32f4(piRam200ada24[2]);
      FUN_0c070790(piVar1[2]);
      iVar2 = *piVar1;
      *(int *)piVar1[1] = iVar2;
      *(int *)(iVar2 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
      FUN_0c070790(piVar1);
    } while (piRam200ada24 != (int *)0x200ada20);
  }
  return;
}



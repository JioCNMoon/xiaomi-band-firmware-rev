// FUN_0c181da4 @ 0xc181da4  (thumb)

void FUN_0c181da4(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  if ((param_2 & 0x400) == 0) {
    uVar2 = 0;
    do {
      *(uint *)(*(int *)(param_1 + 0x3c) + uVar2 * 4) =
           *(uint *)(*(int *)(param_1 + 0x3c) + uVar2 * 4) & ~param_2;
      uVar1 = *(uint *)(param_1 + 0x40);
      if ((uVar2 != 0xffff) && (uVar2 < uVar1)) {
        FUN_0c1810e4(param_1,uVar2);
        uVar1 = *(uint *)(param_1 + 0x40);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
    return;
  }
  uVar2 = 0;
  do {
    *(uint *)(*(int *)(param_1 + 0x3c) + uVar2 * 4) =
         *(uint *)(*(int *)(param_1 + 0x3c) + uVar2 * 4) & ~param_2;
    if ((uVar2 != 0xffff) && (uVar2 < *(uint *)(param_1 + 0x40))) {
      FUN_0c1810e4(param_1,uVar2);
    }
    FUN_0c13e834(param_1);
    uVar2 = uVar2 + 1;
  } while (uVar2 < *(uint *)(param_1 + 0x40));
  return;
}



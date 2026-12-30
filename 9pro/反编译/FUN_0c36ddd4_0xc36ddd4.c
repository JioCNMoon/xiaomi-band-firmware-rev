// FUN_0c36ddd4 @ 0xc36ddd4  (thumb)

void FUN_0c36ddd4(void)

{
  int *piVar1;
  int unaff_r4;
  uint unaff_r5;
  uint uVar2;
  int iVar3;
  
  uVar2 = unaff_r5;
  while( true ) {
    if (*(uint *)(unaff_r4 + 0xc) <= uVar2) break;
    piVar1 = *(int **)(*(int *)(unaff_r4 + 0x18) + uVar2 * 4);
    iVar3 = uVar2 * 4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    uVar2 = uVar2 + 1;
    *(uint *)(*(int *)(unaff_r4 + 0x18) + iVar3) = unaff_r5;
  }
  FUN_0c070790();
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  *(undefined1 *)(unaff_r4 + 4) = 0;
  return;
}



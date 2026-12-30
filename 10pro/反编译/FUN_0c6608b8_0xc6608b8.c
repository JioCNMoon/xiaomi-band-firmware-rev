// FUN_0c6608b8 @ 0xc6608b8  (thumb)

int * FUN_0c6608b8(void)

{
  int iVar1;
  ushort uVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *piVar3;
  int unaff_r9;
  int unaff_r10;
  
  do {
    iVar1 = FUN_0c660300(unaff_r4);
    if ((iVar1 == 1) && (piVar3 = *(int **)(unaff_r10 + 0x18), piVar3 != (int *)0x0)) break;
    FUN_0c660c58();
    while( true ) {
      if (unaff_r4 == 3) {
        return (int *)0x0;
      }
      unaff_r4 = unaff_r4 + 1 & 0xff;
      unaff_r6 = unaff_r4 + 2;
      FUN_0c660c6c();
      iVar1 = unaff_r5 + unaff_r6 * 0x10;
      unaff_r10 = unaff_r5 + unaff_r4 * 0x10;
      if (*(ushort *)(iVar1 + 4) < *(ushort *)(iVar1 + 2)) break;
      FUN_0c660c58();
      piVar3 = (int *)FUN_0c660614(*(undefined2 *)(unaff_r5 + unaff_r6 * 0x10));
      if (piVar3 != (int *)0x0) {
        return piVar3;
      }
    }
    piVar3 = *(int **)(unaff_r10 + 0x18);
    unaff_r9 = unaff_r4 << 4;
  } while (piVar3 == (int *)0x0);
  iVar1 = *piVar3;
  *(int *)(unaff_r5 + unaff_r9 + 0x18) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r5 + unaff_r9 + 0x1c) = 0;
  }
  iVar1 = unaff_r5 + unaff_r6 * 0x10;
  uVar2 = *(short *)(iVar1 + 4) + 1;
  *(ushort *)(iVar1 + 4) = uVar2;
  if (*(ushort *)(iVar1 + 6) < uVar2) {
    *(ushort *)(iVar1 + 6) = uVar2;
  }
  FUN_0c660c58();
  *piVar3 = 0;
  *(undefined2 *)((int)piVar3 + 5) = 1;
  return piVar3 + 2;
}



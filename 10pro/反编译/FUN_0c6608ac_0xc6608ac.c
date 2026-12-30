// FUN_0c6608ac @ 0xc6608ac  (thumb)

int * FUN_0c6608ac(void)

{
  ushort uVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  while( true ) {
    while( true ) {
      if (unaff_r4 == 3) {
        return (int *)0x0;
      }
      unaff_r4 = unaff_r4 + 1 & 0xff;
      iVar3 = unaff_r4 + 2;
      FUN_0c660c6c();
      iVar2 = unaff_r5 + iVar3 * 0x10;
      iVar5 = unaff_r5 + unaff_r4 * 0x10;
      if (*(ushort *)(iVar2 + 4) < *(ushort *)(iVar2 + 2)) break;
      FUN_0c660c58();
      piVar4 = (int *)FUN_0c660614(*(undefined2 *)(unaff_r5 + iVar3 * 0x10));
      if (piVar4 != (int *)0x0) {
        return piVar4;
      }
    }
    piVar4 = *(int **)(iVar5 + 0x18);
    if ((piVar4 != (int *)0x0) ||
       ((iVar2 = FUN_0c660300(unaff_r4), iVar2 == 1 &&
        (piVar4 = *(int **)(iVar5 + 0x18), piVar4 != (int *)0x0)))) break;
    FUN_0c660c58();
  }
  iVar2 = *piVar4;
  iVar5 = unaff_r5 + unaff_r4 * 0x10;
  *(int *)(iVar5 + 0x18) = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)(iVar5 + 0x1c) = 0;
  }
  iVar2 = unaff_r5 + iVar3 * 0x10;
  uVar1 = *(short *)(iVar2 + 4) + 1;
  *(ushort *)(iVar2 + 4) = uVar1;
  if (*(ushort *)(iVar2 + 6) < uVar1) {
    *(ushort *)(iVar2 + 6) = uVar1;
  }
  FUN_0c660c58();
  *piVar4 = 0;
  *(undefined2 *)((int)piVar4 + 5) = 1;
  return piVar4 + 2;
}



// FUN_0c660800 @ 0xc660800  (thumb)

int * FUN_0c660800(uint param_1)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1 < 0x40) {
    uVar4 = 0;
  }
  else {
    if (param_1 < 0x10c) {
      uVar4 = 1;
      piVar1 = (int *)FUN_0c660758(1);
      goto joined_r0x0c66088c;
    }
    if (299 < param_1) {
      return (int *)0x0;
    }
    uVar4 = 2;
  }
  piVar1 = (int *)FUN_0c660758(uVar4);
joined_r0x0c66088c:
  if (piVar1 != (int *)0x0) {
    return piVar1;
  }
  do {
    uVar4 = uVar4 + 1 & 0xff;
    iVar5 = uVar4 + 2;
    FUN_0c660c6c();
    if (*(ushort *)(iVar5 * 0x10 + 0x201279d8) < *(ushort *)(iVar5 * 0x10 + 0x201279d6)) {
      piVar1 = *(int **)(uVar4 * 0x10 + 0x201279ec);
      if ((piVar1 != (int *)0x0) ||
         ((iVar2 = FUN_0c660300(uVar4), iVar2 == 1 &&
          (piVar1 = *(int **)(uVar4 * 0x10 + 0x201279ec), piVar1 != (int *)0x0)))) {
        iVar2 = *piVar1;
        *(int *)(uVar4 * 0x10 + 0x201279ec) = iVar2;
        if (iVar2 == 0) {
          *(undefined4 *)(uVar4 * 0x10 + 0x201279f0) = 0;
        }
        iVar5 = iVar5 * 0x10;
        uVar3 = *(short *)(iVar5 + 0x201279d8) + 1;
        *(ushort *)(iVar5 + 0x201279d8) = uVar3;
        if (*(ushort *)(iVar5 + 0x201279da) < uVar3) {
          *(ushort *)(iVar5 + 0x201279da) = uVar3;
        }
        FUN_0c660c58();
        *piVar1 = 0;
        *(undefined2 *)((int)piVar1 + 5) = 1;
        return piVar1 + 2;
      }
      FUN_0c660c58();
    }
    else {
      FUN_0c660c58();
      piVar1 = (int *)FUN_0c660614(*(undefined2 *)(iVar5 * 0x10 + 0x201279d4));
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (uVar4 == 3) {
      return (int *)0x0;
    }
  } while( true );
}



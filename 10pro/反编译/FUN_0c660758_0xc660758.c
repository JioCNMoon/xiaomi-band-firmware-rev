// FUN_0c660758 @ 0xc660758  (thumb)

int * FUN_0c660758(uint param_1)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  
  if (3 < param_1) {
    return (int *)0x0;
  }
  iVar4 = param_1 + 2;
  FUN_0c660c6c();
  if (*(ushort *)(iVar4 * 0x10 + 0x201279d8) < *(ushort *)(iVar4 * 0x10 + 0x201279d6)) {
    piVar5 = *(int **)(param_1 * 0x10 + 0x201279ec);
    if ((piVar5 == (int *)0x0) &&
       ((iVar2 = FUN_0c660300(param_1), iVar2 != 1 ||
        (piVar5 = *(int **)(param_1 * 0x10 + 0x201279ec), piVar5 == (int *)0x0)))) {
      FUN_0c660c58();
      piVar1 = (int *)0x0;
    }
    else {
      iVar2 = *piVar5;
      *(int *)(param_1 * 0x10 + 0x201279ec) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 * 0x10 + 0x201279f0) = 0;
      }
      iVar4 = iVar4 * 0x10;
      uVar3 = *(short *)(iVar4 + 0x201279d8) + 1;
      *(ushort *)(iVar4 + 0x201279d8) = uVar3;
      if (*(ushort *)(iVar4 + 0x201279da) < uVar3) {
        *(ushort *)(iVar4 + 0x201279da) = uVar3;
      }
      FUN_0c660c58();
      piVar1 = piVar5 + 2;
      *piVar5 = 0;
      *(undefined2 *)((int)piVar5 + 5) = 1;
    }
    return piVar1;
  }
  FUN_0c660c58();
  piVar5 = (int *)FUN_0c660614(*(undefined2 *)(iVar4 * 0x10 + 0x201279d4));
  return piVar5;
}



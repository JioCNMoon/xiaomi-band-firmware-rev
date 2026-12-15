// FUN_0c99cb7c @ 0xc99cb7c  (thumb)

int * FUN_0c99cb7c(uint param_1)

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
      piVar1 = (int *)FUN_0c99cad4(1);
      goto joined_r0x0c99cc08;
    }
    if (299 < param_1) {
      return (int *)0x0;
    }
    uVar4 = 2;
  }
  piVar1 = (int *)FUN_0c99cad4(uVar4);
joined_r0x0c99cc08:
  if (piVar1 != (int *)0x0) {
    return piVar1;
  }
  do {
    uVar4 = uVar4 + 1 & 0xff;
    iVar5 = uVar4 + 2;
    FUN_0c99d024();
    if (*(ushort *)(iVar5 * 0x10 + 0x2011e544) < *(ushort *)(iVar5 * 0x10 + 0x2011e542)) {
      piVar1 = *(int **)(uVar4 * 0x10 + 0x2011e558);
      if ((piVar1 != (int *)0x0) ||
         ((iVar2 = FUN_0c99c67c(uVar4), iVar2 == 1 &&
          (piVar1 = *(int **)(uVar4 * 0x10 + 0x2011e558), piVar1 != (int *)0x0)))) {
        iVar2 = *piVar1;
        *(int *)(uVar4 * 0x10 + 0x2011e558) = iVar2;
        if (iVar2 == 0) {
          *(undefined4 *)(uVar4 * 0x10 + 0x2011e55c) = 0;
        }
        iVar5 = iVar5 * 0x10;
        uVar3 = *(short *)(iVar5 + 0x2011e544) + 1;
        *(ushort *)(iVar5 + 0x2011e544) = uVar3;
        if (*(ushort *)(iVar5 + 0x2011e546) < uVar3) {
          *(ushort *)(iVar5 + 0x2011e546) = uVar3;
        }
        FUN_0c99d00c();
        *piVar1 = 0;
        *(undefined2 *)((int)piVar1 + 5) = 1;
        return piVar1 + 2;
      }
      FUN_0c99d00c();
    }
    else {
      FUN_0c99d00c();
      piVar1 = (int *)FUN_0c99c990(*(undefined2 *)(iVar5 * 0x10 + 0x2011e540));
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (uVar4 == 3) {
      return (int *)0x0;
    }
  } while( true );
}



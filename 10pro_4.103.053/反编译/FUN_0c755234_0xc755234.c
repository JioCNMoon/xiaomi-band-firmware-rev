// FUN_0c755234 @ 0xc755234  (thumb)

void FUN_0c755234(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((piRam2010d494 == (int *)0x0) || ((char)piRam2010d494[6] == '\0')) {
    return;
  }
  iVar5 = func_0x0c596428(*(undefined4 *)piRam2010d494[5]);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  if ((piRam2010d494 != (int *)0x0) && (*piRam2010d494 != 0)) {
    for (iVar2 = FUN_0c889dc4(); iVar3 = FUN_0c889dd4(*piRam2010d494), iVar2 <= iVar3;
        iVar2 = iVar2 + 1) {
      iVar3 = FUN_0c889e20(*piRam2010d494,iVar2);
      if (iVar3 != 0) {
        iVar4 = FUN_0c889de4(*piRam2010d494,iVar3);
        iVar1 = iVar4 * 0x18;
        if (((-1 < iVar4) && (iVar4 < iRam2010d388)) &&
           (*(undefined **)(iVar1 + 0x2010d39c) == &UNK_0c75529d)) {
          *(char *)(iVar1 + 0x2010d398) = (char)iVar5;
          FUN_0c5f7534(iVar3,0,*(undefined4 *)(iVar4 * 0x18 + 0x2010d38c),
                       *(undefined4 *)(iVar1 + 0x2010d390),0,iVar5);
          return;
        }
      }
    }
  }
  return;
}



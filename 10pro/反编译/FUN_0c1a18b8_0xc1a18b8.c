// FUN_0c1a18b8 @ 0xc1a18b8  (thumb)

undefined4 FUN_0c1a18b8(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  if (iRam20102f0c == 0) {
    iVar2 = 0xcca8;
    piVar1 = (int *)0x20102f10;
    piVar5 = (int *)0x2ccdfe10;
    do {
      iVar4 = 0xcca8;
      piVar3 = (int *)0x2ccdf490;
      do {
        if (iVar2 == iVar4) {
          *piVar1 = iVar2;
          piVar1 = piVar1 + 1;
          break;
        }
        piVar3 = piVar3 + 4;
        iVar4 = *piVar3;
      } while (iVar4 != 0);
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
    } while ((iVar2 != 0) && (piVar1 < (int *)0x2010316c));
    *piVar1 = 0;
    iRam20102f0c = 1;
  }
  return 0x20102f10;
}



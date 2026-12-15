// FUN_0ca90168 @ 0xca90168  (thumb)

undefined4 FUN_0ca90168(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  if (iRam2013acfc == 0) {
    iVar2 = 0xcca8;
    piVar1 = (int *)0x2013ad00;
    piVar5 = (int *)0x2ce386d0;
    do {
      iVar4 = 0xcca8;
      piVar3 = (int *)0x2ce37d50;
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
    } while ((iVar2 != 0) && (piVar1 < (int *)0x2013af5c));
    *piVar1 = 0;
    iRam2013acfc = 1;
  }
  return 0x2013ad00;
}



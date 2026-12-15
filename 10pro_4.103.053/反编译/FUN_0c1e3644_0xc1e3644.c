// FUN_0c1e3644 @ 0xc1e3644  (thumb)

undefined4 FUN_0c1e3644(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_0ca4ef40(6,0,0x2cbcea58,0x2cbcb8a4,0x2cbf5198,0x2cd78db4);
  if (iRam200fe324 != 0) {
    FUN_0c278508(iRam200fe324,0xc1e2b75);
    iRam200fe324 = 0;
  }
  if (iRam200fe320 != 0) {
    FUN_0c278508(iRam200fe320,0xc1e2b75);
    iRam200fe320 = 0;
  }
  if (iRam200fe328 != 0) {
    uVar3 = FUN_0c1d9c60();
    FUN_0c350750(uVar3,iRam200fe328);
    iRam200fe328 = 0;
  }
  piVar4 = (int *)*piRam200cece8;
  piVar2 = piRam200cece8;
  while (piVar1 = piVar4, piVar2 != (int *)0x200cece8) {
    piVar4 = (int *)piVar2[1];
    piVar1[1] = (int)piVar4;
    *piVar4 = *piVar2;
    FUN_0ca57f88();
    piVar4 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  piVar4 = (int *)*piRam200cece0;
  piVar2 = piRam200cece0;
  while (piVar1 = piVar4, piVar2 != (int *)0x200cece0) {
    piVar4 = (int *)piVar2[1];
    piVar1[1] = (int)piVar4;
    *piVar4 = *piVar2;
    FUN_0ca57f88();
    piVar4 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  return 0;
}



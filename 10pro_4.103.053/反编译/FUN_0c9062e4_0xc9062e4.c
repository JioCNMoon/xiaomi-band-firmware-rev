// FUN_0c9062e4 @ 0xc9062e4  (thumb)

undefined4 FUN_0c9062e4(void)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  
  FUN_0ca4ef40(6,0,0x2ccd83d8,0x2ccd82d4,0x2ce05c4c);
  if (iRam20119858 != 0) {
    FUN_0c8ee588();
    iRam20119858 = 0;
  }
  if (iRam20119864 != 0) {
    FUN_0c8d961c();
    iRam20119864 = 0;
  }
  FUN_0ca4ef40(6,0,0x2ccd83f4,0x2ccd82d4,0x2ce05cd8);
  if (iRam20119788 != 0) {
    func_0x0c596ec8();
    iRam20119788 = 0;
  }
  FUN_0c90efc4(9);
  FUN_0c390d98(&UNK_0c9067cd,0);
  uVar4 = 0;
  if (*pcRam20101308 != '\0') {
    pcVar3 = pcRam20101308 + 0x10;
    for (piVar1 = (int *)func_0x0c597308(pcVar3); piVar1 != (int *)0x0;
        piVar1 = (int *)func_0x0c597628(pcVar3,piVar1,iVar2,piVar1,unaff_r4)) {
      iVar2 = *piVar1;
      if ((iVar2 == 0xc9062b1) && (iVar2 = piVar1[1], iVar2 == 0)) {
        uVar4 = 1;
        *(undefined1 *)(piVar1 + 2) = 1;
      }
    }
  }
  return uVar4;
}



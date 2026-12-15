// FUN_0c860a20 @ 0xc860a20  (thumb)

void FUN_0c860a20(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = FUN_0c85fd14(0x200eadc0,0x2cc527fc);
  if (iVar2 == 0) {
    piVar4 = piRam200ead90;
    if (piRam200ead90 != (int *)0x200ead90) {
      do {
        iVar2 = func_0x0c597140(piVar4 + 0x12,0x2cc527fc);
        if ((iVar2 == 0) && (piVar4[0x22] != 0)) {
          FUN_0ca4ef40(6,0,0x2ccbf764,0x2cc56d34,0x2cdf8aa8);
          (*(code *)piVar4[0x22])
                    (*(undefined1 *)(iRam201166a8 + 0x44),iRam201166a8 + 0x4c,piVar4[-1]);
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x200ead90);
      return;
    }
  }
  else {
    uVar1 = *(undefined1 *)(iRam201166a8 + 0x44);
    if (piRam200ead90 != (int *)0x200ead90) {
      piVar4 = piRam200ead90;
      do {
        iVar3 = func_0x0c597140(piVar4 + 0x12,iVar2 + 8);
        if ((iVar3 == 0) && ((code *)piVar4[0x22] != (code *)0x0)) {
          (*(code *)piVar4[0x22])(uVar1,iVar2,piVar4[-1]);
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x200ead90);
    }
  }
  return;
}



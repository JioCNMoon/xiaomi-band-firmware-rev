// FUN_0c1dddf4 @ 0xc1dddf4  (thumb)

int FUN_0c1dddf4(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  if (piRam200cec68 == (int *)0x200cec68) {
    return 0;
  }
  if (param_1 == 0) {
    iVar4 = 0;
    piVar3 = piRam200cec68;
    do {
      if ((*(char *)((int)piVar3 + 0x52) == '\x01') && (*(char *)((int)piVar3 + 0x71) == '\0')) {
        iVar4 = iVar4 + 1;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x200cec68);
    return iVar4;
  }
  iVar4 = 0;
  piVar3 = piRam200cec68;
  do {
    if (*(char *)((int)piVar3 + 0x52) == '\x01') {
      if (*(char *)((int)piVar3 + 0x71) == '\0') {
        uVar1 = FUN_0c1d9c60();
        uVar2 = FUN_0c34a3f0(uVar1,piVar3 + 2);
        if ((uVar2 & 0x201f00) == 0x200400) {
          uVar1 = FUN_0c347c5c(piVar3 + 2);
          FUN_0ca4ef40(6,0,0x2cbcd284,0x2cbcb8a4,0x2cbe98d4,0x2cd785c8,uVar1,uVar2);
        }
        else {
          iVar4 = iVar4 + 1;
        }
      }
    }
    piVar3 = (int *)*piVar3;
  } while (piVar3 != (int *)0x200cec68);
  return iVar4;
}



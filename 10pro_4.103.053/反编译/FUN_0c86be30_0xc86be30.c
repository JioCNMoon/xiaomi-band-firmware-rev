// FUN_0c86be30 @ 0xc86be30  (thumb)

void FUN_0c86be30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    return;
  }
  piVar1 = (int *)FUN_0c86ba04();
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x200eaec8;
    while (param_1 != piVar1[5]) {
      piVar1 = (int *)piVar1[0x13];
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
  }
  if (*(char *)((int)piVar1 + 0x2f) == '\x04') {
    return;
  }
  if (sRam20116898 != 0) {
    piVar2 = (int *)FUN_0c869b94();
    piVar4 = piVar1;
    if (piVar2 == piVar1) {
      do {
        if ((code *)piVar4[0x18] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c86bf50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)piVar4[0x18])(piVar1,param_2);
          return;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      return;
    }
    if (piVar2 != (int *)0x0) {
      if ((piVar2[10] != 0) && (piVar2[0xe] != 0)) {
        FUN_0c870414();
      }
      if ((piVar1[10] != 0) && (piVar1[0xe] != 0)) {
        FUN_0c870414();
      }
      if (piVar2[0xe] != 0) {
        FUN_0c86a19c(piVar2,piVar2[0xe],1);
      }
      if ((*(byte *)((int)piVar2 + 0x2e) < 4) && (sRam20116898 != 0)) {
        iVar3 = FUN_0c869b94();
        FUN_0c86b548(piVar1,param_2);
        if ((iVar3 == 0) || (*(char *)(iVar3 + 0x2f) == '\x04')) goto LAB_0c86bf24;
        FUN_0c86acc4(iVar3);
        if (piVar2[0xe] != 0) {
          FUN_0c86a19c(piVar2,piVar2[0xe],0);
        }
      }
      else {
        FUN_0c86b548(piVar1,param_2);
LAB_0c86bf24:
        if (piVar2[0xe] != 0) {
          FUN_0c86a19c(piVar2,piVar2[0xe],0);
        }
      }
      *(undefined1 *)(piVar2 + 9) = uRam200eae8d;
      goto LAB_0c86bed6;
    }
  }
  if ((piVar1[10] != 0) && (piVar1[0xe] != 0)) {
    FUN_0c870414();
  }
  FUN_0c86b548(piVar1,param_2);
  piVar2 = (int *)0x0;
LAB_0c86bed6:
  FUN_0c86a460(piVar1,param_3,piVar2,param_4);
  FUN_0c86927c(piVar1);
  uRam201168ac = 0;
  return;
}



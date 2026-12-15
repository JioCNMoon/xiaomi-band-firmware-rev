// FUN_0c997028 @ 0xc997028  (thumb)

void FUN_0c997028(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  int *piVar5;
  
  if (param_1 == 0) {
    uStack_4 = param_4;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,0x2ccf20c0,apuStack_24);
    }
    return;
  }
  cVar1 = *(char *)(param_1 + 1);
  if (cVar1 == '\x05') {
LAB_0c997082:
    if (pcRam2011e464 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c99708a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam2011e464)();
      return;
    }
  }
  else {
    if (0x2b < (byte)(cVar1 - 0x18U)) {
      return;
    }
    switch(cVar1) {
    case '\x18':
    case '5':
    case '6':
    case '@':
      goto LAB_0c997082;
    case '0':
      if (pcRam2011e460 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c997096. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam2011e460)(0x30);
        return;
      }
      break;
    case 'C':
      if ((*(char *)(param_1 + 2) == '\x01') && (*(char *)(param_1 + 3) == '\"')) {
        piVar4 = (int *)0x2011e450;
        do {
          piVar5 = piVar4 + 1;
          if ((*piVar4 != 0) && (pcVar3 = *(code **)(*piVar4 + 0x28), pcVar3 != (code *)0x0)) {
            (*pcVar3)(0x43,4);
          }
          piVar4 = piVar5;
        } while (piVar5 != (int *)0x2011e45c);
        return;
      }
    }
  }
  return;
}



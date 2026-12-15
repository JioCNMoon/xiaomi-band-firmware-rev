// FUN_0c9978b8 @ 0xc9978b8  (thumb)

void FUN_0c9978b8(int param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  int *piVar4;
  
  if (param_1 == 0) {
    uStack_4 = 0x2ce11f9c;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,0x2ccf23c8,apuStack_24);
    }
    return;
  }
  if ((((*(char *)(param_1 + 1) == '6') && (*(char *)(param_1 + 2) == '\t')) &&
      (*(char *)(param_1 + 0xb) == '\x01')) && (*(char *)(param_1 + 3) == '\x18')) {
    piVar3 = (int *)0x2011e450;
    do {
      piVar4 = piVar3 + 1;
      if ((*piVar3 != 0) && (pcVar2 = *(code **)(*piVar3 + 0x2c), pcVar2 != (code *)0x0)) {
        (*pcVar2)(0x36,0xc,param_1);
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x2011e45c);
  }
  return;
}



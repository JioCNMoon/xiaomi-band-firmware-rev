// FUN_0c84b5cc @ 0xc84b5cc  (thumb)

void FUN_0c84b5cc(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0ca4ef40(6,0,0x2ccbbfcc,0x2ccbb310,0x2cdefb78);
  piVar3 = *(int **)(param_1 + 0x44);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    if (piVar3[0x17b] != 0) {
      func_0x0c596ec8();
      piVar3[0x17b] = 0;
    }
    piVar1 = piVar3;
    do {
      iVar2 = piVar1[7];
      if (iVar2 != 0) {
        func_0x0c5966b0(iVar2,0);
        func_0x0c597090(iVar2,0);
        *(undefined4 *)(iVar2 + 0x18) = 0;
      }
      piVar1 = piVar1 + 0x34;
    } while (piVar1 != piVar3 + 0x16c);
    if (*piVar3 != 0) {
      FUN_0c842268();
      *piVar3 = 0;
    }
    (*(code *)0x1c066089)(piVar3);
    return;
  }
  return;
}



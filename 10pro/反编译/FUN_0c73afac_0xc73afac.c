// FUN_0c73afac @ 0xc73afac  (thumb)

int * FUN_0c73afac(int param_1,undefined4 *param_2,undefined1 param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  uStack_19 = 3;
  uStack_1c = *(undefined2 *)(param_2 + 1);
  uStack_20 = *param_2;
  iVar3 = *(int *)(*piRam2013bdb4 + 8);
  if (iVar3 != 0) {
    uStack_1a = param_3;
    if (param_1 == 0) {
      do {
        iVar1 = EndKernPairs(iVar3 + 0x38,&uStack_20);
        if (iVar1 != 0) {
          for (piVar2 = *(int **)(*piRam2013bdb4 + 0x10); piVar2 != (int *)0x0;
              piVar2 = (int *)piVar2[-2]) {
            if ((iVar3 == piVar2[1]) && (*(byte *)(piVar2 + 3) == param_4)) {
              return piVar2;
            }
          }
        }
        iVar3 = *(int *)(iVar3 + -8);
      } while (iVar3 != 0);
    }
    else {
      do {
        iVar1 = EndKernPairs(iVar3 + 0x38,&uStack_20);
        if (iVar1 != 0) {
          for (piVar2 = *(int **)(*piRam2013bdb4 + 0x10); piVar2 != (int *)0x0;
              piVar2 = (int *)piVar2[-2]) {
            if (((param_1 == *piVar2) && (piVar2[1] == iVar3)) && (*(byte *)(piVar2 + 3) == param_4)
               ) {
              return piVar2;
            }
          }
        }
        iVar3 = *(int *)(iVar3 + -8);
      } while (iVar3 != 0);
    }
  }
  return (int *)0x0;
}



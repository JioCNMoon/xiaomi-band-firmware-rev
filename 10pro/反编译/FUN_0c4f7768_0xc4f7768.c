// FUN_0c4f7768 @ 0xc4f7768  (thumb)

int * FUN_0c4f7768(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  if (param_1 != (int *)0x0) {
    piVar3 = (int *)((int)param_1 + 5);
    piVar5 = (int *)((int)piVar3 + *param_1 * 0x12);
    if ((*param_1 * 9 & 0x7fffffffU) == 0) {
      param_1 = (int *)0x0;
    }
    else {
      uVar4 = 0;
      do {
        iVar1 = FUN_0c4f7726(piVar3,param_2);
        uVar2 = uVar4;
        if ((iVar1 != 0) && (uVar2 = uVar4 + 1 & 0xffff, param_3 == uVar4)) {
          return piVar3;
        }
        piVar3 = (int *)((int)piVar3 + 0x12);
        uVar4 = uVar2;
      } while (piVar3 != piVar5);
      param_1 = (int *)0x0;
    }
  }
  return param_1;
}



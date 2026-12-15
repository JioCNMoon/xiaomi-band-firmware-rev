// FUN_0c7a1ee0 @ 0xc7a1ee0  (thumb)

void FUN_0c7a1ee0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  short sVar4;
  int *piVar5;
  undefined1 auStack_60 [64];
  
  if (param_2 != 0) {
    piVar3 = param_1 + 2;
    piVar5 = (int *)((int)piVar3 + *param_1 * 0x12);
    if ((*param_1 * 9 & 0x7fffffffU) != 0) {
      sVar4 = 0;
      piVar2 = piVar3;
      do {
        iVar1 = *piVar2;
        piVar2 = (int *)((int)piVar2 + 0x12);
        if (iVar1 == 0x44) {
          sVar4 = sVar4 + 1;
        }
      } while (piVar5 != piVar2);
      if (sVar4 == 0) {
        sVar4 = 0;
        piVar2 = piVar3;
        do {
          iVar1 = *piVar2;
          piVar2 = (int *)((int)piVar2 + 0x12);
          if (iVar1 == 0x43) {
            sVar4 = sVar4 + 1;
          }
        } while (piVar5 != piVar2);
        if (sVar4 == 0) {
          return;
        }
      }
      func_0x0c596e18(auStack_60,0,0x40);
      do {
        if (*piVar3 == 0x45) goto LAB_0c7a1f30;
        piVar3 = (int *)((int)piVar3 + 0x12);
      } while (piVar5 != piVar3);
      piVar3 = (int *)0x0;
LAB_0c7a1f30:
      FUN_0c7a1b40(param_1,piVar3,auStack_60,0x40);
      FUN_0ca4ee20(param_2,auStack_60,param_3);
    }
  }
  return;
}



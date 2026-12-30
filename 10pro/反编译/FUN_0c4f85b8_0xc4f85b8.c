// FUN_0c4f85b8 @ 0xc4f85b8  (thumb)

void FUN_0c4f85b8(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)param_1[7];
  if (piVar1 != (int *)0x0) {
    iVar4 = (int)piVar1 + 5;
    if (*piVar1 * 0x12 != 0) {
      do {
        iVar2 = FUN_0c4f7726(iVar4,param_2);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar4 + 5) = 2;
        }
        iVar4 = iVar4 + 0x12;
        piVar1 = (int *)param_1[7];
      } while (iVar4 != (int)piVar1 + *piVar1 * 0x12 + 5);
    }
    uVar3 = FUN_0c4f7738(piVar1,param_2);
    FUN_0c4f5d24(*param_1,param_2,2,0);
    FUN_0c4f8138(*param_1,param_1[7],uVar3,1);
  }
  iVar4 = FUN_0c4f766c(param_2,0x3a);
  if (iVar4 != 0) {
    FUN_0c981584(0xf000a,param_1,1);
  }
  return;
}



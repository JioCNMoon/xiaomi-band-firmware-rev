// FUN_0c65f238 @ 0xc65f238  (thumb)

void FUN_0c65f238(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)param_2[1];
  *(int **)(*param_2 + 4) = piVar1;
  *piVar1 = *param_2;
  if (param_2[4] != 0) {
    FUN_0ca57f88();
  }
  if (param_2[3] != 0) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88(param_2);
  if (piRam20106cd0 != (int *)0x20106cd0) {
    iVar2 = 0;
    piVar1 = piRam20106cd0;
    do {
      piVar1 = (int *)*piVar1;
      iVar2 = iVar2 + 1;
    } while (piVar1 != (int *)0x20106cd0);
    iVar3 = iVar2;
    FUN_0ca4ef40(6,0,0x2cc5812c,0x2cc58100,0x2cdcb92c,iVar2);
    piVar1 = piRam20106cd0;
    if (iVar2 != 0) {
      if ((piRam20106cd0 == (int *)0x20106cd0) || (piRam20106cd0 == (int *)0x0)) {
        FUN_0ca4ef40(3,0,0x2cc58148,0x2cc58100,0x2cdcb92c,iVar3);
        return;
      }
      FUN_0c8eea70(0xc65f1f9,piRam20106cd0,0xc65f239,piRam20106cd0);
      FUN_0ca4ef40(6,0,0x2cc5816c,0x2cc58100,0x2cdcb92c,piVar1[4]);
    }
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc5812c,0x2cc58100,0x2cdcb92c,0);
  return;
}



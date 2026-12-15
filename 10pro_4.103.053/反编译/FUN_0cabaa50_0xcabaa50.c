// FUN_0cabaa50 @ 0xcabaa50  (thumb)

int * FUN_0cabaa50(int param_1)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  
  iVar5 = *(int *)(param_1 + 0x70);
  uVar1 = FUN_0caaf2b4(0x2cd0bc7c);
  if (3 < uVar1) {
    iVar7 = *(int *)(param_1 + 0x70);
    FUN_0c1e80b8(*(undefined4 *)(iVar7 + 0xe8));
    iVar3 = *(int *)(param_1 + 0x68);
    if (param_1 + 100 == iVar3) {
      sVar2 = 0;
    }
    else {
      sVar2 = 0;
      do {
        iVar3 = *(int *)(iVar3 + 4);
        sVar2 = sVar2 + 1;
      } while (param_1 + 100 != iVar3);
    }
    FUN_0c1e80ec(*(undefined4 *)(iVar7 + 0xe8));
    FUN_0c1e805c(0x2cd0bd90,sVar2);
  }
  FUN_0c1e80b8(*(undefined4 *)(iVar5 + 0xe8));
  piVar4 = *(int **)(param_1 + 0x68);
  while (piVar4 != (int *)(param_1 + 100)) {
    while( true ) {
      if (piVar4 == (int *)0x0) goto LAB_0cabaad4;
      piVar8 = piVar4 + -1;
      if ((piVar4[-1] != 0) && (*(short *)(piVar4[-1] + 10) == 1)) {
        uVar1 = FUN_0caaf2b4(0x2cd0bc7c);
        if (3 < uVar1) {
          FUN_0c1e805c(0x2cd0bdf8);
          FUN_0c1e80ec(*(undefined4 *)(iVar5 + 0xe8));
          return piVar8;
        }
        goto LAB_0cabaad8;
      }
      uVar1 = FUN_0caaf2b4(0x2cd0bc7c);
      if (1 < uVar1) {
        FUN_0c1e805c(0x2cd0bdb8);
      }
      puVar6 = (undefined4 *)piVar4[-1];
      if (puVar6 == (undefined4 *)0x0) break;
      FUN_0caaf5fc(*puVar6);
      FUN_0c914ef4(puVar6);
      iVar3 = *piVar4;
      piVar4[-1] = 0;
      *(int *)piVar4[1] = iVar3;
      *(int *)(iVar3 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
      FUN_0c914ef4(piVar8);
      piVar4 = *(int **)(param_1 + 0x68);
      if ((int *)(param_1 + 100) == piVar4) goto LAB_0cabaad4;
    }
    iVar3 = *piVar4;
    *(int *)piVar4[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    FUN_0c914ef4(piVar8);
    piVar4 = *(int **)(param_1 + 0x68);
  }
LAB_0cabaad4:
  piVar8 = (int *)0x0;
LAB_0cabaad8:
  FUN_0c1e80ec(*(undefined4 *)(iVar5 + 0xe8));
  return piVar8;
}



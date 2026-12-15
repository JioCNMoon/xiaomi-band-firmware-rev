// FUN_0c1453c0 @ 0xc1453c0  (thumb)

void FUN_0c1453c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if ((param_1 == 0) && (param_1 = iRam20101320, iRam20101320 == 0)) {
    FUN_0c175ce8(2,0x2cbda804,0x359,0x2cd8112c,0x2cbda978);
  }
  else {
    *(undefined4 *)(param_1 + 0x2fc) = param_2;
    if ((((*(int *)(param_1 + 0x2d0) == 4) &&
         (iVar1 = FUN_0c143fc0(**(undefined4 **)(param_1 + 0x2b4)), iVar1 == 0)) &&
        (iVar1 = FUN_0c143fc0(*(undefined4 *)(*(int *)(param_1 + 0x2b4) + 4)), iVar1 == 0)) &&
       (iVar1 = FUN_0c143fc0(*(undefined4 *)(*(int *)(param_1 + 0x2b4) + 8)), iVar1 == 0)) {
      piVar2 = (int *)**(int **)(param_1 + 0x2b4);
      if (0 < iRam20101540) {
        return;
      }
      if (piVar2 == (int *)0x0) {
        FUN_0c1446a4();
      }
      else {
        FUN_0c143e98();
      }
      puVar3 = (undefined4 *)FUN_0c145444();
      if (puVar3 == (undefined4 *)0x0) {
        return;
      }
      func_0x0c195d74(piVar2);
      piVar4 = (int *)*piVar2;
      if ((*piVar4 != 0) && ((int)((uint)*(byte *)((int)piVar4 + 0x22) << 0x1b) < 0)) {
        *piVar2 = *piVar4;
        FUN_0c17d814();
      }
      *piVar2 = (int)piVar4;
      puVar5 = (undefined4 *)puVar3[1];
      if (puVar5 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)puVar5[1];
        if (puVar6 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)puVar6[1];
          if (puVar7 != (undefined4 *)0x0) {
            if (puVar7[1] != 0) {
              FUN_0c17d7b0(puVar7[1],piVar2);
            }
            if ((code *)*puVar7 != (code *)0x0) {
              (*(code *)*puVar7)(puVar7,piVar2);
            }
          }
          if ((code *)*puVar6 != (code *)0x0) {
            (*(code *)*puVar6)(puVar6,piVar2);
          }
        }
        if ((code *)*puVar5 != (code *)0x0) {
          (*(code *)*puVar5)(puVar5,piVar2);
        }
      }
      if ((code *)*puVar3 == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c17d882. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar3)(puVar3,piVar2);
      return;
    }
  }
  return;
}



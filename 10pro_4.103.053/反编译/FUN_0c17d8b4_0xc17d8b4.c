// FUN_0c17d8b4 @ 0xc17d8b4  (thumb)

void FUN_0c17d8b4(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (0 < iRam20101540) {
    return;
  }
  if (param_1 == (int *)0x0) {
    FUN_0c1446a4();
  }
  else {
    FUN_0c143e98();
  }
  puVar1 = (undefined4 *)FUN_0c145444();
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c195d74(param_1);
    piVar2 = (int *)*param_1;
    if ((*piVar2 != 0) && ((int)((uint)*(byte *)((int)piVar2 + 0x22) << 0x1b) < 0)) {
      *param_1 = *piVar2;
      FUN_0c17d814();
    }
    *param_1 = (int)piVar2;
    puVar3 = (undefined4 *)puVar1[1];
    if (puVar3 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)puVar3[1];
      if (puVar4 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)puVar4[1];
        if (puVar5 != (undefined4 *)0x0) {
          if (puVar5[1] != 0) {
            FUN_0c17d7b0(puVar5[1],param_1);
          }
          if ((code *)*puVar5 != (code *)0x0) {
            (*(code *)*puVar5)(puVar5,param_1);
          }
        }
        if ((code *)*puVar4 != (code *)0x0) {
          (*(code *)*puVar4)(puVar4,param_1);
        }
      }
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)(puVar3,param_1);
      }
    }
    if ((code *)*puVar1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c17d882. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar1)(puVar1,param_1);
      return;
    }
    return;
  }
  return;
}



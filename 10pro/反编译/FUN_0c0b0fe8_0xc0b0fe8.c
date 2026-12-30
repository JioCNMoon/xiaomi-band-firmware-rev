// FUN_0c0b0fe8 @ 0xc0b0fe8  (thumb)

void FUN_0c0b0fe8(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  piVar1 = (int *)*param_2;
  if ((*piVar1 != 0) && ((int)((uint)*(byte *)((int)piVar1 + 0x22) << 0x1b) < 0)) {
    *param_2 = *piVar1;
    FUN_0c0b0fe8();
  }
  *param_2 = (int)piVar1;
  puVar2 = (undefined4 *)param_1[1];
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)puVar2[1];
    if (puVar3 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)puVar3[1];
      if (puVar4 != (undefined4 *)0x0) {
        if (puVar4[1] != 0) {
          FUN_0c0b0f8c(puVar4[1],param_2);
        }
        if ((code *)*puVar4 != (code *)0x0) {
          (*(code *)*puVar4)(puVar4,param_2);
        }
      }
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)(puVar3,param_2);
      }
    }
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(puVar2,param_2);
    }
  }
  if ((code *)*param_1 != (code *)0x0) {
    (*(code *)*param_1)(param_1,param_2);
  }
  return;
}



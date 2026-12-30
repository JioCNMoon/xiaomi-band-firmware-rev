// FUN_0c0b0f8c @ 0xc0b0f8c  (thumb)

void FUN_0c0b0f8c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = (undefined4 *)param_1[1];
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)puVar2[1];
    if (puVar3 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)puVar3[1];
      if (puVar4 != (undefined4 *)0x0) {
        if (puVar4[1] != 0) {
          FUN_0c0b0f8c();
        }
        pcVar1 = (code *)*puVar4;
        if (pcVar1 != (code *)0x0) {
          (*pcVar1)(puVar4,param_2,param_3,pcVar1,param_4);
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



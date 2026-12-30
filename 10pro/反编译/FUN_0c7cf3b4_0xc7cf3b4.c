// FUN_0c7cf3b4 @ 0xc7cf3b4  (thumb)

void FUN_0c7cf3b4(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(iVar1 + 0xb4);
    if (puVar2 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar2;
      if (puVar3 != (undefined4 *)0x0) {
        piVar4 = (int *)*puVar3;
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c7cf224();
          }
          if (piVar4[1] != 0) {
            FUN_0c7cf224();
          }
          FUN_0c688864(piVar4,0x18);
        }
        piVar4 = (int *)puVar3[1];
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c7cf224();
          }
          if (piVar4[1] != 0) {
            FUN_0c7cf224();
          }
          FUN_0c688864(piVar4,0x18);
        }
        FUN_0c688864(puVar3,0x18);
      }
      puVar3 = (undefined4 *)puVar2[1];
      if (puVar3 != (undefined4 *)0x0) {
        piVar4 = (int *)*puVar3;
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c7cf224();
          }
          if (piVar4[1] != 0) {
            FUN_0c7cf224();
          }
          FUN_0c688864(piVar4,0x18);
        }
        piVar4 = (int *)puVar3[1];
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c7cf224();
          }
          if (piVar4[1] != 0) {
            FUN_0c7cf224();
          }
          FUN_0c688864(piVar4,0x18);
        }
        FUN_0c688864(puVar3,0x18);
      }
      FUN_0c688864(puVar2,0x18);
    }
    FUN_0c688864(iVar1,0xbc);
  }
  return;
}



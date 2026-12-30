// FUN_0c365ae8 @ 0xc365ae8  (thumb)

void FUN_0c365ae8(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(iVar1 + 0x10);
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c365080();
        }
        if (piVar3[1] != 0) {
          FUN_0c365080();
        }
        FUN_0c688864(piVar3,0x18);
      }
      puVar4 = (undefined4 *)puVar2[1];
      if (puVar4 != (undefined4 *)0x0) {
        piVar3 = (int *)*puVar4;
        if (piVar3 != (int *)0x0) {
          if (*piVar3 != 0) {
            FUN_0c365080();
          }
          if (piVar3[1] != 0) {
            FUN_0c365080();
          }
          FUN_0c688864(piVar3,0x18);
        }
        piVar3 = (int *)puVar4[1];
        if (piVar3 != (int *)0x0) {
          if (*piVar3 != 0) {
            FUN_0c365080();
          }
          if (piVar3[1] != 0) {
            FUN_0c365080();
          }
          FUN_0c688864(piVar3,0x18);
        }
        FUN_0c688864(puVar4,0x18);
      }
      FUN_0c688864(puVar2,0x18);
    }
    FUN_0c688864(iVar1,0xac);
  }
  return;
}



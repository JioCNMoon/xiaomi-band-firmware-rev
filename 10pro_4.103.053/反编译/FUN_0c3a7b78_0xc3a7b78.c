// FUN_0c3a7b78 @ 0xc3a7b78  (thumb)

int FUN_0c3a7b78(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  FUN_0c3a7a54();
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3a5430();
        }
        if (piVar3[1] != 0) {
          FUN_0c3a5430();
        }
        FUN_0c9c1eac(piVar3,0x18);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3a5430();
        }
        if (piVar3[1] != 0) {
          FUN_0c3a5430();
        }
        FUN_0c9c1eac(piVar3,0x18);
      }
      FUN_0c9c1eac(puVar2,0x18);
    }
    puVar2 = (undefined4 *)puVar1[1];
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3a5430();
        }
        if (piVar3[1] != 0) {
          FUN_0c3a5430();
        }
        FUN_0c9c1eac(piVar3,0x18);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3a5430();
        }
        if (piVar3[1] != 0) {
          FUN_0c3a5430();
        }
        FUN_0c9c1eac(piVar3,0x18);
      }
      FUN_0c9c1eac(puVar2,0x18);
    }
    FUN_0c9c1eac(puVar1,0x18);
  }
  return param_1;
}



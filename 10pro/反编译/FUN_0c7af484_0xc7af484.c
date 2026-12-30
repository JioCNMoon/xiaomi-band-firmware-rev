// FUN_0c7af484 @ 0xc7af484  (thumb)

int FUN_0c7af484(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  FUN_0c7af368();
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7aec1c();
        }
        if (piVar3[1] != 0) {
          FUN_0c7aec1c();
        }
        FUN_0c688864(piVar3,0x14);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7aec1c();
        }
        if (piVar3[1] != 0) {
          FUN_0c7aec1c();
        }
        FUN_0c688864(piVar3,0x14);
      }
      FUN_0c688864(puVar2,0x14);
    }
    puVar2 = (undefined4 *)puVar1[1];
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7aec1c();
        }
        if (piVar3[1] != 0) {
          FUN_0c7aec1c();
        }
        FUN_0c688864(piVar3,0x14);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7aec1c();
        }
        if (piVar3[1] != 0) {
          FUN_0c7aec1c();
        }
        FUN_0c688864(piVar3,0x14);
      }
      FUN_0c688864(puVar2,0x14);
    }
    FUN_0c688864(puVar1,0x14);
  }
  return param_1;
}



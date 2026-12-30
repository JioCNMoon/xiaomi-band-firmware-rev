// FUN_0c7af368 @ 0xc7af368  (thumb)

void FUN_0c7af368(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = *(int **)(param_1 + 8);
  do {
    while( true ) {
      if (piVar5 == (int *)(param_1 + 0xc)) {
        puVar2 = *(undefined4 **)(param_1 + 0xc);
        if (puVar2 != (undefined4 *)0x0) {
          puVar4 = (undefined4 *)*puVar2;
          if (puVar4 != (undefined4 *)0x0) {
            piVar5 = (int *)*puVar4;
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                FUN_0c7aec1c();
              }
              if (piVar5[1] != 0) {
                FUN_0c7aec1c();
              }
              FUN_0c688864(piVar5,0x14);
            }
            piVar5 = (int *)puVar4[1];
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                FUN_0c7aec1c();
              }
              if (piVar5[1] != 0) {
                FUN_0c7aec1c();
              }
              FUN_0c688864(piVar5,0x14);
            }
            FUN_0c688864(puVar4,0x14);
          }
          puVar4 = (undefined4 *)puVar2[1];
          if (puVar4 != (undefined4 *)0x0) {
            piVar5 = (int *)*puVar4;
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                FUN_0c7aec1c();
              }
              if (piVar5[1] != 0) {
                FUN_0c7aec1c();
              }
              FUN_0c688864(piVar5,0x14);
            }
            piVar5 = (int *)puVar4[1];
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                FUN_0c7aec1c();
              }
              if (piVar5[1] != 0) {
                FUN_0c7aec1c();
              }
              FUN_0c688864(piVar5,0x14);
            }
            FUN_0c688864(puVar4,0x14);
          }
          FUN_0c688864(puVar2,0x14);
        }
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(int **)(param_1 + 8) = (int *)(param_1 + 0xc);
        return;
      }
      iVar3 = piVar5[4];
      if (iVar3 != 0) {
        FUN_0c7af044(iVar3);
        FUN_0c688864(iVar3,0x48);
      }
      piVar1 = (int *)piVar5[1];
      if ((int *)piVar5[1] == (int *)0x0) break;
      do {
        piVar5 = piVar1;
        piVar1 = (int *)*piVar5;
      } while (piVar1 != (int *)0x0);
    }
    do {
      piVar1 = (int *)piVar5[2];
      bVar6 = piVar5 == (int *)*piVar1;
      piVar5 = piVar1;
      if (bVar6) break;
      piVar5 = (int *)piVar1[2];
    } while (piVar1 != (int *)*piVar5);
  } while( true );
}



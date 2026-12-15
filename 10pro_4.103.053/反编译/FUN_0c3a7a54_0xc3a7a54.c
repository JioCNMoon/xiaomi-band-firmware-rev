// FUN_0c3a7a54 @ 0xc3a7a54  (thumb)

void FUN_0c3a7a54(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  
  piVar4 = *(int **)(param_1 + 8);
  do {
    while( true ) {
      if ((int *)(param_1 + 0xc) == piVar4) {
        puVar1 = *(undefined4 **)(param_1 + 0xc);
        if (puVar1 != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)*puVar1;
          if (puVar3 != (undefined4 *)0x0) {
            piVar4 = (int *)*puVar3;
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c3a5430();
              }
              if (piVar4[1] != 0) {
                FUN_0c3a5430();
              }
              FUN_0c9c1eac(piVar4,0x18);
            }
            piVar4 = (int *)puVar3[1];
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c3a5430();
              }
              if (piVar4[1] != 0) {
                FUN_0c3a5430();
              }
              FUN_0c9c1eac(piVar4,0x18);
            }
            FUN_0c9c1eac(puVar3,0x18);
          }
          puVar3 = (undefined4 *)puVar1[1];
          if (puVar3 != (undefined4 *)0x0) {
            piVar4 = (int *)*puVar3;
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c3a5430();
              }
              if (piVar4[1] != 0) {
                FUN_0c3a5430();
              }
              FUN_0c9c1eac(piVar4,0x18);
            }
            piVar4 = (int *)puVar3[1];
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c3a5430();
              }
              if (piVar4[1] != 0) {
                FUN_0c3a5430();
              }
              FUN_0c9c1eac(piVar4,0x18);
            }
            FUN_0c9c1eac(puVar3,0x18);
          }
          FUN_0c9c1eac(puVar1,0x18);
        }
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(int **)(param_1 + 8) = (int *)(param_1 + 0xc);
        return;
      }
      if (piVar4[5] != 0) {
        FUN_0c3a6d64();
        FUN_0c9c1eac(piVar4[5],0x28);
      }
      piVar2 = (int *)piVar4[1];
      if ((int *)piVar4[1] == (int *)0x0) break;
      do {
        piVar4 = piVar2;
        piVar2 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
    }
    do {
      piVar2 = (int *)piVar4[2];
      bVar5 = piVar4 == (int *)*piVar2;
      piVar4 = piVar2;
      if (bVar5) break;
      piVar4 = (int *)piVar2[2];
    } while (piVar2 != (int *)*piVar4);
  } while( true );
}



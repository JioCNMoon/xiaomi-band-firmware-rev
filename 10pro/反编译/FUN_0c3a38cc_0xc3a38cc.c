// FUN_0c3a38cc @ 0xc3a38cc  (thumb)

undefined4 * FUN_0c3a38cc(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  
  *param_1 = 0x2cd13150;
  puVar2 = (undefined4 *)param_1[0x17];
  do {
    while( true ) {
      if (param_1 + 0x18 == puVar2) {
        puVar2 = (undefined4 *)param_1[0x18];
        if (puVar2 != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)*puVar2;
          if (puVar3 != (undefined4 *)0x0) {
            piVar4 = (int *)*puVar3;
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c3a373c();
              }
              if (piVar4[1] != 0) {
                FUN_0c3a373c();
              }
              FUN_0c688864(piVar4,0x18);
            }
            piVar4 = (int *)puVar3[1];
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c3a373c();
              }
              if (piVar4[1] != 0) {
                FUN_0c3a373c();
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
                FUN_0c3a373c();
              }
              if (piVar4[1] != 0) {
                FUN_0c3a373c();
              }
              FUN_0c688864(piVar4,0x18);
            }
            piVar4 = (int *)puVar3[1];
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c3a373c();
              }
              if (piVar4[1] != 0) {
                FUN_0c3a373c();
              }
              FUN_0c688864(piVar4,0x18);
            }
            FUN_0c688864(puVar3,0x18);
          }
          FUN_0c688864(puVar2,0x18);
        }
        iVar1 = param_1[0x14];
        if (iVar1 != 0) {
          param_1[0x15] = iVar1;
          FUN_0c688864(iVar1,param_1[0x16] - iVar1);
        }
        return param_1;
      }
      if ((int *)puVar2[5] != (int *)0x0) {
        (**(code **)(*(int *)puVar2[5] + 4))();
      }
      puVar3 = (undefined4 *)puVar2[1];
      if ((undefined4 *)puVar2[1] == (undefined4 *)0x0) break;
      do {
        puVar2 = puVar3;
        puVar3 = (undefined4 *)*puVar2;
      } while ((undefined4 *)*puVar2 != (undefined4 *)0x0);
    }
    do {
      puVar3 = (undefined4 *)puVar2[2];
      bVar5 = puVar2 == (undefined4 *)*puVar3;
      puVar2 = puVar3;
      if (bVar5) break;
      puVar2 = (undefined4 *)puVar3[2];
    } while (puVar3 != (undefined4 *)*puVar2);
  } while( true );
}



// FUN_0c5a69c4 @ 0xc5a69c4  (thumb)

undefined4 * FUN_0c5a69c4(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  
  *param_1 = 0x2cdbe4ac;
  puVar3 = (undefined4 *)param_1[0x19];
  do {
    while( true ) {
      if (param_1 + 0x1a == puVar3) {
        puVar3 = (undefined4 *)param_1[0x1a];
        if (puVar3 != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)*puVar3;
          if (puVar2 != (undefined4 *)0x0) {
            piVar4 = (int *)*puVar2;
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c5a6830();
              }
              if (piVar4[1] != 0) {
                FUN_0c5a6830();
              }
              FUN_0c9c1eac(piVar4,0x18);
            }
            piVar4 = (int *)puVar2[1];
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c5a6830();
              }
              if (piVar4[1] != 0) {
                FUN_0c5a6830();
              }
              FUN_0c9c1eac(piVar4,0x18);
            }
            FUN_0c9c1eac(puVar2,0x18);
          }
          puVar2 = (undefined4 *)puVar3[1];
          if (puVar2 != (undefined4 *)0x0) {
            piVar4 = (int *)*puVar2;
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c5a6830();
              }
              if (piVar4[1] != 0) {
                FUN_0c5a6830();
              }
              FUN_0c9c1eac(piVar4,0x18);
            }
            piVar4 = (int *)puVar2[1];
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c5a6830();
              }
              if (piVar4[1] != 0) {
                FUN_0c5a6830();
              }
              FUN_0c9c1eac(piVar4,0x18);
            }
            FUN_0c9c1eac(puVar2,0x18);
          }
          FUN_0c9c1eac(puVar3,0x18);
        }
        iVar1 = param_1[0x16];
        if (iVar1 != 0) {
          param_1[0x17] = iVar1;
          FUN_0c9c1eac(iVar1,param_1[0x18] - iVar1);
        }
        return param_1;
      }
      piVar4 = (int *)puVar3[5];
      if (piVar4 != (int *)0x0) {
        if (*(code **)(*piVar4 + 4) == (code *)0xc5a656d) {
          *piVar4 = 0x2cdbe824;
          FUN_0c2874e0(piVar4[8]);
          FUN_0c9c1eac(piVar4,0x24);
        }
        else {
          (**(code **)(*piVar4 + 4))(piVar4);
        }
      }
      puVar2 = (undefined4 *)puVar3[1];
      if ((undefined4 *)puVar3[1] == (undefined4 *)0x0) break;
      do {
        puVar3 = puVar2;
        puVar2 = (undefined4 *)*puVar3;
      } while (puVar2 != (undefined4 *)0x0);
    }
    do {
      puVar2 = (undefined4 *)puVar3[2];
      bVar5 = puVar3 == (undefined4 *)*puVar2;
      puVar3 = puVar2;
      if (bVar5) break;
      puVar3 = (undefined4 *)puVar2[2];
    } while (puVar2 != (undefined4 *)*puVar3);
  } while( true );
}



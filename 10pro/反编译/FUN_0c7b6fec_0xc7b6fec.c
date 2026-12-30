// FUN_0c7b6fec @ 0xc7b6fec  (thumb)

void FUN_0c7b6fec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint *puVar6;
  bool bVar7;
  
  puVar1 = (uint *)charger_abnormal_publish(param_2);
  if ((byte)puVar1[5] != 0) {
    *(undefined4 *)(puVar1[6] + 0x10) = 0;
    FUN_0c228758(puVar1[6]);
  }
  if (puVar1[10] != 0) {
    FUN_0c2239dc();
    FUN_0c21b874(puVar1[10],&UNK_0c875ff9);
    puVar1[10] = 0;
    if (puVar1[0xb] != 0xffffffff) {
      FUN_0c7b604c(2,0x2cc8dec4,0x2cbaa1fc,0x11e,param_4);
      puVar1[0xb] = 0xffffffff;
    }
  }
  puVar3 = (uint *)puVar1[7];
  do {
    while( true ) {
      if (puVar3 == puVar1 + 8) {
        if (puVar1[0x10] != 0) {
          FUN_0c7a1cc4();
          puVar1[0x10] = 0;
        }
        puVar2 = (undefined4 *)puVar1[8];
        if (puVar2 != (undefined4 *)0x0) {
          puVar4 = (undefined4 *)*puVar2;
          if (puVar4 != (undefined4 *)0x0) {
            piVar5 = (int *)*puVar4;
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                FUN_0c7b6070();
              }
              if (piVar5[1] != 0) {
                FUN_0c7b6070();
              }
              FUN_0c688864(piVar5,0x14);
            }
            if (puVar4[1] != 0) {
              FUN_0c7b6070();
            }
            FUN_0c688864(puVar4,0x14);
          }
          puVar4 = (undefined4 *)puVar2[1];
          if (puVar4 != (undefined4 *)0x0) {
            piVar5 = (int *)*puVar4;
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                FUN_0c7b6070();
              }
              if (piVar5[1] != 0) {
                FUN_0c7b6070();
              }
              FUN_0c688864(piVar5,0x14);
            }
            if (puVar4[1] != 0) {
              FUN_0c7b6070();
            }
            FUN_0c688864(puVar4,0x14);
          }
          FUN_0c688864(puVar2,0x14);
        }
        if ((int)((uint)(byte)*puVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar1[2],*puVar1 & 0xfffffffe);
          FUN_0c688864(puVar1,0x48);
          return;
        }
        FUN_0c688864(puVar1,0x48);
        return;
      }
      puVar6 = (uint *)puVar3[4];
      if ((undefined4 *)puVar6[4] != (undefined4 *)0x0) {
        *(undefined4 *)puVar6[4] = 0;
        FUN_0c21b874(puVar6[4],&UNK_0c875ff9);
      }
      FUN_0c7b604c(2,0x2cc8df04,0x2cbaa1fc,0x12a);
      if ((int)((uint)(byte)*puVar6 << 0x1f) < 0) {
        FUN_0c688864(puVar6[2],*puVar6 & 0xfffffffe);
      }
      FUN_0c688864(puVar6,0x18);
      puVar6 = (uint *)puVar3[1];
      if ((uint *)puVar3[1] == (uint *)0x0) break;
      do {
        puVar3 = puVar6;
        puVar6 = (uint *)*puVar3;
      } while (puVar6 != (uint *)0x0);
    }
    do {
      puVar6 = (uint *)puVar3[2];
      bVar7 = puVar3 == (uint *)*puVar6;
      puVar3 = puVar6;
      if (bVar7) break;
      puVar3 = (uint *)puVar6[2];
    } while (puVar6 != (uint *)*puVar3);
  } while( true );
}



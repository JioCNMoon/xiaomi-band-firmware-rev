// heartrate_guidance_ok_click_cb_10 @ 0xc3d9454  (thumb)

void heartrate_guidance_ok_click_cb_10(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint *puVar6;
  bool bVar7;
  
  FUN_0c3d83c4(1,0x2cc19260,0x2cc19240,0x34c);
  puVar1 = (uint *)FUN_0c3a094c(param_2);
  if ((byte)puVar1[5] != 0) {
    *(undefined4 *)(puVar1[6] + 0x10) = 0;
    FUN_0c2865f8(puVar1[6]);
  }
  if (puVar1[10] != 0) {
    FUN_0c280a18();
    FUN_0c278508(puVar1[10],0xc3d83b5);
    puVar1[10] = 0;
    if (puVar1[0xb] != 0xffffffff) {
      FUN_0c3d840c(2,0x2cc19290,0x2cc5fba4,0x12e);
      puVar1[0xb] = 0xffffffff;
    }
  }
  puVar3 = (uint *)puVar1[7];
  do {
    while( true ) {
      if (puVar3 == puVar1 + 8) {
        if (puVar1[0x10] != 0) {
          FUN_0c3a067c();
          puVar1[0x10] = 0;
        }
        puVar2 = (undefined4 *)puVar1[8];
        if (puVar2 != (undefined4 *)0x0) {
          puVar4 = (undefined4 *)*puVar2;
          if (puVar4 != (undefined4 *)0x0) {
            piVar5 = (int *)*puVar4;
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                FUN_0c3d8430();
              }
              if (piVar5[1] != 0) {
                FUN_0c3d8430();
              }
              FUN_0c9c1eac(piVar5,0x14);
            }
            if (puVar4[1] != 0) {
              FUN_0c3d8430();
            }
            FUN_0c9c1eac(puVar4,0x14);
          }
          puVar4 = (undefined4 *)puVar2[1];
          if (puVar4 != (undefined4 *)0x0) {
            piVar5 = (int *)*puVar4;
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                FUN_0c3d8430();
              }
              if (piVar5[1] != 0) {
                FUN_0c3d8430();
              }
              FUN_0c9c1eac(piVar5,0x14);
            }
            if (puVar4[1] != 0) {
              FUN_0c3d8430();
            }
            FUN_0c9c1eac(puVar4,0x14);
          }
          FUN_0c9c1eac(puVar2,0x14);
        }
        if ((int)((uint)(byte)*puVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar1[2],*puVar1 & 0xfffffffe);
        }
        FUN_0c9c1e9c(puVar1,0x48);
        return;
      }
      puVar6 = (uint *)puVar3[4];
      if ((undefined4 *)puVar6[4] != (undefined4 *)0x0) {
        *(undefined4 *)puVar6[4] = 0;
        FUN_0c278508(puVar6[4],0xc3d83b5);
      }
      FUN_0c3d840c(2,0x2cc192d0,0x2cc5fba4,0x13a);
      if ((int)((uint)(byte)*puVar6 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar6[2],*puVar6 & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar6,0x18);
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



// FUN_0c7a5eb6 @ 0xc7a5eb6  (thumb)

undefined4 * FUN_0c7a5eb6(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  *param_1 = 0x2cda2cc0;
  param_1[2] = param_2;
  FUN_0c7a5d90();
  piVar4 = (int *)param_1[7];
  piVar8 = param_1 + 6;
  piVar7 = (int *)piVar4[1];
  if (piVar4 != piVar8) {
    do {
      FUN_0c7a53a8(2,0x2cc8922c,0x2cc89294,0xc4,piVar4,*(undefined4 *)(piVar4[6] + 4));
      bVar9 = piVar8 != piVar7;
      piVar4 = piVar7;
      piVar7 = (int *)piVar7[1];
    } while (bVar9);
    piVar8 = (int *)param_1[7];
  }
  iVar1 = param_1[6];
  *piVar8 = iVar1;
  *(undefined4 *)(iVar1 + 4) = param_1[7];
  param_1[6] = 0;
  param_1[7] = 0;
  puVar5 = (undefined4 *)param_1[0x11];
  do {
    while( true ) {
      if (puVar5 == param_1 + 0x12) {
        FUN_0c7af484(param_1 + 0x1d);
        puVar5 = (undefined4 *)param_1[0x15];
        puVar3 = (undefined4 *)param_1[0x16];
        param_1[0x19] = 0;
        uVar2 = (int)puVar3 - (int)puVar5;
        while (8 < uVar2) {
          FUN_0c688864(*puVar5,0xff0);
          puVar3 = (undefined4 *)param_1[0x16];
          puVar5 = (undefined4 *)(param_1[0x15] + 4);
          param_1[0x15] = puVar5;
          uVar2 = (int)puVar3 - (int)puVar5;
        }
        if ((int)uVar2 >> 2 == 1) {
          param_1[0x18] = 0x55;
        }
        else if ((int)uVar2 >> 2 == 2) {
          param_1[0x18] = 0xaa;
        }
        if (puVar5 == puVar3) goto LAB_0c7a5f92;
        do {
          puVar6 = puVar5 + 1;
          FUN_0c688864(*puVar5,0xff0);
          puVar5 = puVar6;
        } while (puVar6 != puVar3);
        puVar5 = (undefined4 *)param_1[0x15];
        puVar3 = (undefined4 *)param_1[0x16];
        if (puVar5 != puVar3) {
          do {
            puVar3 = puVar3 + -1;
            param_1[0x16] = puVar3;
LAB_0c7a5f92:
          } while (puVar5 != puVar3);
        }
        iVar1 = param_1[0x14];
        if (iVar1 != 0) {
          FUN_0c688864(iVar1,param_1[0x17] - iVar1);
        }
        puVar5 = (undefined4 *)param_1[0x12];
        if (puVar5 != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)*puVar5;
          if (puVar3 != (undefined4 *)0x0) {
            piVar4 = (int *)*puVar3;
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c7a53d0();
              }
              if (piVar4[1] != 0) {
                FUN_0c7a53d0();
              }
              if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar4,0x24);
            }
            piVar4 = (int *)puVar3[1];
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c7a53d0();
              }
              if (piVar4[1] != 0) {
                FUN_0c7a53d0();
              }
              if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar4,0x24);
            }
            if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
              FUN_0c688864(puVar3[6],puVar3[4] & 0xfffffffe);
            }
            FUN_0c688864(puVar3,0x24);
          }
          piVar4 = (int *)puVar5[1];
          if (piVar4 != (int *)0x0) {
            if (*piVar4 != 0) {
              FUN_0c7a53d0();
            }
            if (piVar4[1] != 0) {
              FUN_0c7a53d0();
            }
            if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
              FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
            }
            FUN_0c688864(piVar4,0x24);
          }
          if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
            FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
          }
          FUN_0c688864(puVar5,0x24);
        }
        return param_1;
      }
      if ((code *)puVar5[8] != (code *)0x0) {
        (*(code *)puVar5[8])(puVar5[7]);
      }
      puVar3 = (undefined4 *)puVar5[1];
      if ((undefined4 *)puVar5[1] == (undefined4 *)0x0) break;
      do {
        puVar5 = puVar3;
        puVar3 = (undefined4 *)*puVar5;
      } while (puVar3 != (undefined4 *)0x0);
    }
    do {
      puVar3 = (undefined4 *)puVar5[2];
      bVar9 = puVar5 == (undefined4 *)*puVar3;
      puVar5 = puVar3;
      if (bVar9) break;
      puVar5 = (undefined4 *)puVar3[2];
    } while (puVar3 != (undefined4 *)*puVar5);
  } while( true );
}



// FUN_0c3a29a2 @ 0xc3a29a2  (thumb)

undefined4 * FUN_0c3a29a2(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  bool bVar8;
  
  *param_1 = 0x2cda467c;
  param_1[5] = param_2;
  FUN_0c3a2874();
  piVar4 = (int *)param_1[10];
  piVar7 = (int *)piVar4[1];
  if (param_1 + 9 != piVar4) {
    do {
      FUN_0c3a1b68(2,0x2cc0b708,0x2cc0b770,0xc3,piVar4,*(undefined4 *)(piVar4[7] + 4));
      bVar8 = param_1 + 9 != piVar7;
      piVar4 = piVar7;
      piVar7 = (int *)piVar7[1];
    } while (bVar8);
    piVar4 = (int *)param_1[10];
  }
  iVar1 = param_1[9];
  *piVar4 = iVar1;
  *(undefined4 *)(iVar1 + 4) = param_1[10];
  param_1[9] = 0;
  param_1[10] = 0;
  puVar5 = (undefined4 *)param_1[0x14];
  do {
    while( true ) {
      if (puVar5 == param_1 + 0x15) {
        FUN_0c3a4fa4(param_1 + 0x21);
        puVar5 = (undefined4 *)param_1[0x18];
        puVar3 = (undefined4 *)param_1[0x19];
        param_1[0x1c] = 0;
        uVar2 = (int)puVar3 - (int)puVar5;
        while (8 < uVar2) {
          FUN_0c9c1eac(*puVar5,0xff0);
          puVar3 = (undefined4 *)param_1[0x19];
          puVar5 = (undefined4 *)(param_1[0x18] + 4);
          param_1[0x18] = puVar5;
          uVar2 = (int)puVar3 - (int)puVar5;
        }
        if ((int)uVar2 >> 2 == 1) {
          param_1[0x1b] = 0x55;
        }
        else if ((int)uVar2 >> 2 == 2) {
          param_1[0x1b] = 0xaa;
        }
        if (puVar5 == puVar3) goto LAB_0c3a2a7c;
        do {
          puVar6 = puVar5 + 1;
          FUN_0c9c1eac(*puVar5,0xff0);
          puVar5 = puVar6;
        } while (puVar6 != puVar3);
        puVar5 = (undefined4 *)param_1[0x18];
        puVar3 = (undefined4 *)param_1[0x19];
        if (puVar5 != puVar3) {
          do {
            puVar3 = puVar3 + -1;
            param_1[0x19] = puVar3;
LAB_0c3a2a7c:
          } while (puVar5 != puVar3);
        }
        iVar1 = param_1[0x17];
        if (iVar1 != 0) {
          FUN_0c9c1eac(iVar1,param_1[0x1a] - iVar1);
        }
        puVar5 = (undefined4 *)param_1[0x15];
        if (puVar5 != (undefined4 *)0x0) {
          piVar4 = (int *)*puVar5;
          if (piVar4 != (int *)0x0) {
            if (*piVar4 != 0) {
              FUN_0c3a1b90();
            }
            if (piVar4[1] != 0) {
              FUN_0c3a1b90();
            }
            if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
              FUN_0c9c1eac(piVar4[6],piVar4[4] & 0xfffffffe);
            }
            FUN_0c9c1eac(piVar4,0x24);
          }
          piVar4 = (int *)puVar5[1];
          if (piVar4 != (int *)0x0) {
            if (*piVar4 != 0) {
              FUN_0c3a1b90();
            }
            if (piVar4[1] != 0) {
              FUN_0c3a1b90();
            }
            if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
              FUN_0c9c1eac(piVar4[6],piVar4[4] & 0xfffffffe);
            }
            FUN_0c9c1eac(piVar4,0x24);
          }
          if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
            FUN_0c9c1eac(puVar5[6],puVar5[4] & 0xfffffffe);
          }
          FUN_0c9c1eac(puVar5,0x24);
        }
        puVar5 = (undefined4 *)param_1[3];
        if (puVar5 != (undefined4 *)0x0) {
          piVar4 = (int *)*puVar5;
          if (piVar4 != (int *)0x0) {
            if (*piVar4 != 0) {
              FUN_0c3a1e9c();
            }
            if (piVar4[1] != 0) {
              FUN_0c3a1e9c();
            }
            if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
              FUN_0c9c1eac(piVar4[6],piVar4[4] & 0xfffffffe);
            }
            FUN_0c9c1eac(piVar4,0x20);
          }
          piVar4 = (int *)puVar5[1];
          if (piVar4 != (int *)0x0) {
            if (*piVar4 != 0) {
              FUN_0c3a1e9c();
            }
            if (piVar4[1] != 0) {
              FUN_0c3a1e9c();
            }
            if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
              FUN_0c9c1eac(piVar4[6],piVar4[4] & 0xfffffffe);
            }
            FUN_0c9c1eac(piVar4,0x20);
          }
          if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
            FUN_0c9c1eac(puVar5[6],puVar5[4] & 0xfffffffe);
          }
          FUN_0c9c1eac(puVar5,0x20);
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
      bVar8 = puVar5 == (undefined4 *)*puVar3;
      puVar5 = puVar3;
      if (bVar8) break;
      puVar5 = (undefined4 *)puVar3[2];
    } while (puVar3 != (undefined4 *)*puVar5);
  } while( true );
}



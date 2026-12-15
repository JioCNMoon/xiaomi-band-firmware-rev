// FUN_0c3adf40 @ 0xc3adf40  (thumb)

undefined4 * FUN_0c3adf40(undefined4 *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int *piVar1;
  undefined4 extraout_r1_03;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined8 uVar10;
  
  *param_1 = 0x2cda491c;
  if (-1 < *(char *)((int)param_1 + 0x13)) {
    FUN_0c3adb60();
    param_2 = extraout_r1;
  }
  puVar4 = (undefined4 *)param_1[0x17];
joined_r0x0c3adf64:
  if (puVar4 != param_1 + 0x18) {
    if ((code *)param_1[0x1a] != (code *)0x0) {
      (*(code *)param_1[0x1a])(param_1[0x1b],puVar4[4],1);
      param_2 = extraout_r1_00;
    }
    puVar8 = (undefined4 *)puVar4[5];
    if (puVar8 != (undefined4 *)0x0) {
      piVar3 = (int *)puVar8[3];
      piVar1 = puVar8 + 2;
joined_r0x0c3adf92:
      if (piVar3 != piVar1) {
        do {
          piVar5 = (int *)piVar3[2];
          uVar6 = piVar3[3];
          uVar7 = *puVar8;
          if (0xfffffff4 < uVar6) {
            FUN_0c271450(uVar7,param_2,piVar5,uVar6);
            iVar2 = *piVar5;
            *piVar5 = iVar2 + -1;
            param_2 = extraout_r1_01;
            if (iVar2 + -1 < 1) goto code_r0x0c3adfc2;
          }
          piVar3 = (int *)piVar3[1];
          if (piVar1 == piVar3) break;
        } while( true );
      }
      if (puVar8[4] != 0) {
        piVar3 = (int *)puVar8[3];
        piVar5 = *(int **)(puVar8[2] + 4);
        *(int **)(*piVar3 + 4) = piVar5;
        *piVar5 = *piVar3;
        puVar8[4] = 0;
        if (piVar1 != piVar3) {
          do {
            piVar5 = (int *)piVar3[1];
            FUN_0c9c1eac(piVar3,0x10);
            piVar3 = piVar5;
          } while (piVar1 != piVar5);
          if (puVar8[4] != 0) {
            piVar3 = (int *)puVar8[3];
            piVar1 = *(int **)(puVar8[2] + 4);
            *(int **)(*piVar3 + 4) = piVar1;
            *piVar1 = *piVar3;
            puVar8[4] = 0;
            while (piVar5 != piVar3) {
              piVar1 = (int *)piVar3[1];
              FUN_0c9c1eac(piVar3,0x10);
              piVar3 = piVar1;
            }
          }
        }
      }
      FUN_0c9c1eac(puVar8,0x14);
      param_2 = extraout_r1_03;
    }
    puVar8 = (undefined4 *)puVar4[1];
    if ((undefined4 *)puVar4[1] == (undefined4 *)0x0) {
      do {
        puVar8 = (undefined4 *)puVar4[2];
        bVar9 = puVar4 == (undefined4 *)*puVar8;
        puVar4 = puVar8;
        if (bVar9) break;
        puVar4 = (undefined4 *)puVar8[2];
      } while (puVar8 != (undefined4 *)*puVar4);
    }
    else {
      do {
        puVar4 = puVar8;
        puVar8 = (undefined4 *)*puVar4;
      } while (puVar8 != (undefined4 *)0x0);
    }
    goto joined_r0x0c3adf64;
  }
  puVar4 = (undefined4 *)param_1[0x18];
  if (puVar4 != (undefined4 *)0x0) {
    piVar3 = (int *)*puVar4;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c3a9d6c();
      }
      if (piVar3[1] != 0) {
        FUN_0c3a9d6c();
      }
      FUN_0c9c1eac(piVar3,0x18);
    }
    piVar3 = (int *)puVar4[1];
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c3a9d6c();
      }
      if (piVar3[1] != 0) {
        FUN_0c3a9d6c();
      }
      FUN_0c9c1eac(piVar3,0x18);
    }
    FUN_0c9c1eac(puVar4,0x18);
  }
  puVar4 = (undefined4 *)param_1[0x13];
  do {
    if (puVar4 == param_1 + 0x14) {
      puVar4 = (undefined4 *)param_1[0x14];
      if (puVar4 != (undefined4 *)0x0) {
        puVar8 = (undefined4 *)*puVar4;
        if (puVar8 != (undefined4 *)0x0) {
          piVar3 = (int *)*puVar8;
          if (piVar3 != (int *)0x0) {
            if (*piVar3 != 0) {
              FUN_0c3a9bd8();
            }
            if (piVar3[1] != 0) {
              FUN_0c3a9bd8();
            }
            FUN_0c9c1eac(piVar3,0x18);
          }
          piVar3 = (int *)puVar8[1];
          if (piVar3 != (int *)0x0) {
            if (*piVar3 != 0) {
              FUN_0c3a9bd8();
            }
            if (piVar3[1] != 0) {
              FUN_0c3a9bd8();
            }
            FUN_0c9c1eac(piVar3,0x18);
          }
          FUN_0c9c1eac(puVar8,0x18);
        }
        puVar8 = (undefined4 *)puVar4[1];
        if (puVar8 != (undefined4 *)0x0) {
          piVar3 = (int *)*puVar8;
          if (piVar3 != (int *)0x0) {
            if (*piVar3 != 0) {
              FUN_0c3a9bd8();
            }
            if (piVar3[1] != 0) {
              FUN_0c3a9bd8();
            }
            FUN_0c9c1eac(piVar3,0x18);
          }
          piVar3 = (int *)puVar8[1];
          if (piVar3 != (int *)0x0) {
            if (*piVar3 != 0) {
              FUN_0c3a9bd8();
            }
            if (piVar3[1] != 0) {
              FUN_0c3a9bd8();
            }
            FUN_0c9c1eac(piVar3,0x18);
          }
          FUN_0c9c1eac(puVar8,0x18);
        }
        FUN_0c9c1eac(puVar4,0x18);
      }
      FUN_0c3a7b78(param_1 + 0xd);
      FUN_0c3a1938(param_1);
      return param_1;
    }
    uVar10 = FUN_0c3a00f0(*(undefined4 *)(*(int *)(param_1[7] + 0xc) + 0x14));
    uVar7 = (undefined4)uVar10;
    puVar8 = (undefined4 *)puVar4[5];
    piVar3 = (int *)*puVar8;
    uVar6 = puVar8[1];
    if (uVar6 < 0xfffffff5) {
LAB_0c3ae0be:
      FUN_0c9c1eac(puVar8,0x10);
    }
    else {
      FUN_0c271450(uVar7,(int)((ulonglong)uVar10 >> 0x20),piVar3,uVar6);
      iVar2 = *piVar3;
      *piVar3 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c217620(uVar7,uVar7,piVar3,uVar6);
      }
      puVar8 = (undefined4 *)puVar4[5];
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c3ae0be;
    }
    puVar8 = (undefined4 *)puVar4[1];
    if ((undefined4 *)puVar4[1] == (undefined4 *)0x0) {
      do {
        puVar8 = (undefined4 *)puVar4[2];
        bVar9 = puVar4 == (undefined4 *)*puVar8;
        puVar4 = puVar8;
        if (bVar9) break;
        puVar4 = (undefined4 *)puVar8[2];
      } while (puVar8 != (undefined4 *)*puVar4);
    }
    else {
      do {
        puVar4 = puVar8;
        puVar8 = (undefined4 *)*puVar4;
      } while (puVar8 != (undefined4 *)0x0);
    }
  } while( true );
code_r0x0c3adfc2:
  FUN_0c217620(uVar7,extraout_r1_01,piVar5,uVar6);
  piVar3 = (int *)piVar3[1];
  param_2 = extraout_r1_02;
  goto joined_r0x0c3adf92;
}



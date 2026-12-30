// FUN_0c7b56ee @ 0xc7b56ee  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7b56ee(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 *puVar5;
  undefined4 *unaff_r9;
  int unaff_r11;
  
  do {
    if (param_1 != 0) {
      *(int **)(unaff_r7 + 4) = param_3;
      *(undefined4 **)(unaff_r7 + 8) = param_4;
      FUN_0c7b4768();
      param_3 = *(int **)(unaff_r7 + 4);
      param_4 = *(undefined4 **)(unaff_r7 + 8);
    }
    *(undefined4 **)(unaff_r7 + 8) = param_4;
    FUN_0c688864(param_3,0x14);
    param_4 = *(undefined4 **)(unaff_r7 + 8);
    do {
      FUN_0c688864(param_4,0x14);
      do {
        FUN_0c688864(unaff_r9,0x14);
        do {
          FUN_0c688864(unaff_r6,0x14);
          iVar1 = unaff_r4;
          do {
            unaff_r4 = unaff_r5;
            FUN_0c688864(iVar1,0x68);
            unaff_r5 = *(int *)(unaff_r4 + 0x50) + -0x4c;
            if (unaff_r11 == unaff_r4 + 0x4c) {
              puVar5 = *(undefined4 **)(unaff_r7 + 0xc);
              FUN_0c227154(*puVar5);
              FUN_0c7a1e68(puVar5,0);
              aod_alarm_cb(puVar5);
              return;
            }
            if (*(int *)(unaff_r4 + 0x54) != 0) {
              FUN_0c227128(*(int *)(unaff_r4 + 0x54),0);
              uVar4 = *(undefined4 *)(unaff_r4 + 4);
              FUN_0c7b4450(1,0x2cc8d54c);
              FUN_0c226c30(*(undefined4 *)(unaff_r4 + 0x54));
              iVar1 = FUN_0c7a20a0(uVar4,*(undefined4 *)(unaff_r4 + 0x14),_FUN_0c7b5788,0xca);
              if (iVar1 == 0) {
                FUN_0c7b4328(3,0x2cc8d594);
              }
              *(undefined4 *)(unaff_r4 + 0x54) = unaff_r8;
              *(undefined1 *)(unaff_r4 + 0xc) = 1;
            }
            if (*(int *)(unaff_r4 + 8) != 0) {
              FUN_0c7a1eac(*(int *)(unaff_r4 + 8),0);
              *(undefined4 *)(unaff_r4 + 8) = unaff_r8;
            }
            iVar1 = *(int *)(unaff_r4 + 0x4c);
            **(int **)(unaff_r4 + 0x50) = iVar1;
            *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(unaff_r4 + 0x50);
            *(undefined4 *)(unaff_r4 + 0x4c) = unaff_r8;
            *(undefined4 *)(unaff_r4 + 0x50) = unaff_r8;
            if ((int)((uint)*(byte *)(unaff_r4 + 0x58) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x60),*(uint *)(unaff_r4 + 0x58) & 0xfffffffe)
              ;
            }
            unaff_r6 = *(undefined4 **)(unaff_r4 + 0x44);
            iVar1 = unaff_r4;
          } while (unaff_r6 == (undefined4 *)0x0);
          puVar5 = (undefined4 *)*unaff_r6;
          if (puVar5 != (undefined4 *)0x0) {
            puVar3 = (undefined4 *)*puVar5;
            if (puVar3 != (undefined4 *)0x0) {
              piVar2 = (int *)*puVar3;
              if (piVar2 != (int *)0x0) {
                if (*piVar2 != 0) {
                  *(int **)(unaff_r7 + 4) = piVar2;
                  *(undefined4 **)(unaff_r7 + 8) = puVar3;
                  FUN_0c7b4768();
                  piVar2 = *(int **)(unaff_r7 + 4);
                  puVar3 = *(undefined4 **)(unaff_r7 + 8);
                }
                if (piVar2[1] != 0) {
                  *(int **)(unaff_r7 + 4) = piVar2;
                  *(undefined4 **)(unaff_r7 + 8) = puVar3;
                  FUN_0c7b4768();
                  piVar2 = *(int **)(unaff_r7 + 4);
                  puVar3 = *(undefined4 **)(unaff_r7 + 8);
                }
                *(undefined4 **)(unaff_r7 + 8) = puVar3;
                FUN_0c688864(piVar2,0x14);
                puVar3 = *(undefined4 **)(unaff_r7 + 8);
              }
              piVar2 = (int *)puVar3[1];
              if (piVar2 != (int *)0x0) {
                if (*piVar2 != 0) {
                  *(int **)(unaff_r7 + 4) = piVar2;
                  *(undefined4 **)(unaff_r7 + 8) = puVar3;
                  FUN_0c7b4768();
                  piVar2 = *(int **)(unaff_r7 + 4);
                  puVar3 = *(undefined4 **)(unaff_r7 + 8);
                }
                if (piVar2[1] != 0) {
                  *(int **)(unaff_r7 + 4) = piVar2;
                  *(undefined4 **)(unaff_r7 + 8) = puVar3;
                  FUN_0c7b4768();
                  piVar2 = *(int **)(unaff_r7 + 4);
                  puVar3 = *(undefined4 **)(unaff_r7 + 8);
                }
                *(undefined4 **)(unaff_r7 + 8) = puVar3;
                FUN_0c688864(piVar2,0x14);
                puVar3 = *(undefined4 **)(unaff_r7 + 8);
              }
              FUN_0c688864(puVar3,0x14);
            }
            puVar3 = (undefined4 *)puVar5[1];
            if (puVar3 != (undefined4 *)0x0) {
              piVar2 = (int *)*puVar3;
              if (piVar2 != (int *)0x0) {
                if (*piVar2 != 0) {
                  *(int **)(unaff_r7 + 4) = piVar2;
                  *(undefined4 **)(unaff_r7 + 8) = puVar3;
                  FUN_0c7b4768();
                  piVar2 = *(int **)(unaff_r7 + 4);
                  puVar3 = *(undefined4 **)(unaff_r7 + 8);
                }
                if (piVar2[1] != 0) {
                  *(int **)(unaff_r7 + 4) = piVar2;
                  *(undefined4 **)(unaff_r7 + 8) = puVar3;
                  FUN_0c7b4768();
                  piVar2 = *(int **)(unaff_r7 + 4);
                  puVar3 = *(undefined4 **)(unaff_r7 + 8);
                }
                *(undefined4 **)(unaff_r7 + 8) = puVar3;
                FUN_0c688864(piVar2,0x14);
                puVar3 = *(undefined4 **)(unaff_r7 + 8);
              }
              piVar2 = (int *)puVar3[1];
              if (piVar2 != (int *)0x0) {
                if (*piVar2 != 0) {
                  *(int **)(unaff_r7 + 4) = piVar2;
                  *(undefined4 **)(unaff_r7 + 8) = puVar3;
                  FUN_0c7b4768();
                  piVar2 = *(int **)(unaff_r7 + 4);
                  puVar3 = *(undefined4 **)(unaff_r7 + 8);
                }
                if (piVar2[1] != 0) {
                  *(int **)(unaff_r7 + 4) = piVar2;
                  *(undefined4 **)(unaff_r7 + 8) = puVar3;
                  FUN_0c7b4768();
                  piVar2 = *(int **)(unaff_r7 + 4);
                  puVar3 = *(undefined4 **)(unaff_r7 + 8);
                }
                *(undefined4 **)(unaff_r7 + 8) = puVar3;
                FUN_0c688864(piVar2,0x14);
                puVar3 = *(undefined4 **)(unaff_r7 + 8);
              }
              FUN_0c688864(puVar3,0x14);
            }
            FUN_0c688864(puVar5,0x14);
          }
          unaff_r9 = (undefined4 *)unaff_r6[1];
        } while (unaff_r9 == (undefined4 *)0x0);
        puVar5 = (undefined4 *)*unaff_r9;
        if (puVar5 != (undefined4 *)0x0) {
          piVar2 = (int *)*puVar5;
          if (piVar2 != (int *)0x0) {
            if (*piVar2 != 0) {
              *(int **)(unaff_r7 + 4) = piVar2;
              *(undefined4 **)(unaff_r7 + 8) = puVar5;
              FUN_0c7b4768();
              piVar2 = *(int **)(unaff_r7 + 4);
              puVar5 = *(undefined4 **)(unaff_r7 + 8);
            }
            if (piVar2[1] != 0) {
              *(int **)(unaff_r7 + 4) = piVar2;
              *(undefined4 **)(unaff_r7 + 8) = puVar5;
              FUN_0c7b4768();
              piVar2 = *(int **)(unaff_r7 + 4);
              puVar5 = *(undefined4 **)(unaff_r7 + 8);
            }
            *(undefined4 **)(unaff_r7 + 8) = puVar5;
            FUN_0c688864(piVar2,0x14);
            puVar5 = *(undefined4 **)(unaff_r7 + 8);
          }
          piVar2 = (int *)puVar5[1];
          if (piVar2 != (int *)0x0) {
            if (*piVar2 != 0) {
              *(int **)(unaff_r7 + 4) = piVar2;
              *(undefined4 **)(unaff_r7 + 8) = puVar5;
              FUN_0c7b4768();
              piVar2 = *(int **)(unaff_r7 + 4);
              puVar5 = *(undefined4 **)(unaff_r7 + 8);
            }
            if (piVar2[1] != 0) {
              *(int **)(unaff_r7 + 4) = piVar2;
              *(undefined4 **)(unaff_r7 + 8) = puVar5;
              FUN_0c7b4768();
              piVar2 = *(int **)(unaff_r7 + 4);
              puVar5 = *(undefined4 **)(unaff_r7 + 8);
            }
            *(undefined4 **)(unaff_r7 + 8) = puVar5;
            FUN_0c688864(piVar2,0x14);
            puVar5 = *(undefined4 **)(unaff_r7 + 8);
          }
          FUN_0c688864(puVar5,0x14);
        }
        param_4 = (undefined4 *)unaff_r9[1];
      } while (param_4 == (undefined4 *)0x0);
      piVar2 = (int *)*param_4;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          *(int **)(unaff_r7 + 4) = piVar2;
          *(undefined4 **)(unaff_r7 + 8) = param_4;
          FUN_0c7b4768();
          piVar2 = *(int **)(unaff_r7 + 4);
          param_4 = *(undefined4 **)(unaff_r7 + 8);
        }
        if (piVar2[1] != 0) {
          *(int **)(unaff_r7 + 4) = piVar2;
          *(undefined4 **)(unaff_r7 + 8) = param_4;
          FUN_0c7b4768();
          piVar2 = *(int **)(unaff_r7 + 4);
          param_4 = *(undefined4 **)(unaff_r7 + 8);
        }
        *(undefined4 **)(unaff_r7 + 8) = param_4;
        FUN_0c688864(piVar2,0x14);
        param_4 = *(undefined4 **)(unaff_r7 + 8);
      }
      param_3 = (int *)param_4[1];
    } while (param_3 == (int *)0x0);
    if (*param_3 != 0) {
      *(int **)(unaff_r7 + 4) = param_3;
      *(undefined4 **)(unaff_r7 + 8) = param_4;
      FUN_0c7b4768();
      param_3 = *(int **)(unaff_r7 + 4);
      param_4 = *(undefined4 **)(unaff_r7 + 8);
    }
    param_1 = param_3[1];
  } while( true );
}



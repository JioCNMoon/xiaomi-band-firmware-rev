/* get_gesture_dir @ 0xc7e2b70 */

void get_gesture_dir(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int *unaff_r4;
  int *piVar3;
  int unaff_r5;
  int *unaff_r6;
  undefined4 *puVar4;
  bool bVar5;
  
  do {
    piVar3 = (int *)unaff_r4[2];
    if (param_3 != (int *)*piVar3) goto LAB_0c7e2b64;
    do {
      while( true ) {
        if (piVar3 == unaff_r6) {
          puVar2 = *(undefined4 **)(unaff_r5 + 0x144);
          *(undefined4 *)(unaff_r5 + 0x158) = 0;
          if (puVar2 != (undefined4 *)0x0) {
            piVar3 = (int *)*puVar2;
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                func_0x0c7e1c14();
              }
              if (piVar3[1] != 0) {
                func_0x0c7e1c14();
              }
              func_0x0c6888b8(piVar3,0x18);
            }
            puVar4 = (undefined4 *)puVar2[1];
            if (puVar4 != (undefined4 *)0x0) {
              piVar3 = (int *)*puVar4;
              if (piVar3 != (int *)0x0) {
                if (*piVar3 != 0) {
                  func_0x0c7e1c14();
                }
                if (piVar3[1] != 0) {
                  func_0x0c7e1c14();
                }
                func_0x0c6888b8(piVar3,0x18);
              }
              piVar3 = (int *)puVar4[1];
              if (piVar3 != (int *)0x0) {
                if (*piVar3 != 0) {
                  func_0x0c7e1c14();
                }
                if (piVar3[1] != 0) {
                  func_0x0c7e1c14();
                }
                func_0x0c6888b8(piVar3,0x18);
              }
              func_0x0c6888b8(puVar4,0x18);
            }
            func_0x0c6888b8(puVar2,0x18);
          }
          *(undefined4 *)(unaff_r5 + 0x144) = 0;
          *(undefined4 *)(unaff_r5 + 0x148) = 0;
          *(int **)(unaff_r5 + 0x140) = unaff_r6;
          if (*(int *)(unaff_r5 + 0x40) != 0) {
            func_0x0c7f87ac();
            *(undefined4 *)(unaff_r5 + 0x40) = 0;
          }
          puVar2 = *(undefined4 **)(unaff_r5 + 0x150);
          if (puVar2 != (undefined4 *)0x0) {
            piVar3 = (int *)*puVar2;
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                func_0x0c7e1da4();
              }
              if (piVar3[1] != 0) {
                func_0x0c7e1da4();
              }
              if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
                func_0x0c6888b8(piVar3[6],piVar3[4] & 0xfffffffe);
              }
              func_0x0c6888b8(piVar3,0x20);
            }
            puVar4 = (undefined4 *)puVar2[1];
            if (puVar4 != (undefined4 *)0x0) {
              piVar3 = (int *)*puVar4;
              if (piVar3 != (int *)0x0) {
                if (*piVar3 != 0) {
                  func_0x0c7e1da4();
                }
                if (piVar3[1] != 0) {
                  func_0x0c7e1da4();
                }
                if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
                  func_0x0c6888b8(piVar3[6],piVar3[4] & 0xfffffffe);
                }
                func_0x0c6888b8(piVar3,0x20);
              }
              if (puVar4[1] != 0) {
                func_0x0c7e1da4();
              }
              if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
                func_0x0c6888b8(puVar4[6],puVar4[4] & 0xfffffffe);
              }
              func_0x0c6888b8(puVar4,0x20);
            }
            if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
              func_0x0c6888b8(puVar2[6],puVar2[4] & 0xfffffffe);
            }
            func_0x0c6888b8(puVar2,0x20);
          }
          *(undefined4 *)(unaff_r5 + 0x150) = 0;
          *(undefined4 *)(unaff_r5 + 0x154) = 0;
          *(int *)(unaff_r5 + 0x14c) = unaff_r5 + 0x150;
          return;
        }
        func_0x0c8547b0(2);
        func_0x0c7f87ac();
        piVar1 = (int *)piVar3[1];
        if ((int *)piVar3[1] == (int *)0x0) break;
        do {
          piVar3 = piVar1;
          piVar1 = (int *)*piVar3;
        } while (piVar1 != (int *)0x0);
      }
LAB_0c7e2b64:
      param_3 = (int *)piVar3[2];
      bVar5 = piVar3 == (int *)*param_3;
      piVar3 = param_3;
      unaff_r4 = param_3;
    } while (bVar5);
  } while( true );
}


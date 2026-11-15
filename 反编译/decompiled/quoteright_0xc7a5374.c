/* quoteright @ 0xc7a5374 */

void quoteright(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *unaff_r5;
  undefined4 *unaff_r7;
  uint uVar7;
  int *unaff_r8;
  int *piVar8;
  int unaff_r11;
  bool bVar9;
  undefined8 uVar10;
  
  do {
    if (param_3 != (int *)*unaff_r5) goto LAB_0c7a5364;
LAB_0c7a5226:
    do {
      if (unaff_r8 == unaff_r5) {
        puVar3 = *(undefined4 **)(unaff_r11 + 0x50);
        if (puVar3 != (undefined4 *)0x0) {
          piVar5 = (int *)*puVar3;
          if (piVar5 != (int *)0x0) {
            if (*piVar5 != 0) {
              func_0x0c7a391c();
            }
            if (piVar5[1] != 0) {
              func_0x0c7a391c();
            }
            func_0x0c6888b8(piVar5,0x18);
          }
          piVar5 = (int *)puVar3[1];
          if (piVar5 != (int *)0x0) {
            if (*piVar5 != 0) {
              func_0x0c7a391c();
            }
            if (piVar5[1] != 0) {
              func_0x0c7a391c();
            }
            func_0x0c6888b8(piVar5,0x18);
          }
          func_0x0c6888b8(puVar3,0x18);
        }
        piVar5 = *(int **)(unaff_r11 + 0x3c);
        goto joined_r0x0c7a527c;
      }
      if (*(code **)(unaff_r11 + 0x58) != (code *)0x0) {
        (**(code **)(unaff_r11 + 0x58))(*(undefined4 *)(unaff_r11 + 0x5c),unaff_r5[4],1);
        param_2 = extraout_r1;
      }
      puVar3 = (undefined4 *)unaff_r5[5];
      if (puVar3 != (undefined4 *)0x0) {
        piVar5 = (int *)puVar3[3];
        piVar8 = puVar3 + 2;
        if (piVar5 != piVar8) {
          *unaff_r7 = unaff_r5;
          unaff_r7[1] = unaff_r8;
          do {
            while( true ) {
              piVar4 = (int *)piVar5[2];
              uVar7 = piVar5[3];
              uVar1 = *puVar3;
              if (0xfffffff4 < uVar7) break;
code_r0x0c7a5176:
              piVar5 = (int *)piVar5[1];
              if (piVar8 == piVar5) goto code_r0x0c7a51ae;
            }
            func_0x0c21484c(uVar1,param_2,piVar4,uVar7);
            iVar2 = *piVar4;
            *piVar4 = iVar2 + -1;
            param_2 = extraout_r1_00;
            if (0 < iVar2 + -1) goto code_r0x0c7a5176;
            func_0x0c1bade8(uVar1,extraout_r1_00,piVar4,uVar7);
            piVar5 = (int *)piVar5[1];
            param_2 = extraout_r1_01;
          } while (piVar8 != piVar5);
code_r0x0c7a51ae:
          unaff_r5 = (int *)*unaff_r7;
          unaff_r8 = (int *)unaff_r7[1];
        }
        if (puVar3[4] != 0) {
          piVar5 = (int *)puVar3[3];
          piVar4 = *(int **)(puVar3[2] + 4);
          *(int **)(*piVar5 + 4) = piVar4;
          *piVar4 = *piVar5;
          puVar3[4] = 0;
          if (piVar8 != piVar5) {
            do {
              piVar4 = (int *)piVar5[1];
              func_0x0c6888b8(piVar5,0x10);
              piVar5 = piVar4;
            } while (piVar8 != piVar4);
            if (puVar3[4] != 0) {
              piVar5 = (int *)puVar3[3];
              piVar8 = *(int **)(puVar3[2] + 4);
              *(int **)(*piVar5 + 4) = piVar8;
              *piVar8 = *piVar5;
              puVar3[4] = 0;
              while (piVar4 != piVar5) {
                piVar8 = (int *)piVar5[1];
                func_0x0c6888b8(piVar5,0x10);
                piVar5 = piVar8;
              }
            }
          }
        }
        func_0x0c6888b8(puVar3,0x14);
        param_2 = extraout_r1_02;
      }
      piVar5 = (int *)unaff_r5[1];
      if ((int *)unaff_r5[1] != (int *)0x0) {
        do {
          unaff_r5 = piVar5;
          piVar5 = (int *)*unaff_r5;
        } while (piVar5 != (int *)0x0);
        goto LAB_0c7a5226;
      }
LAB_0c7a5364:
      param_3 = (int *)unaff_r5[2];
      bVar9 = unaff_r5 == (int *)*param_3;
      unaff_r5 = param_3;
    } while (bVar9);
    unaff_r5 = (int *)param_3[2];
  } while( true );
joined_r0x0c7a527c:
  if (piVar5 == (int *)(unaff_r11 + 0x40)) {
    puVar3 = *(undefined4 **)(unaff_r11 + 0x40);
    if (puVar3 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*puVar3;
      if (puVar6 != (undefined4 *)0x0) {
        piVar5 = (int *)*puVar6;
        if (piVar5 != (int *)0x0) {
          if (*piVar5 != 0) {
            func_0x0c7a378c();
          }
          if (piVar5[1] != 0) {
            func_0x0c7a378c();
          }
          func_0x0c6888b8(piVar5,0x18);
        }
        piVar5 = (int *)puVar6[1];
        if (piVar5 != (int *)0x0) {
          if (*piVar5 != 0) {
            func_0x0c7a378c();
          }
          if (piVar5[1] != 0) {
            func_0x0c7a378c();
          }
          func_0x0c6888b8(piVar5,0x18);
        }
        func_0x0c6888b8(puVar6,0x18);
      }
      puVar6 = (undefined4 *)puVar3[1];
      if (puVar6 != (undefined4 *)0x0) {
        piVar5 = (int *)*puVar6;
        if (piVar5 != (int *)0x0) {
          if (*piVar5 != 0) {
            func_0x0c7a378c();
          }
          if (piVar5[1] != 0) {
            func_0x0c7a378c();
          }
          func_0x0c6888b8(piVar5,0x18);
        }
        piVar5 = (int *)puVar6[1];
        if (piVar5 != (int *)0x0) {
          if (*piVar5 != 0) {
            func_0x0c7a378c();
          }
          if (piVar5[1] != 0) {
            func_0x0c7a378c();
          }
          func_0x0c6888b8(piVar5,0x18);
        }
        func_0x0c6888b8(puVar6,0x18);
      }
      func_0x0c6888b8(puVar3,0x18);
    }
    func_0x0c7b0708(unaff_r11 + 0x24);
    func_0x0c7a3288();
    return;
  }
  uVar10 = func_0x0c7a0fa8(*(undefined4 *)(*(int *)(*(int *)(unaff_r11 + 0x1c) + 0xc) + 8));
  puVar3 = (undefined4 *)piVar5[5];
  piVar8 = (int *)*puVar3;
  uVar7 = puVar3[1];
  if (uVar7 < 0xfffffff5) {
code_r0x0c7a529a:
    func_0x0c6888b8(puVar3,0x10);
  }
  else {
    unaff_r7[1] = (int)uVar10;
    func_0x0c21484c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),piVar8,uVar7);
    iVar2 = *piVar8;
    uVar1 = unaff_r7[1];
    *piVar8 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      func_0x0c1bade8(uVar1,uVar1,piVar8,uVar7);
    }
    puVar3 = (undefined4 *)piVar5[5];
    if (puVar3 != (undefined4 *)0x0) goto code_r0x0c7a529a;
  }
  piVar8 = (int *)piVar5[1];
  if ((int *)piVar5[1] == (int *)0x0) {
    do {
      piVar8 = (int *)piVar5[2];
      bVar9 = piVar5 == (int *)*piVar8;
      piVar5 = piVar8;
      if (bVar9) break;
      piVar5 = (int *)piVar8[2];
    } while (piVar8 != (int *)*piVar5);
  }
  else {
    do {
      piVar5 = piVar8;
      piVar8 = (int *)*piVar5;
    } while (piVar8 != (int *)0x0);
  }
  goto joined_r0x0c7a527c;
}


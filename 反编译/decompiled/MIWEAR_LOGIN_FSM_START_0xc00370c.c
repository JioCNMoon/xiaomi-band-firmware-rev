/* MIWEAR_LOGIN_FSM_START @ 0xc00370c */

void MIWEAR_LOGIN_FSM_START
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar7;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *in_r12;
  uint in_lr;
  char in_ZR;
  
  do {
    *param_4 = param_2;
    param_4[1] = param_3;
    param_4 = param_4 + 2;
    if (in_ZR != '\0') {
      if (*(int *)(unaff_r7 + 0x1c) != in_lr * 2) {
        uVar4 = unaff_r4[in_lr * 2];
        unaff_r4[in_lr * 2] = unaff_r5[in_lr * 2];
        unaff_r5[in_lr * 2] = uVar4;
      }
      while( true ) {
        while( true ) {
          while( true ) {
            unaff_r4 = unaff_r5;
            if (unaff_r4 <= unaff_r11) goto code_r0x0c002e92;
            while( true ) {
              param_4 = (undefined4 *)((int)unaff_r4 - unaff_r8);
              iVar2 = (**(code **)(unaff_r7 + 0x2c))(param_4,unaff_r4);
              if (0 < iVar2) break;
code_r0x0c002e92:
              unaff_r4 = *(undefined4 **)(unaff_r7 + 0x24);
              do {
                unaff_r4 = (undefined4 *)((int)unaff_r4 + unaff_r8);
                if (*(undefined4 **)(unaff_r7 + 0x20) <= unaff_r4) {
                  return;
                }
              } while (unaff_r4 <= unaff_r11);
              *(undefined4 **)(unaff_r7 + 0x24) = unaff_r4;
            }
            unaff_r5 = param_4;
            if (unaff_r9 != 0) break;
            uVar4 = *unaff_r4;
            *unaff_r4 = *param_4;
            *param_4 = uVar4;
          }
          if (unaff_r9 == 1) break;
          if (unaff_r10 < *(uint *)(unaff_r7 + 0x18)) {
            puVar5 = param_4;
            do {
              uVar1 = *(undefined1 *)unaff_r4;
              puVar6 = (undefined4 *)((int)unaff_r4 + 1);
              *(undefined1 *)unaff_r4 = *(undefined1 *)puVar5;
              *(undefined1 *)puVar5 = uVar1;
              puVar5 = (undefined4 *)((int)puVar5 + 1);
              unaff_r4 = puVar6;
            } while (0 < (int)((int)param_4 + (unaff_r8 * 2 - (int)puVar6)));
          }
          else {
            puVar6 = (undefined4 *)((int)unaff_r4 + *(int *)(unaff_r7 + 0x28));
            puVar5 = param_4;
            do {
              uVar4 = *unaff_r4;
              puVar7 = unaff_r4 + 1;
              *unaff_r4 = *puVar5;
              *puVar5 = uVar4;
              puVar5 = puVar5 + 1;
              unaff_r4 = puVar7;
            } while (puVar6 != puVar7);
            uVar3 = *(uint *)(unaff_r7 + 0x28);
            if (unaff_r8 != uVar3) {
              uVar1 = *(undefined1 *)puVar6;
              *(undefined1 *)puVar6 = *(undefined1 *)((int)param_4 + uVar3);
              *(undefined1 *)((int)param_4 + uVar3) = uVar1;
              if (1 < (int)(unaff_r8 - uVar3)) {
                uVar1 = *(undefined1 *)((int)puVar6 + 1);
                *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)param_4 + uVar3 + 1);
                *(undefined1 *)((int)param_4 + uVar3 + 1) = uVar1;
                if (unaff_r8 - uVar3 != 2) {
                  uVar1 = *(undefined1 *)((int)puVar6 + 2);
                  *(undefined1 *)((int)puVar6 + 2) = *(undefined1 *)((int)param_4 + uVar3 + 2);
                  *(undefined1 *)((int)param_4 + uVar3 + 2) = uVar1;
                }
              }
            }
          }
        }
        if ((*(uint *)(unaff_r7 + 0x14) <= unaff_r10) &&
           ((unaff_r4 + 2 <= param_4 || ((int)(8 - unaff_r8) < 1)))) break;
        iVar2 = *(int *)(unaff_r7 + 0x1c);
        do {
          uVar4 = *unaff_r4;
          iVar2 = iVar2 + -1;
          *unaff_r4 = *param_4;
          *param_4 = uVar4;
          param_4 = param_4 + 1;
          unaff_r4 = unaff_r4 + 1;
        } while (0 < iVar2);
      }
      in_lr = unaff_r8 >> 3;
      in_r12 = (undefined4 *)((unaff_r8 & 0xfffffff8) + (int)unaff_r4);
      unaff_r6 = unaff_r4;
    }
    uVar4 = param_4[1];
    param_2 = *unaff_r6;
    *unaff_r6 = *param_4;
    param_3 = unaff_r6[1];
    unaff_r6[1] = uVar4;
    unaff_r6 = unaff_r6 + 2;
    in_ZR = in_r12 == unaff_r6;
  } while( true );
}


// FUN_0c3c339c @ 0xc3c339c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c339c(int *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *piVar9;
  int *piVar10;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r10;
  int *in_r12;
  undefined1 in_lr;
  
  do {
    if ((param_3 == (int *)0x0) || ((char)param_3[3] != '\0')) {
      if ((int *)*param_1 == unaff_r6) {
        iVar4 = unaff_r6[1];
        *param_1 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = param_1;
          param_4 = (int *)param_1[2];
        }
        unaff_r6[2] = (int)param_4;
        piVar9 = (int *)*param_4;
        if (param_1 == piVar9) {
          *param_4 = (int)unaff_r6;
        }
        if (param_1 != piVar9) {
          param_4[1] = (int)unaff_r6;
        }
        unaff_r6[1] = (int)param_1;
        param_1[2] = (int)unaff_r6;
        unaff_r6 = param_1;
      }
      iVar4 = unaff_r6[2];
      *(undefined1 *)(iVar4 + 0xc) = 1;
      iVar6 = *(int *)(iVar4 + 8);
      piVar9 = *(int **)(iVar6 + 4);
      *(undefined1 *)(iVar6 + 0xc) = 0;
      iVar4 = *piVar9;
      *(int *)(iVar6 + 4) = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 8) = iVar6;
      }
      piVar5 = *(int **)(iVar6 + 8);
      piVar9[2] = (int)piVar5;
      iVar4 = *piVar5;
      if (iVar6 == iVar4) {
        *piVar5 = (int)piVar9;
      }
      if (iVar6 != iVar4) {
        piVar5[1] = (int)piVar9;
      }
      *piVar9 = iVar6;
      *(int **)(iVar6 + 8) = piVar9;
LAB_0c3c2ff4:
      uVar8 = *unaff_r10;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      cVar2 = FUN_0c36d918(uVar8,4);
      *(char *)(unaff_r7 + 0xc) = cVar2;
      cVar1 = *(char *)(unaff_r5 + 10);
      *(char *)(unaff_r7 + 0xd) = -0x24 - cVar2;
      uVar8 = _FUN_0c3c36dc;
      if (cVar1 == '\x03') {
        if (*(char *)(unaff_r5 + 0xb) != '\0') {
          return;
        }
      }
      else {
        if (cVar1 != '\x0f') {
          if (cVar1 == '\x02') {
            if (*(char *)((int)unaff_r4 + 0x45) == '\0') {
              return;
            }
            if (unaff_r4[0xd] != 0) {
              hh_mode_state();
              unaff_r4[0xd] = 0;
            }
            if (unaff_r4[0xe] != 0) {
              hh_mode_state();
              unaff_r4[0xe] = 0;
            }
            *(undefined1 *)((int)unaff_r4 + 0x45) = 0;
            demostrate();
            demostrate();
            FUN_0c360e74();
            FUN_0c360e74();
            FUN_0c360e74();
            FUN_0c360e74();
            demostrate();
            if (unaff_r4[9] != 0) {
              FUN_0c6a07b4();
              unaff_r4[9] = 0;
            }
            if (*(code **)(*unaff_r4 + 0xc) == (code *)&UNK_0c4828e9) {
              if (unaff_r4[8] != 0) {
                demostrate();
                FUN_0c360e74();
                talkback();
                FUN_0c229650(unaff_r4[10]);
                FUN_0c6a0e8c(unaff_r4[8]);
                unaff_r4[8] = 0;
                *(undefined1 *)((int)unaff_r4 + 0x41) = 0;
                FUN_0c130d20(6,0x2cb7b8f0,0x2cb7b804);
              }
            }
            else {
              (**(code **)(*unaff_r4 + 0xc))();
            }
            FUN_0c130d20(6,0x2cb7b9f0,0x2cb7b804);
            LE_Set_Resolvable_Private_Address_Timeout();
            if (*(char *)(unaff_r8 + 0x27) != '\x01') {
              return;
            }
            if (*(int *)(unaff_r5 + 0x1c) != 0) {
              pcVar7 = *(code **)(*unaff_r4 + 0xc);
              if (pcVar7 == (code *)&UNK_0c4828e9) {
                if (unaff_r4[8] != 0) {
                  demostrate();
                  FUN_0c360e74();
                  talkback();
                  FUN_0c229650(unaff_r4[10]);
                  FUN_0c6a0e8c(unaff_r4[8]);
                  unaff_r4[8] = 0;
                  *(undefined1 *)((int)unaff_r4 + 0x41) = 0;
                  FUN_0c130d20(6,0x2cb7b8f0,0x2cb7b804);
                }
              }
              else {
                (*pcVar7)();
              }
              if (unaff_r4[0xc] != 0) {
                hh_mode_state();
                unaff_r4[0xc] = 0;
              }
              iVar4 = FUN_0c360f10();
              unaff_r4[0xc] = iVar4;
              FUN_0c130d20(6,0x2cb7ba20,0x2cb7b804);
              return;
            }
            (**(code **)(*unaff_r4 + 8))();
            return;
          }
          if (cVar1 == '\x05') {
            if (*(char *)((int)unaff_r4 + 0x45) == '\0') {
              return;
            }
            FUN_0c130d20(6,0x2cb7ba30,0x2cb7b804);
            LE_Set_Resolvable_Private_Address_Timeout();
            if (unaff_r4[0xd] != 0) {
              hh_mode_state();
              unaff_r4[0xd] = 0;
            }
            if (unaff_r4[0xe] != 0) {
              hh_mode_state();
              unaff_r4[0xe] = 0;
            }
            if (unaff_r4[9] == 0) {
              return;
            }
            FUN_0c6a07b4();
            unaff_r4[9] = 0;
            return;
          }
          if (cVar1 == '\x06') {
            if (*(char *)((int)unaff_r4 + 0x45) == '\0') {
              return;
            }
            FUN_0c130d20(6,0x2cb7ba60,0x2cb7b804);
            LE_Set_Resolvable_Private_Address_Timeout();
            if (unaff_r4[0xd] != 0) {
              hh_mode_state();
              unaff_r4[0xd] = 0;
            }
            func_0x0c4c8980(unaff_r4 + 0x12,0,0x28);
            iVar4 = FUN_0c360f10();
            unaff_r4[0xd] = iVar4;
            if (unaff_r4[9] != 0) {
              FUN_0c6a07b4(unaff_r4[9]);
            }
            uVar3 = dailycnt();
            *(undefined1 *)(unaff_r7 + 0xe) = uVar3;
            iVar4 = FUN_0c6a06b0(unaff_r7 + 0xc);
            unaff_r4[9] = iVar4;
            *(undefined1 *)((int)unaff_r4 + 0x46) = 0;
            return;
          }
          if (cVar1 != '\x1f') {
            return;
          }
          if (*(char *)((int)unaff_r4 + 0x45) == '\0') {
            return;
          }
          *(char *)(unaff_r4 + 0x21) = (char)unaff_r4[0x21] + '\x01';
          FUN_0c130d20(6,uVar8,0x2cb7b804);
          if (unaff_r4[0xd] != 0) {
            hh_mode_state();
            unaff_r4[0xd] = 0;
          }
          if (2 < *(byte *)(unaff_r4 + 0x21)) {
            return;
          }
          if (unaff_r4[0xe] != 0) {
            hh_mode_state();
            unaff_r4[0xe] = 0;
          }
          iVar4 = FUN_0c360f10();
          unaff_r4[0xe] = iVar4;
          return;
        }
        if (*(char *)(unaff_r5 + 0xb) != '\x01') {
          return;
        }
      }
      if (unaff_r4[0xd] != 0) {
        hh_mode_state();
        unaff_r4[0xd] = 0;
      }
      iVar4 = FUN_0c360f10();
      unaff_r4[0xd] = iVar4;
      func_0x0c4c8980(unaff_r4 + 0x12,0,0x28);
      *(undefined2 *)((int)unaff_r4 + 0x45) = 1;
      *(undefined1 *)(unaff_r4 + 0x21) = 0;
      uVar3 = dailycnt();
      iVar4 = unaff_r4[9];
      *(undefined1 *)(unaff_r7 + 0xe) = uVar3;
      if (iVar4 != 0) {
        FUN_0c6a07b4(iVar4);
      }
      iVar4 = FUN_0c6a06b0(unaff_r7 + 0xc);
      unaff_r4[9] = iVar4;
      FUN_0c130d20(6,0x2cb7b9a4,0x2cb7b804);
      (**(code **)(*unaff_r4 + 8))();
      store_demo();
      store_demo();
      store_demo();
      func_0x0c4c8980(unaff_r4 + 0x12,0,0x28);
      unaff_r4[0x20] = 0;
      unaff_r4[0x1c] = 0;
      unaff_r4[0x1d] = 0;
      unaff_r4[0x1e] = 0;
      unaff_r4[0x1f] = 0;
      LE_Set_Resolvable_Private_Address_Timeout();
      return;
    }
    while( true ) {
      unaff_r6 = param_4;
      *(undefined1 *)(param_1 + 3) = in_lr;
      *(bool *)(unaff_r6 + 3) = in_r12 == unaff_r6;
      *(undefined1 *)(param_3 + 3) = in_lr;
      if ((in_r12 == unaff_r6) || (param_1 = (int *)unaff_r6[2], (char)param_1[3] != '\0'))
      goto LAB_0c3c2ff4;
      param_4 = (int *)param_1[2];
      param_3 = (int *)*param_4;
      if (param_1 != param_3) break;
      param_3 = (int *)param_4[1];
      if ((param_3 == (int *)0x0) || ((char)param_3[3] != '\0')) {
        if ((int *)*param_1 != unaff_r6) {
          piVar9 = (int *)param_1[1];
          iVar4 = *piVar9;
          param_1[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = param_1;
            param_4 = (int *)param_1[2];
          }
          piVar9[2] = (int)param_4;
          piVar5 = (int *)*param_4;
          if (param_1 == piVar5) {
            *param_4 = (int)piVar9;
          }
          if (param_1 != piVar5) {
            param_4[1] = (int)piVar9;
          }
          *piVar9 = (int)param_1;
          param_1[2] = (int)piVar9;
          unaff_r6 = param_1;
        }
        iVar4 = unaff_r6[2];
        *(undefined1 *)(iVar4 + 0xc) = 1;
        piVar9 = *(int **)(iVar4 + 8);
        iVar4 = *piVar9;
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar6 = *(int *)(iVar4 + 4);
        *piVar9 = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar9;
        }
        piVar10 = (int *)piVar9[2];
        *(int **)(iVar4 + 8) = piVar10;
        piVar5 = (int *)*piVar10;
        if (piVar9 == piVar5) {
          *piVar10 = iVar4;
        }
        if (piVar9 != piVar5) {
          piVar10[1] = iVar4;
        }
        *(int **)(iVar4 + 4) = piVar9;
        piVar9[2] = iVar4;
        goto LAB_0c3c2ff4;
      }
    }
  } while( true );
}



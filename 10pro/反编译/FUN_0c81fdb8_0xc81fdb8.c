// FUN_0c81fdb8 @ 0xc81fdb8  (thumb)

void FUN_0c81fdb8(int *param_1,undefined1 param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r6;
  undefined1 in_r12;
  uint *in_lr;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
LAB_0c81fe36:
      piVar5 = unaff_r6;
      if (*(char *)(param_4 + 0xc) != '\0') {
LAB_0c81fe72:
        *(undefined1 *)(param_3 + 0xc) = 1;
        unaff_r6 = (int *)*piVar5;
        *(undefined1 *)(piVar5 + 3) = 0;
        iVar4 = unaff_r6[1];
        *piVar5 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar5;
        }
        piVar2 = (int *)piVar5[2];
        unaff_r6[2] = (int)piVar2;
        piVar7 = (int *)*piVar2;
        if (piVar5 == piVar7) {
          *piVar2 = (int)unaff_r6;
        }
        if (piVar5 != piVar7) {
          piVar2[1] = (int)unaff_r6;
        }
        unaff_r6[1] = (int)piVar5;
        piVar5[2] = (int)unaff_r6;
      }
      *(undefined1 *)(unaff_r6 + 3) = *(undefined1 *)(unaff_r6[2] + 0xc);
      *(undefined1 *)(unaff_r6[2] + 0xc) = 1;
      *(undefined1 *)(unaff_r6[1] + 0xc) = 1;
      iVar6 = unaff_r6[2];
      piVar5 = *(int **)(iVar6 + 4);
      iVar4 = *piVar5;
      *(int *)(iVar6 + 4) = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 8) = iVar6;
      }
      piVar7 = *(int **)(iVar6 + 8);
      piVar5[2] = (int)piVar7;
      iVar4 = *piVar7;
      if (iVar6 == iVar4) {
        *piVar7 = (int)piVar5;
      }
      if (iVar6 != iVar4) {
        piVar7[1] = (int)piVar5;
      }
      *piVar5 = iVar6;
      *(int **)(iVar6 + 8) = piVar5;
LAB_0c81fcc8:
      uVar1 = in_lr[3];
      if (uVar1 != 0) {
        in_lr[4] = uVar1;
        FUN_0c688864(uVar1,in_lr[5] - uVar1);
      }
      if ((int)((uint)(byte)*in_lr << 0x1f) < 0) {
        FUN_0c688864(in_lr[2],*in_lr & 0xfffffffe);
      }
      FUN_0c688864();
      return;
    }
    do {
      piVar5 = (int *)unaff_r6[2];
      *(undefined1 *)(unaff_r6 + 3) = param_2;
      if ((piVar5 == param_1) || ((char)piVar5[3] == '\0')) {
LAB_0c81fe28:
        *(undefined1 *)(piVar5 + 3) = 1;
        goto LAB_0c81fcc8;
      }
      while( true ) {
        unaff_r6 = *(int **)piVar5[2];
        if (piVar5 == unaff_r6) {
          unaff_r6 = (int *)((undefined4 *)piVar5[2])[1];
        }
        puVar3 = (undefined4 *)unaff_r6[2];
        if (unaff_r6 != (int *)*puVar3) break;
        if ((char)unaff_r6[3] == '\0') {
          *(undefined1 *)(unaff_r6 + 3) = in_r12;
          *(undefined1 *)(puVar3 + 3) = 0;
          piVar5 = (int *)unaff_r6[2];
          iVar6 = *piVar5;
          iVar4 = *(int *)(iVar6 + 4);
          *piVar5 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar5;
          }
          piVar7 = (int *)piVar5[2];
          *(int **)(iVar6 + 8) = piVar7;
          piVar2 = (int *)*piVar7;
          if (piVar5 == piVar2) {
            *piVar7 = iVar6;
          }
          if (piVar5 != piVar2) {
            piVar7[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar5;
          piVar5[2] = iVar6;
          if (param_1 == (int *)unaff_r6[1]) {
            param_1 = unaff_r6;
          }
          unaff_r6 = *(int **)unaff_r6[1];
        }
        iVar4 = *unaff_r6;
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c81fe9a:
          *(undefined1 *)(unaff_r6 + 3) = *(undefined1 *)(unaff_r6[2] + 0xc);
          *(undefined1 *)(unaff_r6[2] + 0xc) = 1;
          *(undefined1 *)(*unaff_r6 + 0xc) = 1;
          piVar5 = (int *)unaff_r6[2];
          iVar6 = *piVar5;
          iVar4 = *(int *)(iVar6 + 4);
          *piVar5 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar5;
          }
          piVar2 = (int *)piVar5[2];
          *(int **)(iVar6 + 8) = piVar2;
          piVar7 = (int *)*piVar2;
          if (piVar5 == piVar7) {
            *piVar2 = iVar6;
          }
          if (piVar5 != piVar7) {
            piVar2[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar5;
          piVar5[2] = iVar6;
          goto LAB_0c81fcc8;
        }
        iVar6 = unaff_r6[1];
        if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
          if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
            *(undefined1 *)(iVar6 + 0xc) = 1;
            piVar5 = (int *)unaff_r6[1];
            *(undefined1 *)(unaff_r6 + 3) = 0;
            iVar4 = *piVar5;
            unaff_r6[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = unaff_r6;
            }
            piVar2 = (int *)unaff_r6[2];
            piVar5[2] = (int)piVar2;
            piVar7 = (int *)*piVar2;
            if (unaff_r6 == piVar7) {
              *piVar2 = (int)piVar5;
            }
            if (unaff_r6 != piVar7) {
              piVar2[1] = (int)piVar5;
            }
            *piVar5 = (int)unaff_r6;
            unaff_r6[2] = (int)piVar5;
            unaff_r6 = piVar5;
          }
          goto LAB_0c81fe9a;
        }
        piVar5 = (int *)unaff_r6[2];
        *(undefined1 *)(unaff_r6 + 3) = param_2;
        if (((char)piVar5[3] == '\0') || (piVar5 == param_1)) goto LAB_0c81fe28;
      }
      if ((char)unaff_r6[3] == '\0') {
        *(undefined1 *)(unaff_r6 + 3) = in_r12;
        *(undefined1 *)(puVar3 + 3) = 0;
        iVar4 = unaff_r6[2];
        piVar5 = *(int **)(iVar4 + 4);
        iVar6 = *piVar5;
        *(int *)(iVar4 + 4) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 8) = iVar4;
        }
        piVar7 = *(int **)(iVar4 + 8);
        piVar5[2] = (int)piVar7;
        iVar6 = *piVar7;
        if (iVar4 == iVar6) {
          *piVar7 = (int)piVar5;
        }
        if (iVar4 != iVar6) {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = iVar4;
        *(int **)(iVar4 + 8) = piVar5;
        if ((int *)*unaff_r6 == param_1) {
          param_1 = unaff_r6;
        }
        unaff_r6 = (int *)((int *)*unaff_r6)[1];
      }
      param_3 = *unaff_r6;
      if ((param_3 != 0) && (*(char *)(param_3 + 0xc) == '\0')) {
        param_4 = unaff_r6[1];
        piVar5 = unaff_r6;
        if (param_4 != 0) goto LAB_0c81fe36;
        goto LAB_0c81fe72;
      }
      param_4 = unaff_r6[1];
    } while (param_4 == 0);
    in_ZR = *(char *)(param_4 + 0xc) == '\0';
  } while( true );
}



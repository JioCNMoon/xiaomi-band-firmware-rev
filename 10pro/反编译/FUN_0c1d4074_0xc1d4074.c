// FUN_0c1d4074 @ 0xc1d4074  (thumb)

void FUN_0c1d4074(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  code *pcVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  undefined8 uVar15;
  int *in_stack_00000024;
  uint in_stack_00000028;
  int in_stack_0000002c;
  int *piStack_18;
  
  if ((((param_4 == -1) && (*(short *)(param_3 + 6) == 0x2a)) &&
      (pcVar8 = *(char **)(param_3 + 0x20), pcVar8 != (char *)0x0)) && (*pcVar8 == '\0')) {
    if (0xfffffff4 < in_stack_00000028) {
      *in_stack_00000024 = *in_stack_00000024 + 1;
    }
    uVar4 = *(uint *)(pcVar8 + 0x1c);
    piVar3 = *(int **)(pcVar8 + 0x18);
    *(uint *)(pcVar8 + 0x1c) = in_stack_00000028;
    *(int **)(pcVar8 + 0x18) = in_stack_00000024;
    if ((0xfffffff4 < uVar4) && (iVar1 = *piVar3 + -1, *piVar3 = iVar1, iVar1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
    *pcVar8 = (char)(in_stack_0000002c + 1U);
    if (((in_stack_0000002c + 1U & 0xff) == 2) && (*(int *)(pcVar8 + 0x14) == 0)) {
      pcVar10 = *(code **)(*(int *)(param_1 + 0x10) + 0x98);
      if (pcVar10 != (code *)0x0) {
        (*pcVar10)(param_1,in_stack_00000028,param_3,0xffffffff,in_stack_00000024,in_stack_00000028,
                   0,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x9c));
      }
    }
    piVar3 = *(int **)(pcVar8 + in_stack_0000002c * 8 + 8);
    piVar13 = (int *)(pcVar8 + in_stack_0000002c * 8 + 4);
    if (piVar3 != piVar13) {
      if (in_stack_0000002c == 0) {
        uVar15 = 0x100000000;
      }
      else {
        uVar15 = 0x100000001;
      }
      piStack_18 = (int *)piVar3[1];
      if (in_stack_00000028 < 0xfffffff5) {
        do {
          puVar7 = *(undefined4 **)(param_1 + 0x10);
          piVar5 = (int *)piVar3[4];
          piVar11 = (int *)piVar3[2];
          uVar9 = piVar3[3];
          piVar12 = (int *)piVar3[6];
          uVar6 = piVar3[7];
          uVar4 = piVar3[5];
          piVar2 = (int *)(*(code *)*puVar7)(puVar7 + 4,0x40);
          if (piVar2 == (int *)0x0) {
            iVar1 = *(int *)(param_1 + 0x10);
            if (*(char *)(iVar1 + 0x88) == '\0') {
              *(undefined1 *)(iVar1 + 0x88) = 1;
              FUN_0c1cfd50(param_1,0x2cb4f760);
              *(undefined1 *)(iVar1 + 0x88) = 0;
              if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
                (**(code **)(iVar1 + 0xdc))(param_1);
              }
            }
          }
          else {
            piVar2[3] = (int)&UNK_0c284a5d;
            piVar2[2] = param_1;
            piVar2[4] = 5;
            if (0xfffffff4 < uVar9) {
              *piVar11 = *piVar11 + 1;
            }
            piVar2[6] = (int)piVar11;
            piVar2[7] = uVar9;
            if (0xfffffff4 < uVar4) {
              *piVar5 = *piVar5 + 1;
            }
            piVar2[8] = (int)piVar5;
            piVar2[9] = uVar4;
            if (0xfffffff4 < uVar6) {
              *piVar12 = *piVar12 + 1;
            }
            *(undefined8 *)(piVar2 + 0xc) = uVar15;
            piVar2[0xe] = (int)in_stack_00000024;
            piVar2[10] = (int)piVar12;
            piVar2[0xb] = uVar6;
            piVar2[0xf] = in_stack_00000028;
            iVar1 = puVar7[0x28];
            *(int **)(iVar1 + 4) = piVar2;
            *piVar2 = iVar1;
            piVar2[1] = (int)(puVar7 + 0x28);
            puVar7[0x28] = piVar2;
          }
          iVar1 = *piVar3;
          piVar2 = (int *)piVar3[1];
          *(int **)(iVar1 + 4) = piVar2;
          *piVar2 = iVar1;
          piVar3[0] = 0;
          piVar3[1] = 0;
          FUN_0c1b89e8(*(undefined4 *)(param_1 + 0x10),piVar3);
          bVar14 = piVar13 != piStack_18;
          piVar3 = piStack_18;
          piStack_18 = (int *)piStack_18[1];
        } while (bVar14);
      }
      else {
        do {
          puVar7 = *(undefined4 **)(param_1 + 0x10);
          piVar5 = (int *)piVar3[2];
          piVar12 = (int *)piVar3[4];
          uVar4 = piVar3[5];
          piVar11 = (int *)piVar3[6];
          uVar9 = piVar3[7];
          uVar6 = piVar3[3];
          piVar2 = (int *)(*(code *)*puVar7)(puVar7 + 4,0x40);
          if (piVar2 == (int *)0x0) {
            iVar1 = *(int *)(param_1 + 0x10);
            if (*(char *)(iVar1 + 0x88) == '\0') {
              *(undefined1 *)(iVar1 + 0x88) = 1;
              FUN_0c1cfd50(param_1,0x2cb4f760);
              *(undefined1 *)(iVar1 + 0x88) = 0;
              if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
                (**(code **)(iVar1 + 0xdc))(param_1);
              }
            }
          }
          else {
            piVar2[3] = (int)&UNK_0c284a5d;
            piVar2[2] = param_1;
            piVar2[4] = 5;
            if (0xfffffff4 < uVar6) {
              *piVar5 = *piVar5 + 1;
            }
            piVar2[6] = (int)piVar5;
            piVar2[7] = uVar6;
            if (0xfffffff4 < uVar4) {
              *piVar12 = *piVar12 + 1;
            }
            piVar2[8] = (int)piVar12;
            piVar2[9] = uVar4;
            if (0xfffffff4 < uVar9) {
              *piVar11 = *piVar11 + 1;
            }
            *(undefined8 *)(piVar2 + 0xc) = uVar15;
            piVar2[10] = (int)piVar11;
            piVar2[0xb] = uVar9;
            *in_stack_00000024 = *in_stack_00000024 + 1;
            piVar2[0xe] = (int)in_stack_00000024;
            piVar2[0xf] = in_stack_00000028;
            iVar1 = puVar7[0x28];
            *(int **)(iVar1 + 4) = piVar2;
            *piVar2 = iVar1;
            piVar2[1] = (int)(puVar7 + 0x28);
            puVar7[0x28] = piVar2;
          }
          iVar1 = *piVar3;
          piVar2 = (int *)piVar3[1];
          *(int **)(iVar1 + 4) = piVar2;
          *piVar2 = iVar1;
          piVar3[0] = 0;
          piVar3[1] = 0;
          FUN_0c1b89e8(*(undefined4 *)(param_1 + 0x10),piVar3);
          bVar14 = piStack_18 != piVar13;
          piVar3 = piStack_18;
          piStack_18 = (int *)piStack_18[1];
        } while (bVar14);
      }
    }
    piVar13 = (int *)(*(int **)(pcVar8 + (1 - in_stack_0000002c) * 8 + 8))[1];
    piVar3 = *(int **)(pcVar8 + (1 - in_stack_0000002c) * 8 + 8);
    while (piVar2 = piVar13, piVar3 != (int *)(pcVar8 + (1 - in_stack_0000002c) * 8 + 4)) {
      iVar1 = *piVar3;
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      *piVar3 = 0;
      piVar3[1] = 0;
      FUN_0c1b89e8(*(undefined4 *)(param_1 + 0x10));
      piVar13 = (int *)piVar2[1];
      piVar3 = piVar2;
    }
  }
  return;
}



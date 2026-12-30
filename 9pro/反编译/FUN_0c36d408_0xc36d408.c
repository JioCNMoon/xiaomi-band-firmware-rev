// FUN_0c36d408 @ 0xc36d408  (thumb)

int FUN_0c36d408(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  int aiStack_2c [2];
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    iVar1 = param_2;
    puVar6 = *(undefined4 **)(param_1 + 0x10);
    while (*(undefined4 **)(param_1 + 0x14) != puVar6) {
      puVar7 = puVar6 + 1;
      piVar5 = (int *)*puVar6;
      iVar1 = (**(code **)(*piVar5 + 8))(piVar5,iVar1);
      puVar6 = puVar7;
      if (((iVar1 == 0xd) || (iVar1 = (**(code **)(*piVar5 + 8))(piVar5), iVar1 == 0xe)) ||
         (iVar1 = (**(code **)(*piVar5 + 8))(piVar5), iVar1 == 0x10)) {
        piVar5[0xc] = *(int *)(param_1 + 0x30);
        pcVar3 = *(code **)(*piVar5 + 0xc);
        piVar2 = param_3;
LAB_0c36d448:
        (*pcVar3)(piVar5,param_2,piVar2);
        iVar1 = extraout_r1;
      }
      else {
        uVar8 = (**(code **)(*piVar5 + 8))(piVar5);
        iVar1 = (int)((ulonglong)uVar8 >> 0x20);
        iVar4 = piVar5[9];
        if ((int)uVar8 == 0xf) {
          if (iVar4 == 1) {
            piVar5[9] = 0;
            goto LAB_0c36d47e;
          }
          iVar1 = lvx_tileview_add_indicator(piVar5);
          piVar5[0xc] = *(int *)(iVar1 + 0x30);
          aiStack_2c[0] = FUN_0c37527a(piVar5);
          piVar2 = aiStack_2c;
          pcVar3 = *(code **)(*piVar5 + 0xc);
          goto LAB_0c36d448;
        }
        piVar5[9] = 0;
        if (iVar4 == 1) {
LAB_0c36d47e:
          if (param_3 != (int *)0x0) {
LAB_0c36d508:
            *param_3 = (int)piVar5;
          }
        }
        else {
          if (piVar5[0xc] != 0) break;
          (**(code **)(*piVar5 + 0xc))(piVar5,1);
          iVar1 = piVar5[0xc];
          if (iVar1 == 0) {
            if ((int)((uint)*(byte *)(piVar5 + 0x12) << 0x1f) < 0) {
              iVar1 = piVar5[0x14];
            }
            else {
              iVar1 = (int)piVar5 + 0x49;
            }
            FUN_0c35e5e0(3,0x2c73e968,0x2c73e95a,0x71,piVar5[1],iVar1);
            iVar1 = extraout_r1_00;
          }
          else {
            iVar4 = FUN_0c37527a(piVar5);
            if (iVar4 != 0) {
              (**(code **)(**(int **)(param_1 + 0x30) + 0x14))
                        (*(int **)(param_1 + 0x30),iVar1,*(undefined4 *)(iVar4 + 0x30));
              iVar1 = extraout_r1_03;
              goto LAB_0c36d47e;
            }
            if (param_3 != (int *)0x0) {
              if (*param_3 == 0) {
                (**(code **)(**(int **)(param_1 + 0x30) + 0x14))();
                iVar1 = extraout_r1_02;
              }
              goto LAB_0c36d508;
            }
            (**(code **)(**(int **)(param_1 + 0x30) + 0xc))();
            iVar1 = extraout_r1_01;
          }
        }
      }
    }
    iVar1 = 1;
  }
  return iVar1;
}



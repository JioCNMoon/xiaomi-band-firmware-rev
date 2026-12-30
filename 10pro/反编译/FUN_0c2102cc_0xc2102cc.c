// FUN_0c2102cc @ 0xc2102cc  (thumb)

undefined8
FUN_0c2102cc(undefined4 param_1,char *param_2,int param_3,uint param_4,undefined4 param_5,
            int param_6)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_r6;
  undefined8 uVar9;
  uint in_stack_00000018;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  ushort uStack00000024;
  char cStack00000026;
  undefined1 uStack00000027;
  undefined4 in_stack_00000028;
  byte in_stack_00000034;
  
  *(short *)(unaff_r6 + 0x1c) = *(short *)(unaff_r6 + 0x1c) + 1;
  *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + param_3;
  func_0x0c4c8980(&stack0x00000018,0,0x20);
  _uStack00000024 =
       (param_4 << 0x1d) >> 0x1f | (param_4 & 1) << 8 | ((param_4 << 0x1e) >> 0x1f) << 0x10 |
       ((param_4 << 0x1c) >> 0x1f) << 0x18;
  if ((param_4 & 1) == 0) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0xd4;
  }
  pcVar1 = param_2 + param_3;
  in_stack_00000034 = (byte)((param_4 << 0x1b) >> 0x1f);
  param_6 = unaff_r6;
  if (param_3 < 1) goto LAB_0c21042a;
  if (*param_2 == '\x01') {
    if ((param_4 & 0x10) != 0) goto LAB_0c210350;
    if (param_2 + 1 < pcVar1) {
      uVar5 = (byte)param_2[1] & 0x7f;
      pcVar4 = param_2 + 1;
      if ((param_2[1] & 0x80U) != 0) {
        if (pcVar1 <= param_2 + 2) goto LAB_0c21042a;
        uVar5 = uVar5 | ((byte)param_2[2] & 0x7f) << 7;
        pcVar4 = param_2 + 2;
        if ((param_2[2] & 0x80U) != 0) {
          if (pcVar1 <= param_2 + 3) goto LAB_0c21042a;
          uVar5 = uVar5 | ((byte)param_2[3] & 0x7f) << 0xe;
          pcVar4 = param_2 + 3;
          if ((param_2[3] & 0x80U) != 0) {
            if (pcVar1 <= param_2 + 4) goto LAB_0c21042a;
            uVar5 = uVar5 | ((byte)param_2[4] & 0x7f) << 0x15;
            pcVar4 = param_2 + 4;
            if ((param_2[4] & 0x80U) != 0) {
              if ((pcVar1 <= param_2 + 5) || (param_2[5] < '\0')) goto LAB_0c21042a;
              uVar5 = uVar5 | (uint)(byte)param_2[5] << 0x1c;
              pcVar4 = param_2 + 5;
            }
          }
        }
      }
      in_stack_00000018 = uVar5;
      if (-1 < (int)pcVar4 - (int)param_2) {
        if (uVar5 != 0) {
          iVar2 = (*(code *)**(undefined4 **)(unaff_r6 + 0x10))
                            (*(undefined4 **)(unaff_r6 + 0x10) + 4,uVar5 << 2);
          if (iVar2 == 0) {
            iVar6 = *(int *)(unaff_r6 + 0x10);
            if (*(char *)(iVar6 + 0x88) == '\0') {
              *(undefined1 *)(iVar6 + 0x88) = 1;
              FUN_0c1cfd50();
              *(undefined1 *)(iVar6 + 0x88) = 0;
              if (*(code **)(iVar6 + 0xdc) == (code *)0x0) goto LAB_0c2104b8;
              (**(code **)(iVar6 + 0xdc))();
              in_stack_0000001c = 0;
            }
            else {
LAB_0c2104b8:
              in_stack_0000001c = 0;
            }
LAB_0c2104bc:
            in_stack_00000020 = 0xffffffff;
            goto LAB_0c2104c2;
          }
          in_stack_0000001c = func_0x0c4c8980(iVar2,0,uVar5 << 2);
          if (in_stack_00000018 != 0) {
            uVar5 = 0;
            do {
              iVar2 = FUN_0c1dbb84(&stack0x00000004);
              if (iVar2 == 0) goto LAB_0c2104c2;
              iVar2 = FUN_0c1b5f30(*(undefined4 *)(param_6 + 0x10),iVar2);
              if (iVar2 == 0) goto LAB_0c2104bc;
              *(int *)(in_stack_0000001c + uVar5 * 4) = iVar2;
              if ((cStack00000026 != '\0') && (iVar2 != iVar6 + uVar5)) {
                _uStack00000024 = (uint3)uStack00000024;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < in_stack_00000018);
          }
        }
LAB_0c210350:
        uVar9 = FUN_0c1f9b9c(&stack0x00000004);
        goto LAB_0c21035a;
      }
    }
LAB_0c21042a:
    FUN_0c1c9e88();
    in_stack_00000020 = 0xffffffff;
  }
  else if ((param_4 & 0x10) == 0) {
    FUN_0c1c9e88();
  }
  else {
    if (*param_2 == -0x7f) goto LAB_0c210350;
    FUN_0c1c9e88();
  }
LAB_0c2104c2:
  uVar9 = 0x600000000;
LAB_0c21035a:
  if (in_stack_0000001c != 0) {
    iVar6 = param_6;
    if (in_stack_00000018 != 0) {
      uVar8 = 0;
      iVar2 = in_stack_0000001c;
      uVar5 = in_stack_00000018;
      do {
        while (iVar7 = *(int *)(iVar2 + uVar8 * 4), 0xd3 < iVar7) {
          piVar3 = *(int **)(*(int *)(*(int *)(iVar6 + 0x10) + 0x38) + iVar7 * 4);
          iVar6 = *piVar3 + -1;
          *piVar3 = iVar6;
          if (iVar6 < 1) {
            FUN_0c1b3ab0();
          }
          uVar8 = uVar8 + 1;
          iVar6 = param_6;
          iVar2 = in_stack_0000001c;
          uVar5 = in_stack_00000018;
          if (in_stack_00000018 <= uVar8) goto LAB_0c210398;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar5);
    }
LAB_0c210398:
    (**(code **)(*(int *)(iVar6 + 0x10) + 4))(*(int *)(iVar6 + 0x10) + 0x10);
  }
  (**(code **)(*(int *)(param_6 + 0x10) + 4))(*(int *)(param_6 + 0x10) + 0x10,in_stack_00000028);
  return uVar9;
}



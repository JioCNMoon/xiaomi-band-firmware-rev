// FUN_0c23cd10 @ 0xc23cd10  (thumb)

ulonglong FUN_0c23cd10(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint *puVar5;
  bool bVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint in_stack_00000000;
  uint in_stack_00000004;
  int in_stack_00000008;
  uint in_stack_0000000c;
  uint in_stack_00000010;
  uint in_stack_00000014;
  int in_stack_00000018;
  int iVar10;
  
  iVar7 = *(int *)(param_1 + 0x10);
  iVar10 = in_stack_00000008;
  uVar8 = FUN_0c23cc38();
  iVar2 = (int)(uVar8 >> 0x20);
  piVar1 = (int *)uVar8;
  if (iVar2 == 6) {
    return uVar8;
  }
  if (in_stack_00000004 == 0 && (0x7fffffff < in_stack_00000000) <= in_stack_00000004) {
    uVar9 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x1c);
    uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
    puVar5 = (uint *)uVar9;
    if (puVar5 != (uint *)0x0) {
      *puVar5 = in_stack_00000000;
      if (in_stack_00000018 == 0) {
        if ((in_stack_00000008 == 0x14) && (*(code **)(iVar7 + 0xc0) != (code *)0x0)) {
          (**(code **)(iVar7 + 0xc0))(*(undefined4 *)(iVar7 + 0xc4),in_stack_0000000c);
        }
        puVar5[2] = in_stack_0000000c;
        puVar5[3] = (uint)(puVar5 + 3);
        puVar5[4] = (uint)(puVar5 + 3);
        puVar5[5] = in_stack_00000014;
        *(undefined1 *)(puVar5 + 1) = 0;
        puVar5[6] = in_stack_00000010;
        *(bool *)((int)puVar5 + 5) = in_stack_00000008 == 0x14;
      }
      else {
        uVar3 = in_stack_00000000;
        if ((int)in_stack_00000000 < 1) {
          uVar3 = 1;
        }
        if ((in_stack_00000008 == 0x14) && (*(code **)(iVar7 + 0xb8) != (code *)0x0)) {
          uVar9 = (**(code **)(iVar7 + 0xb8))(*(undefined4 *)(iVar7 + 0xc4));
          uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
          uVar3 = (uint)uVar9;
          puVar5[2] = uVar3;
          if (uVar3 == 0) goto LAB_0c23ce16;
          bVar6 = true;
          func_0x0c596e18(uVar3,0,in_stack_00000000);
        }
        else {
          iVar7 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4)
          ;
          if ((iVar7 == 0) || (uVar3 = func_0x0c596e18(iVar7,0,uVar3), uVar3 == 0)) {
            FUN_0c22c470(param_1);
            puVar5[2] = 0;
            uVar4 = extraout_r1;
            goto LAB_0c23ce16;
          }
          puVar5[2] = uVar3;
          bVar6 = in_stack_00000008 == 0x14;
        }
        puVar5[3] = (uint)(puVar5 + 3);
        puVar5[4] = (uint)(puVar5 + 3);
        *(undefined1 *)(puVar5 + 1) = 0;
        puVar5[5] = in_stack_00000014;
        *(bool *)((int)puVar5 + 5) = bVar6;
        puVar5[6] = in_stack_00000010;
        if (in_stack_0000000c != 0) {
          func_0x0c595e30(puVar5[2],in_stack_0000000c,in_stack_00000000);
        }
      }
      if (iVar2 != -1) {
        return uVar8;
      }
      piVar1[8] = (int)puVar5;
      return uVar8;
    }
    iVar7 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar7 + 0x88) == '\0') {
      *(undefined1 *)(iVar7 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar7 + 0x88) = 0;
      uVar4 = extraout_r1_01;
      if (*(code **)(iVar7 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar7 + 0xdc))(param_1);
        uVar4 = extraout_r1_02;
      }
    }
  }
  else {
    FUN_0c22b8a0(param_1,0x2cbe29e0);
    uVar4 = extraout_r1_00;
  }
  puVar5 = (uint *)0x0;
LAB_0c23ce16:
  if ((0xfffffff4ffffffff < uVar8) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar1,iVar2,iVar10);
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puVar5);
  return 0;
}



// system_message @ 0xc1de1dc  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c1de214) */
/* WARNING: Removing unreachable block (ram,0x0c1de21c) */

undefined4 system_message(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 *unaff_r4;
  undefined4 *puVar10;
  bool bVar11;
  undefined8 uVar12;
  int *piStack000000dc;
  int *piStack000000e0;
  int *in_stack_000000e4;
  uint in_stack_000000e8;
  int *in_stack_000000ec;
  uint in_stack_000000f0;
  int *in_stack_000000f4;
  uint in_stack_000000f8;
  int iStack0000013c;
  
  piStack000000dc = (int *)0x0;
  piStack000000e0 = (int *)0x0;
  puVar10 = (undefined4 *)(param_3 + -8);
  iVar8 = 0;
  iStack0000013c = param_3;
  do {
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x20);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar3 + 0x88) == '\0') {
        *(undefined1 *)(iVar3 + 0x88) = 1;
        func_0x0c1cfd50(param_1,0x2cb4f760);
        *(undefined1 *)(iVar3 + 0x88) = 0;
        if (*(code **)(iVar3 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar3 + 0xdc))(param_1);
        }
      }
      if (iVar8 != 0) {
        func_0x0c1b89e8(*(undefined4 *)(param_1 + 0x10),piStack000000dc);
      }
      return 0xffffffff;
    }
    iVar3 = func_0x0c4c8980(iVar3,0,0x20);
    piVar5 = (int *)*unaff_r4;
    uVar9 = unaff_r4[1];
    if (0xfffffff4 < uVar9) {
      *piVar5 = *piVar5 + 1;
    }
    *(int **)(iVar3 + 8) = piVar5;
    *(uint *)(iVar3 + 0xc) = uVar9;
    piVar5 = (int *)unaff_r4[2];
    uVar9 = unaff_r4[3];
    if (0xfffffff4 < uVar9) {
      *piVar5 = *piVar5 + 1;
    }
    *(int **)(iVar3 + 0x10) = piVar5;
    *(uint *)(iVar3 + 0x14) = uVar9;
    piVar5 = (int *)puVar10[2];
    if (puVar10[3] == -1) {
      uVar9 = (uint)*(ushort *)((int)piVar5 + 6);
      if (uVar9 != 0xd) {
        if (uVar9 == 0x29) {
          if (*(char *)(piVar5[8] + 0x10) == '\0') goto LAB_0c1de2a8;
        }
        else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar9 * 0x18 + 0x10) == 0) {
          uVar6 = 3;
          piVar5 = (int *)0x0;
          goto LAB_0c1de2ac;
        }
      }
      *piVar5 = *piVar5 + 1;
      uVar6 = 0xffffffff;
    }
    else {
LAB_0c1de2a8:
      piVar5 = (int *)0x0;
      uVar6 = 3;
    }
LAB_0c1de2ac:
    *(int **)(iVar3 + 0x18) = piVar5;
    *(undefined4 *)(iVar3 + 0x1c) = uVar6;
    *(int *)((int)&stack0x000000dc + iVar8 * 4) = iVar3;
    piVar2 = piStack000000e0;
    piVar5 = piStack000000dc;
    bVar11 = iVar8 == 0;
    puVar10 = puVar10 + 2;
    iVar8 = 1;
  } while (bVar11);
  uVar9 = (uint)bRam00000000;
  if (uVar9 == 0) {
    *(int **)((int)piRam00000004 + 4) = piStack000000dc;
    *piStack000000dc = (int)piRam00000004;
    piStack000000dc[1] = 4;
    piRam00000004 = piStack000000dc;
    *(int **)((int)piRam0000000c + 4) = piStack000000e0;
    *piStack000000e0 = (int)piRam0000000c;
    piStack000000e0[1] = 0xc;
    piRam0000000c = piStack000000e0;
    iRam00000014 = 1;
    return 0;
  }
  puVar10 = *(undefined4 **)(param_1 + 0x10);
  if (uVar9 == 2) {
    if ((iRam00000014 == 0) && (pcVar7 = (code *)puVar10[0x26], pcVar7 != (code *)0x0)) {
      (*pcVar7)(param_1,pcVar7,param_3,&UNK_0c1de594);
      uVar9 = (uint)bRam00000000;
      puVar10 = *(undefined4 **)(param_1 + 0x10);
      goto LAB_0c1de2da;
    }
    in_stack_000000e4 = (int *)piStack000000e0[2];
    in_stack_000000e8 = piStack000000e0[3];
    in_stack_000000ec = (int *)piStack000000e0[4];
    in_stack_000000f0 = piStack000000e0[5];
    in_stack_000000f4 = (int *)piStack000000e0[6];
    in_stack_000000f8 = piStack000000e0[7];
LAB_0c1de40e:
    uVar12 = 0x100000001;
  }
  else {
LAB_0c1de2da:
    iVar8 = *(int *)((int)&stack0x000000dc + (uVar9 - 1) * 4);
    in_stack_000000e4 = *(int **)(iVar8 + 8);
    in_stack_000000e8 = *(uint *)(iVar8 + 0xc);
    in_stack_000000ec = *(int **)(iVar8 + 0x10);
    in_stack_000000f0 = *(uint *)(iVar8 + 0x14);
    in_stack_000000f4 = *(int **)(iVar8 + 0x18);
    in_stack_000000f8 = *(uint *)(iVar8 + 0x1c);
    if (uVar9 - 1 != 0) goto LAB_0c1de40e;
    uVar12 = 0x100000000;
  }
  uVar9 = uRam0000001c;
  piVar1 = piRam00000018;
  piVar4 = (int *)(*(code *)*puVar10)(puVar10 + 4,0x40);
  if (piVar4 == (int *)0x0) {
    iVar8 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar8 + 0x88) != '\0') goto LAB_0c1de38e;
    *(undefined1 *)(iVar8 + 0x88) = 1;
    func_0x0c1cfd50(param_1,0x2cb4f760);
    *(undefined1 *)(iVar8 + 0x88) = 0;
    if (*(code **)(iVar8 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar8 + 0xdc))(param_1);
      iVar8 = *(int *)(param_1 + 0x10);
      goto LAB_0c1de38e;
    }
  }
  else {
    piVar4[4] = 5;
    piVar4[2] = param_1;
    piVar4[3] = (int)&UNK_0c284a5d;
    if (0xfffffff4 < in_stack_000000e8) {
      *in_stack_000000e4 = *in_stack_000000e4 + 1;
    }
    piVar4[6] = (int)in_stack_000000e4;
    piVar4[7] = in_stack_000000e8;
    if (0xfffffff4 < in_stack_000000f0) {
      *in_stack_000000ec = *in_stack_000000ec + 1;
    }
    piVar4[8] = (int)in_stack_000000ec;
    piVar4[9] = in_stack_000000f0;
    if (0xfffffff4 < in_stack_000000f8) {
      *in_stack_000000f4 = *in_stack_000000f4 + 1;
    }
    *(undefined8 *)(piVar4 + 0xc) = uVar12;
    piVar4[10] = (int)in_stack_000000f4;
    piVar4[0xb] = in_stack_000000f8;
    if (0xfffffff4 < uVar9) {
      *piVar1 = *piVar1 + 1;
    }
    piVar4[0xe] = (int)piVar1;
    piVar4[0xf] = uVar9;
    iVar8 = puVar10[0x28];
    *(int **)(iVar8 + 4) = piVar4;
    *piVar4 = iVar8;
    piVar4[1] = (int)(puVar10 + 0x28);
    puVar10[0x28] = piVar4;
  }
  iVar8 = *(int *)(param_1 + 0x10);
LAB_0c1de38e:
  func_0x0c1b89e8(iVar8,piVar5);
  func_0x0c1b89e8(*(undefined4 *)(param_1 + 0x10),piVar2);
  iRam00000014 = 1;
  return 0;
}



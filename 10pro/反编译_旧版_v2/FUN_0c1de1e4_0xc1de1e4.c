// FUN_0c1de1e4 @ 0xc1de1e4  (FUN_0c3a2658)

undefined4 FUN_0c1de1e4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 *unaff_r4;
  byte *pbVar9;
  undefined4 *puVar10;
  int *piVar11;
  bool bVar12;
  undefined8 uVar13;
  int *piStack000000e8;
  int *piStack000000ec;
  int *in_stack_000000f0;
  uint in_stack_000000f4;
  int *in_stack_000000f8;
  uint in_stack_000000fc;
  int *in_stack_00000100;
  uint in_stack_00000104;
  int iStack00000148;
  
  if ((param_4 == -1) && (*(short *)(param_3 + 6) == 0x2a)) {
    pbVar9 = *(byte **)(param_3 + 0x20);
  }
  else {
    pbVar9 = (byte *)0x0;
  }
  piStack000000e8 = (int *)0x0;
  piStack000000ec = (int *)0x0;
  puVar10 = (undefined4 *)(param_3 + -8);
  iVar7 = 0;
  iStack00000148 = param_3;
  do {
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x20);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar2 + 0x88) == '\0') {
        *(undefined1 *)(iVar2 + 0x88) = 1;
        func_0x0c1cfd50(param_1,0x2cb4f760);
        *(undefined1 *)(iVar2 + 0x88) = 0;
        if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar2 + 0xdc))(param_1);
        }
      }
      if (iVar7 != 0) {
        func_0x0c1b89e8(*(undefined4 *)(param_1 + 0x10),piStack000000e8);
      }
      return 0xffffffff;
    }
    iVar2 = func_0x0c4c8980(iVar2,0,0x20);
    piVar4 = (int *)*unaff_r4;
    uVar8 = unaff_r4[1];
    if (0xfffffff4 < uVar8) {
      *piVar4 = *piVar4 + 1;
    }
    *(int **)(iVar2 + 8) = piVar4;
    *(uint *)(iVar2 + 0xc) = uVar8;
    piVar4 = (int *)unaff_r4[2];
    uVar8 = unaff_r4[3];
    if (0xfffffff4 < uVar8) {
      *piVar4 = *piVar4 + 1;
    }
    *(int **)(iVar2 + 0x10) = piVar4;
    *(uint *)(iVar2 + 0x14) = uVar8;
    piVar4 = (int *)puVar10[2];
    if (puVar10[3] == -1) {
      uVar8 = (uint)*(ushort *)((int)piVar4 + 6);
      if (uVar8 != 0xd) {
        if (uVar8 == 0x29) {
          if (*(char *)(piVar4[8] + 0x10) == '\0') goto LAB_0c1de2a8;
        }
        else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar8 * 0x18 + 0x10) == 0) {
          uVar5 = 3;
          piVar4 = (int *)0x0;
          goto LAB_0c1de2ac;
        }
      }
      *piVar4 = *piVar4 + 1;
      uVar5 = 0xffffffff;
    }
    else {
LAB_0c1de2a8:
      piVar4 = (int *)0x0;
      uVar5 = 3;
    }
LAB_0c1de2ac:
    *(int **)(iVar2 + 0x18) = piVar4;
    *(undefined4 *)(iVar2 + 0x1c) = uVar5;
    *(int *)((int)&stack0x000000e8 + iVar7 * 4) = iVar2;
    piVar1 = piStack000000ec;
    piVar4 = piStack000000e8;
    bVar12 = iVar7 == 0;
    puVar10 = puVar10 + 2;
    iVar7 = 1;
  } while (bVar12);
  uVar8 = (uint)*pbVar9;
  if (uVar8 == 0) {
    iVar7 = *(int *)(pbVar9 + 4);
    *(int **)(iVar7 + 4) = piStack000000e8;
    *piStack000000e8 = iVar7;
    piStack000000e8[1] = (int)(pbVar9 + 4);
    *(int **)(pbVar9 + 4) = piStack000000e8;
    iVar7 = *(int *)(pbVar9 + 0xc);
    *(int **)(iVar7 + 4) = piStack000000ec;
    *piStack000000ec = iVar7;
    piStack000000ec[1] = (int)(pbVar9 + 0xc);
    *(int **)(pbVar9 + 0xc) = piStack000000ec;
    goto LAB_0c1de39e;
  }
  puVar10 = *(undefined4 **)(param_1 + 0x10);
  if (uVar8 == 2) {
    if ((*(int *)(pbVar9 + 0x14) == 0) && (pcVar6 = (code *)puVar10[0x26], pcVar6 != (code *)0x0)) {
      (*pcVar6)(param_1,pcVar6,param_3,param_4);
      uVar8 = (uint)*pbVar9;
      puVar10 = *(undefined4 **)(param_1 + 0x10);
      goto LAB_0c1de2da;
    }
    in_stack_000000f0 = (int *)piStack000000ec[2];
    in_stack_000000f4 = piStack000000ec[3];
    in_stack_000000f8 = (int *)piStack000000ec[4];
    in_stack_000000fc = piStack000000ec[5];
    in_stack_00000100 = (int *)piStack000000ec[6];
    in_stack_00000104 = piStack000000ec[7];
LAB_0c1de40e:
    uVar13 = 0x100000001;
  }
  else {
LAB_0c1de2da:
    iVar7 = *(int *)((int)&stack0x000000e8 + (uVar8 - 1) * 4);
    in_stack_000000f0 = *(int **)(iVar7 + 8);
    in_stack_000000f4 = *(uint *)(iVar7 + 0xc);
    in_stack_000000f8 = *(int **)(iVar7 + 0x10);
    in_stack_000000fc = *(uint *)(iVar7 + 0x14);
    in_stack_00000100 = *(int **)(iVar7 + 0x18);
    in_stack_00000104 = *(uint *)(iVar7 + 0x1c);
    if (uVar8 - 1 != 0) goto LAB_0c1de40e;
    uVar13 = 0x100000000;
  }
  piVar11 = *(int **)(pbVar9 + 0x18);
  uVar8 = *(uint *)(pbVar9 + 0x1c);
  piVar3 = (int *)(*(code *)*puVar10)(puVar10 + 4,0x40);
  if (piVar3 == (int *)0x0) {
    iVar7 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar7 + 0x88) == '\0') {
      *(undefined1 *)(iVar7 + 0x88) = 1;
      func_0x0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar7 + 0x88) = 0;
      if (*(code **)(iVar7 + 0xdc) == (code *)0x0) goto LAB_0c1de38c;
      (**(code **)(iVar7 + 0xdc))(param_1);
      iVar7 = *(int *)(param_1 + 0x10);
    }
  }
  else {
    piVar3[4] = 5;
    piVar3[2] = param_1;
    piVar3[3] = (int)&UNK_0c284a5d;
    if (0xfffffff4 < in_stack_000000f4) {
      *in_stack_000000f0 = *in_stack_000000f0 + 1;
    }
    piVar3[6] = (int)in_stack_000000f0;
    piVar3[7] = in_stack_000000f4;
    if (0xfffffff4 < in_stack_000000fc) {
      *in_stack_000000f8 = *in_stack_000000f8 + 1;
    }
    piVar3[8] = (int)in_stack_000000f8;
    piVar3[9] = in_stack_000000fc;
    if (0xfffffff4 < in_stack_00000104) {
      *in_stack_00000100 = *in_stack_00000100 + 1;
    }
    *(undefined8 *)(piVar3 + 0xc) = uVar13;
    piVar3[10] = (int)in_stack_00000100;
    piVar3[0xb] = in_stack_00000104;
    if (0xfffffff4 < uVar8) {
      *piVar11 = *piVar11 + 1;
    }
    piVar3[0xe] = (int)piVar11;
    piVar3[0xf] = uVar8;
    iVar7 = puVar10[0x28];
    *(int **)(iVar7 + 4) = piVar3;
    *piVar3 = iVar7;
    piVar3[1] = (int)(puVar10 + 0x28);
    puVar10[0x28] = piVar3;
LAB_0c1de38c:
    iVar7 = *(int *)(param_1 + 0x10);
  }
  func_0x0c1b89e8(iVar7,piVar4);
  func_0x0c1b89e8(*(undefined4 *)(param_1 + 0x10),piVar1);
LAB_0c1de39e:
  pbVar9[0x14] = 1;
  pbVar9[0x15] = 0;
  pbVar9[0x16] = 0;
  pbVar9[0x17] = 0;
  return 0;
}



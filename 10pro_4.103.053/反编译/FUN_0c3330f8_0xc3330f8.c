// FUN_0c3330f8 @ 0xc3330f8  (thumb)

void FUN_0c3330f8(undefined4 *param_1,int param_2,undefined1 *param_3,undefined4 param_4,int param_5
                 ,int param_6)

{
  undefined1 *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  
  iVar8 = param_1[8];
  uVar12 = (uint)(ushort)(*(short *)(param_1 + 9) + 0x1a);
  for (iVar7 = *(int *)(*(int *)(iVar8 + 0x2c) + 0x20); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x4c))
  {
    if ((iVar8 == *(int *)(iVar7 + 0x20)) && (*(short *)(iVar7 + 0x10) == *(short *)(param_1 + 9)))
    {
      uVar3 = *(undefined2 *)(param_1 + 4);
      iVar11 = **(int **)(iVar8 + 4);
      iVar9 = *(ushort *)(iVar7 + 0x24) + 0x10;
      *(char *)(iVar11 + iVar9 + 1) = (char)uVar3;
      *(char *)(iVar11 + iVar9) = (char)((ushort)uVar3 >> 8);
      *(undefined2 *)(iVar7 + 0x10) = *(undefined2 *)(param_1 + 4);
      goto LAB_0c33314e;
    }
  }
  puVar10 = (undefined1 *)**(undefined4 **)(iVar8 + 4);
  uVar3 = *(undefined2 *)(param_1 + 4);
  puVar10[1] = (char)uVar3;
  *puVar10 = (char)((ushort)uVar3 >> 8);
  *(undefined2 *)(iVar8 + 8) = *(undefined2 *)(param_1 + 4);
LAB_0c33314e:
  param_1[2] = param_5;
  param_1[3] = param_6;
  *(short *)(param_1 + 9) = (short)param_2;
  iVar9 = param_1[1];
  iVar7 = **(int **)(iVar8 + 4) + uVar12;
  iVar11 = **(int **)(param_1[8] + 4) + param_2 + 0x1a;
  if ((((iVar7 != 0) && (iVar7 != iVar11)) && (iVar9 != 0)) &&
     ((*(undefined1 *)(**(int **)(param_1[8] + 4) + param_2 + 0x1a) =
            *(undefined1 *)(**(int **)(iVar8 + 4) + uVar12), iVar9 != 1 &&
      (*(undefined1 *)(iVar11 + 1) = *(undefined1 *)(iVar7 + 1), iVar9 != 2)))) {
    *(undefined1 *)(iVar11 + 2) = *(undefined1 *)(iVar7 + 2);
    iVar8 = iVar9;
    iVar4 = iVar11;
    while (iVar8 != 3) {
      iVar8 = iVar8 + -4;
      *(undefined1 *)(iVar4 + 3) = *(undefined1 *)(iVar7 + 3);
      if (((iVar8 == 0) || (*(undefined1 *)(iVar4 + 4) = *(undefined1 *)(iVar7 + 4), iVar8 == 1)) ||
         (*(undefined1 *)(iVar4 + 5) = *(undefined1 *)(iVar7 + 5), iVar8 == 2)) break;
      puVar10 = (undefined1 *)(iVar7 + 6);
      iVar7 = iVar7 + 4;
      *(undefined1 *)(iVar4 + 6) = *puVar10;
      iVar4 = iVar4 + 4;
    }
  }
  if ((((((int)(uint)(param_5 == 0) <= param_6) && (param_3 != (undefined1 *)0x0)) &&
       (puVar10 = (undefined1 *)(iVar11 + iVar9), param_3 != puVar10)) &&
      ((param_5 != 0 && (*(undefined1 *)(iVar11 + iVar9) = *param_3, param_5 != 1)))) &&
     ((puVar10[1] = param_3[1], param_5 != 2 && (puVar10[2] = param_3[2], param_5 != 3)))) {
    do {
      param_5 = param_5 + -4;
      puVar10[3] = param_3[3];
      if (((param_5 == 0) || (puVar10[4] = param_3[4], param_5 == 1)) ||
         (puVar10[5] = param_3[5], param_5 == 2)) break;
      puVar1 = param_3 + 6;
      param_3 = param_3 + 4;
      puVar10[6] = *puVar1;
      puVar10 = puVar10 + 4;
    } while (param_5 != 3);
  }
  iVar8 = param_1[8];
  uVar5 = *param_1;
  uVar2 = *(ushort *)(param_1 + 9);
  iVar9 = **(int **)(iVar8 + 4);
  iVar7 = iVar9 + (uint)uVar2;
  *(char *)(iVar7 + 3) = (char)uVar5;
  *(char *)(iVar7 + 2) = (char)((uint)uVar5 >> 8);
  *(char *)(iVar7 + 1) = (char)((uint)uVar5 >> 0x10);
  *(char *)(iVar9 + (uint)uVar2) = (char)((uint)uVar5 >> 0x18);
  uVar5 = param_1[1];
  *(char *)(iVar7 + 7) = (char)uVar5;
  *(char *)(iVar7 + 6) = (char)((uint)uVar5 >> 8);
  *(char *)(iVar7 + 5) = (char)((uint)uVar5 >> 0x10);
  *(char *)(iVar7 + 4) = (char)((uint)uVar5 >> 0x18);
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  *(char *)(iVar7 + 0xf) = (char)uVar5;
  *(char *)(iVar7 + 0xe) = (char)((uint)uVar5 >> 8);
  *(char *)(iVar7 + 0xd) = (char)((uint)uVar5 >> 0x10);
  *(char *)(iVar7 + 0xc) = (char)((uint)uVar5 >> 0x18);
  *(char *)(iVar7 + 0xb) = (char)uVar6;
  *(char *)(iVar7 + 10) = (char)((uint)uVar6 >> 8);
  *(char *)(iVar7 + 9) = (char)((uint)uVar6 >> 0x10);
  *(char *)(iVar7 + 8) = (char)((uint)uVar6 >> 0x18);
  uVar3 = *(undefined2 *)(iVar8 + 8);
  *(undefined2 *)(param_1 + 4) = uVar3;
  *(char *)(iVar7 + 0x11) = (char)uVar3;
  *(char *)(iVar7 + 0x10) = (char)((ushort)uVar3 >> 8);
  uVar5 = param_1[6];
  uVar6 = param_1[7];
  *(char *)(iVar7 + 0x19) = (char)uVar5;
  *(char *)(iVar7 + 0x18) = (char)((uint)uVar5 >> 8);
  *(char *)(iVar7 + 0x17) = (char)((uint)uVar5 >> 0x10);
  *(char *)(iVar7 + 0x16) = (char)((uint)uVar5 >> 0x18);
  *(char *)(iVar7 + 0x15) = (char)uVar6;
  *(char *)(iVar7 + 0x13) = (char)((uint)uVar6 >> 0x10);
  *(char *)(iVar7 + 0x14) = (char)((uint)uVar6 >> 8);
  *(char *)(iVar7 + 0x12) = (char)((uint)uVar6 >> 0x18);
  uVar3 = *(undefined2 *)(param_1 + 9);
  *(undefined2 *)(iVar8 + 8) = uVar3;
  puVar10 = (undefined1 *)**(undefined4 **)(iVar8 + 4);
  puVar10[1] = (char)uVar3;
  *puVar10 = (char)((ushort)uVar3 >> 8);
  return;
}



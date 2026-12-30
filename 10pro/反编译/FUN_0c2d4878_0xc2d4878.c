// FUN_0c2d4878 @ 0xc2d4878  (thumb)

void FUN_0c2d4878(int param_1,int param_2,undefined1 *param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar4 = *(int *)(param_1 + 0x20);
  uVar9 = (uint)(ushort)(*(short *)(param_1 + 0x24) + 0x1a);
  for (iVar3 = *(int *)(*(int *)(iVar4 + 0x2c) + 0x20); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x4c))
  {
    if ((iVar4 == *(int *)(iVar3 + 0x20)) &&
       (*(short *)(iVar3 + 0x10) == *(short *)(param_1 + 0x24))) {
      uVar2 = *(undefined2 *)(param_1 + 0x10);
      iVar7 = **(int **)(iVar4 + 4);
      iVar5 = *(ushort *)(iVar3 + 0x24) + 0x10;
      *(char *)(iVar7 + iVar5 + 1) = (char)uVar2;
      *(char *)(iVar7 + iVar5) = (char)((ushort)uVar2 >> 8);
      *(undefined2 *)(iVar3 + 0x10) = *(undefined2 *)(param_1 + 0x10);
      goto LAB_0c2d48ce;
    }
  }
  puVar6 = (undefined1 *)**(undefined4 **)(iVar4 + 4);
  uVar2 = *(undefined2 *)(param_1 + 0x10);
  puVar6[1] = (char)uVar2;
  *puVar6 = (char)((ushort)uVar2 >> 8);
  *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(param_1 + 0x10);
LAB_0c2d48ce:
  *(int *)(param_1 + 8) = param_5;
  *(int *)(param_1 + 0xc) = param_6;
  *(short *)(param_1 + 0x24) = (short)param_2;
  iVar5 = *(int *)(param_1 + 4);
  iVar8 = **(int **)(*(int *)(param_1 + 0x20) + 4);
  iVar3 = **(int **)(iVar4 + 4) + uVar9;
  iVar7 = iVar8 + param_2 + 0x1a;
  if ((((iVar3 != 0) && (iVar3 != iVar7)) && (iVar5 != 0)) &&
     ((*(undefined1 *)(iVar8 + param_2 + 0x1a) = *(undefined1 *)(**(int **)(iVar4 + 4) + uVar9),
      iVar5 != 1 && (*(undefined1 *)(iVar7 + 1) = *(undefined1 *)(iVar3 + 1), iVar5 != 2)))) {
    *(undefined1 *)(iVar7 + 2) = *(undefined1 *)(iVar3 + 2);
    iVar4 = iVar5;
    iVar8 = iVar7;
    while (iVar4 != 3) {
      iVar4 = iVar4 + -4;
      *(undefined1 *)(iVar8 + 3) = *(undefined1 *)(iVar3 + 3);
      if (((iVar4 == 0) || (*(undefined1 *)(iVar8 + 4) = *(undefined1 *)(iVar3 + 4), iVar4 == 1)) ||
         (*(undefined1 *)(iVar8 + 5) = *(undefined1 *)(iVar3 + 5), iVar4 == 2)) break;
      puVar6 = (undefined1 *)(iVar3 + 6);
      iVar3 = iVar3 + 4;
      *(undefined1 *)(iVar8 + 6) = *puVar6;
      iVar8 = iVar8 + 4;
    }
  }
  if ((((((int)(uint)(param_5 == 0) <= param_6) && (param_3 != (undefined1 *)0x0)) &&
       (puVar6 = (undefined1 *)(iVar7 + iVar5), param_3 != puVar6)) &&
      ((param_5 != 0 && (*(undefined1 *)(iVar7 + iVar5) = *param_3, param_5 != 1)))) &&
     ((puVar6[1] = param_3[1], param_5 != 2 && (puVar6[2] = param_3[2], param_5 != 3)))) {
    do {
      param_5 = param_5 + -4;
      puVar6[3] = param_3[3];
      if (((param_5 == 0) || (puVar6[4] = param_3[4], param_5 == 1)) ||
         (puVar6[5] = param_3[5], param_5 == 2)) break;
      puVar1 = param_3 + 6;
      param_3 = param_3 + 4;
      puVar6[6] = *puVar1;
      puVar6 = puVar6 + 4;
    } while (param_5 != 3);
  }
  FUN_0c2d1ae0();
  return;
}



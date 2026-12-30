// FUN_0c74333c @ 0xc74333c  (thumb)

void FUN_0c74333c(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  
  *(ushort *)((int)param_1 + 0x72) = *(ushort *)((int)param_1 + 0x72) | 3;
  cVar1 = *(char *)((int)param_1 + 0x7a);
  piVar3 = (int *)ctrl_data_init(0x88);
  func_0x0c4c8980(piVar3,0,0x88);
  puVar2 = puRam2013bdbc;
  iVar7 = *(int *)(*param_1 + 0x14);
  piVar3[0x19] = *(int *)(*param_1 + 0x10);
  piVar3[0x1a] = iVar7;
  bVar4 = 0;
  for (iVar7 = *(int *)*puVar2; iVar7 != 0; iVar7 = *(int *)(iVar7 + -8)) {
    while (*(char *)(iVar7 + 0x7a) != cVar1) {
      iVar7 = *(int *)(iVar7 + -8);
      if (iVar7 == 0) goto LAB_0c743390;
    }
    *(undefined2 *)((int)piVar3 + (uint)bVar4 * 2 + 0x6c) = *(undefined2 *)(iVar7 + 0x74);
    *(undefined2 *)((int)piVar3 + (uint)bVar4 * 2 + 0x76) = *(undefined2 *)(iVar7 + 0x76);
    bVar4 = bVar4 + 1;
  }
LAB_0c743390:
  *(byte *)(piVar3 + 0x21) = bVar4;
  *(short *)(piVar3 + 0x20) = (short)param_1[0x1c];
  *(byte *)((int)piVar3 + 0x85) = (byte)(((uint)*(ushort *)((int)param_1 + 0x72) << 0x17) >> 0x1f);
  piVar11 = piVar3;
  piVar8 = param_1 + 6;
  do {
    piVar9 = piVar8;
    piVar6 = piVar11;
    iVar10 = piVar9[1];
    iVar7 = piVar9[2];
    iVar5 = piVar9[3];
    piVar8 = piVar9 + 4;
    *piVar6 = *piVar9;
    piVar6[1] = iVar10;
    piVar6[2] = iVar7;
    piVar6[3] = iVar5;
    piVar11 = piVar6 + 4;
  } while (piVar8 != param_1 + 0xe);
  iVar7 = *piVar8;
  iVar5 = piVar9[5];
  piVar6[6] = piVar9[6];
  piVar6[4] = iVar7;
  piVar6[5] = iVar5;
  piVar11 = piVar3 + 0xb;
  piVar8 = param_1 + 0x11;
  do {
    piVar9 = piVar8;
    piVar6 = piVar11;
    iVar10 = piVar9[1];
    iVar7 = piVar9[2];
    iVar5 = piVar9[3];
    piVar8 = piVar9 + 4;
    *piVar6 = *piVar9;
    piVar6[1] = iVar10;
    piVar6[2] = iVar7;
    piVar6[3] = iVar5;
    piVar11 = piVar6 + 4;
  } while (piVar8 != param_1 + 0x19);
  iVar7 = piVar9[5];
  iVar5 = piVar9[6];
  piVar6[4] = *piVar8;
  piVar6[5] = iVar7;
  piVar6[6] = iVar5;
  *(byte *)(piVar3 + 0x18) = '\x02' - (*(byte *)(*param_1 + 0x2b) & 1);
  Notice(param_1);
  piVar11 = param_1;
  while (piVar11 = (int *)piVar11[-2], piVar11 != (int *)0x0) {
    if (*(char *)((int)piVar11 + 0x7a) == cVar1) {
      Notice(piVar11);
    }
  }
  (*(code *)param_1[5])(0xe,piVar3);
  return;
}



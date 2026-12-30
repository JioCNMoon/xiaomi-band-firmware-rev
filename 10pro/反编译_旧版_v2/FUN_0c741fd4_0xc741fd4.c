// FUN_0c741fd4 @ 0xc741fd4  (FUN_0c3a2658)

void FUN_0c741fd4(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  piVar2 = (int *)func_0x0c780c54(0x78);
  func_0x0c4c8980(piVar2,0,0x78);
  iVar4 = *(int *)(*param_1 + 0x14);
  piVar2[0x19] = *(int *)(*param_1 + 0x10);
  piVar2[0x1a] = iVar4;
  *(short *)(piVar2 + 0x1b) = (short)param_1[0x1d];
  *(undefined2 *)((int)piVar2 + 0x6e) = *(undefined2 *)((int)param_1 + 0x76);
  *(short *)(piVar2 + 0x1c) = (short)param_1[0x1c];
  *(byte *)(piVar2 + 0x1d) = (byte)(((uint)*(ushort *)((int)param_1 + 0x72) << 0x17) >> 0x1f);
  piVar1 = piVar2;
  piVar5 = param_1 + 6;
  do {
    piVar6 = piVar5;
    piVar3 = piVar1;
    iVar8 = piVar6[1];
    iVar7 = piVar6[2];
    iVar4 = piVar6[3];
    piVar5 = piVar6 + 4;
    *piVar3 = *piVar6;
    piVar3[1] = iVar8;
    piVar3[2] = iVar7;
    piVar3[3] = iVar4;
    piVar1 = piVar3 + 4;
  } while (piVar5 != param_1 + 0xe);
  iVar4 = *piVar5;
  iVar7 = piVar6[6];
  piVar3[5] = piVar6[5];
  piVar3[6] = iVar7;
  piVar3[4] = iVar4;
  piVar1 = piVar2 + 0xb;
  piVar5 = param_1 + 0x11;
  do {
    piVar6 = piVar5;
    piVar3 = piVar1;
    iVar8 = piVar6[1];
    iVar7 = piVar6[2];
    iVar4 = piVar6[3];
    piVar5 = piVar6 + 4;
    *piVar3 = *piVar6;
    piVar3[1] = iVar8;
    piVar3[2] = iVar7;
    piVar3[3] = iVar4;
    piVar1 = piVar3 + 4;
  } while (piVar5 != param_1 + 0x19);
  iVar4 = piVar6[5];
  iVar7 = piVar6[6];
  piVar3[4] = *piVar5;
  piVar3[5] = iVar4;
  piVar3[6] = iVar7;
  FUN_0c741f24(param_1);
  (*(code *)param_1[5])(3,piVar2);
  return;
}



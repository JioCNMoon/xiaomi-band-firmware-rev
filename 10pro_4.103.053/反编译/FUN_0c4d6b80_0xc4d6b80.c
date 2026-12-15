// FUN_0c4d6b80 @ 0xc4d6b80  (thumb)

int * FUN_0c4d6b80(int *param_1,int *param_2,int param_3,int param_4,byte param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  if ((int *)param_2[0x11] == (int *)0x0) {
    uVar10 = FUN_0ca47fd4();
    piVar4 = (int *)uVar10;
    (**(code **)(*piVar4 + 0x18))();
    piVar5 = (int *)FUN_0c9b67e0((int)((ulonglong)uVar10 >> 0x20),0x2012007c);
    piVar4[0x11] = (int)piVar5;
    bVar1 = *(byte *)((int)piVar4 + 0x82);
    piVar5 = (int *)(**(code **)(*piVar5 + 0x1c))();
    *(char *)((int)piVar4 + 0x82) = (char)piVar5;
    if ((int *)(uint)bVar1 != piVar5) {
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      piVar4[6] = 0;
      piVar4[7] = 0;
      if (piVar5 != (int *)0x0) {
        if (((char)piVar4[0x20] != '\0') && (piVar4[8] != 0)) {
          FUN_0c9c1eb8();
        }
        iVar3 = piVar4[0xe];
        iVar2 = piVar4[0xf];
        bVar1 = *(byte *)((int)piVar4 + 0x81);
        piVar4[0xe] = 0;
        piVar4[0xf] = 0;
        *(byte *)(piVar4 + 0x20) = bVar1;
        piVar4[0xd] = iVar2;
        piVar4[8] = iVar3;
        *(undefined1 *)((int)piVar4 + 0x81) = 0;
        return (int *)(uint)bVar1;
      }
      if (((char)piVar4[0x20] != '\0') || ((int *)piVar4[8] == piVar4 + 0xb)) {
        piVar4[0xf] = piVar4[0xd];
        piVar5 = (int *)FUN_0c9c1e90();
        piVar4[0xe] = (int)piVar5;
        *(undefined1 *)((int)piVar4 + 0x81) = 1;
        return piVar5;
      }
      piVar4[0xe] = piVar4[8];
      piVar4[0xf] = piVar4[0xd];
      *(undefined1 *)((int)piVar4 + 0x81) = 0;
      piVar5 = (int *)FUN_0c9c1e90();
      piVar4[8] = (int)piVar5;
      *(undefined1 *)(piVar4 + 0x20) = 1;
    }
    return piVar5;
  }
  iVar2 = (**(code **)(*(int *)param_2[0x11] + 0x18))();
  if ((param_2[0x10] != 0) &&
     (((0 < iVar2 || (param_3 == 0 && param_4 == 0)) &&
      (iVar3 = (**(code **)(*param_2 + 0x18))(param_2), iVar3 == 0)))) {
    if (2 < param_5) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = -1;
      param_1[7] = -1;
      return param_1;
    }
    iVar3 = 0;
    if (0 < iVar2) {
      iVar3 = param_3 * iVar2;
    }
    iVar2 = FUN_0ca47358(param_2[0x10],iVar3,param_5);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca473f0(param_2[0x10]);
      iVar6 = param_2[0x13];
      iVar8 = param_2[0x14];
      iVar9 = param_2[0x15];
      iVar3 = param_2[0x16];
      iVar7 = param_2[0x17];
      *param_1 = param_2[0x12];
      param_1[1] = iVar6;
      param_1[2] = iVar8;
      param_1[3] = iVar9;
      param_1[4] = iVar3;
      param_1[5] = iVar7;
      param_1[6] = iVar2;
      param_1[7] = iVar2 >> 0x1f;
      return param_1;
    }
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[6] = -1;
  param_1[7] = -1;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = 0;
  param_1[5] = 0;
  return param_1;
}



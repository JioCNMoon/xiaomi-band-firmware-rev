// FUN_0c2c954c @ 0xc2c954c  (thumb)

int FUN_0c2c954c(int *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  *(char *)(param_2 + 0xe) = (char)param_1[0xe];
  param_2[0xd] = param_1[0xd];
  *(byte *)((int)param_2 + 0x39) =
       *(byte *)((int)param_2 + 0x39) & 0xfe | *(byte *)((int)param_1 + 0x39) & 1;
  bVar1 = *(byte *)((int)param_2 + 0x39);
  bVar2 = (byte)((((uint)*(byte *)((int)param_1 + 0x39) << 0x1e) >> 0x1f) << 1);
  *(byte *)((int)param_2 + 0x39) = bVar1 & 0xfd | bVar2;
  bVar3 = (byte)((((uint)*(byte *)((int)param_1 + 0x39) << 0x1d) >> 0x1f) << 2);
  *(byte *)((int)param_2 + 0x39) = bVar1 & 0xf9 | bVar2 | bVar3;
  *(byte *)((int)param_2 + 0x39) =
       bVar1 & 0xf1 | bVar2 | bVar3 |
       (byte)((((uint)*(byte *)((int)param_1 + 0x39) << 0x1c) >> 0x1f) << 3);
  *(char *)(param_2 + 0xc) = (char)param_1[0xc];
  puVar7 = (undefined4 *)param_1[8];
  if (puVar7 == (undefined4 *)0x0) {
LAB_0c2c95ea:
    puVar7 = (undefined4 *)param_1[9];
    if (puVar7 != (undefined4 *)0x0) {
      piVar4 = (int *)(*pcRam200d3018)(puVar7[1] + 0xc);
      if (piVar4 == (int *)0x0) goto LAB_0c2c96f2;
      piVar4[1] = puVar7[1];
      *piVar4 = (int)(piVar4 + 3);
      piVar4[2] = 1;
      func_0x0c595e30(piVar4 + 3,*puVar7,puVar7[1]);
      param_2[9] = (int)piVar4;
    }
    puVar7 = (undefined4 *)param_1[10];
    if (puVar7 != (undefined4 *)0x0) {
      piVar4 = (int *)(*pcRam200d3018)(puVar7[1] + 0xc);
      if (piVar4 == (int *)0x0) goto LAB_0c2c96f2;
      piVar4[1] = puVar7[1];
      *piVar4 = (int)(piVar4 + 3);
      piVar4[2] = 1;
      func_0x0c595e30(piVar4 + 3,*puVar7,puVar7[1]);
      param_2[10] = (int)piVar4;
    }
    if (*param_1 == 0) {
      *param_2 = 0;
    }
    else {
      iVar5 = (*pcRam200d300c)();
      *param_2 = iVar5;
      if (iVar5 == 0) goto LAB_0c2c96f2;
    }
    if (param_1[1] == 0) {
      param_2[1] = 0;
    }
    else {
      iVar5 = (*pcRam200d300c)();
      param_2[1] = iVar5;
      if (iVar5 == 0) goto LAB_0c2c96f2;
    }
    if (param_1[2] == 0) {
      param_2[2] = 0;
    }
    else {
      iVar5 = (*pcRam200d300c)();
      param_2[2] = iVar5;
      if (iVar5 == 0) goto LAB_0c2c96f2;
    }
    if (param_1[3] == 0) {
      param_2[3] = 0;
    }
    else {
      iVar5 = (*pcRam200d300c)();
      param_2[3] = iVar5;
      if (iVar5 == 0) goto LAB_0c2c96f2;
    }
    if (param_1[4] == 0) {
      param_2[4] = 0;
    }
    else {
      iVar5 = (*pcRam200d300c)();
      param_2[4] = iVar5;
      if (iVar5 == 0) goto LAB_0c2c96f2;
    }
    if (param_1[5] == 0) {
      param_2[5] = 0;
    }
    else {
      iVar5 = (*pcRam200d300c)();
      param_2[5] = iVar5;
      if (iVar5 == 0) goto LAB_0c2c96f2;
    }
    if (param_1[6] == 0) {
      param_2[6] = 0;
    }
    else {
      iVar5 = (*pcRam200d300c)();
      param_2[6] = iVar5;
      if (iVar5 == 0) goto LAB_0c2c96f2;
    }
    if (param_1[0xb] == 0) {
      param_2[0xb] = 0;
    }
    else {
      iVar5 = (*pcRam200d300c)();
      param_2[0xb] = iVar5;
      if (iVar5 == 0) goto LAB_0c2c96f2;
    }
    if (param_1[7] == 0) {
      iVar5 = 1;
      param_2[7] = 0;
    }
    else {
      iVar6 = (*pcRam200d300c)(param_1[7]);
      iVar5 = iVar6;
      if (iVar6 != 0) {
        iVar5 = 1;
      }
      param_2[7] = iVar6;
    }
  }
  else {
    piVar4 = (int *)(*pcRam200d3018)(puVar7[1] + 0xc);
    if (piVar4 != (int *)0x0) {
      piVar4[1] = puVar7[1];
      *piVar4 = (int)(piVar4 + 3);
      piVar4[2] = 1;
      func_0x0c595e30(piVar4 + 3,*puVar7,puVar7[1]);
      param_2[8] = (int)piVar4;
      goto LAB_0c2c95ea;
    }
LAB_0c2c96f2:
    iVar5 = 0;
  }
  return iVar5;
}



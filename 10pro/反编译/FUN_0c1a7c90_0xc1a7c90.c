// FUN_0c1a7c90 @ 0xc1a7c90  (thumb)

int FUN_0c1a7c90(int *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_0c1a4d60(param_1,param_1[0x14]);
  (**(code **)(param_1[0x10] + 0x18))(param_1,param_1[0x36] + 4,*(undefined1 *)(*param_1 + 4));
  puVar2 = (undefined1 *)param_1[0x36];
  param_1[0x42] = 0xc;
  iVar3 = *(int *)(puVar2 + 4);
  iVar5 = *(int *)(puVar2 + 8);
  iVar4 = *(int *)(puVar2 + 0xc);
  param_1[0x37] = 0x16;
  param_1[0x38] = 0x10;
  param_1[0x43] = iVar3;
  param_1[0x44] = iVar5;
  param_1[0x45] = iVar4;
  *puVar2 = 0x14;
  if (*(char *)param_1[0x10] == '\0') {
    iVar3 = *param_1;
    param_1[1] = param_1[1] + 1;
    cVar1 = *(char *)(iVar3 + 5);
  }
  else {
    iVar3 = *param_1;
    cVar1 = *(char *)(iVar3 + 4);
    if (cVar1 == '\0') {
      param_1[1] = 0xf;
      cVar1 = *(char *)(iVar3 + 4);
    }
    if (cVar1 == '\x01') {
      param_1[1] = 10;
    }
    cVar1 = *(char *)(iVar3 + 5);
  }
  if (cVar1 == '\x01') {
    *(int *)((char *)param_1[0x10] + 0x230) = param_1[0x12];
    iVar3 = param_1[0x3b];
    iVar4 = param_1[0x10];
    *(int *)(iVar4 + 0x234) = param_1[0x3a];
    *(int *)(iVar4 + 0x238) = iVar3;
    *(undefined4 *)((int)param_1 + 0xea) = 0;
    cVar1 = *(char *)((int)param_1 + 0xe9) + '\x01';
    *(undefined2 *)((int)param_1 + 0xee) = 0;
    *(char *)((int)param_1 + 0xe9) = cVar1;
    if ((cVar1 == '\0') &&
       (cVar1 = (char)param_1[0x3a] + '\x01', *(char *)(param_1 + 0x3a) = cVar1, cVar1 == '\0')) {
      return -0x6b80;
    }
    iVar3 = *param_1;
  }
  else {
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
  }
  param_1[0x12] = param_1[0x14];
  param_1[0xd] = param_1[0xf];
  if (*(char *)(iVar3 + 5) == '\x01') {
    FUN_0c1a2af8(param_1);
  }
  iVar3 = FUN_0c1a32f8(param_1,1);
  if ((iVar3 == 0) && (*(char *)(*param_1 + 5) == '\x01')) {
    iVar3 = FUN_0c1a2eb4(param_1);
    return iVar3;
  }
  return iVar3;
}



// FUN_0c58e05c @ 0xc58e05c  (thumb)

undefined4 FUN_0c58e05c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int aiStack_30 [6];
  
  FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  uVar4 = FUN_0ca27eb8(*(undefined4 *)(iVar1 + 0x4c),iVar1,0,0);
  *(undefined8 *)(param_1 + 0x2c) = uVar4;
  FUN_0c58dfcc(param_1);
  FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  param_1 = (int *)(*(int *)(*param_1 + -0xc) + (int)param_1);
  param_1[0x35] = param_1[0x35] + 1;
  *(undefined1 *)(param_1 + 0x1be) = *(undefined1 *)(param_2 + 0x50);
  param_1[0x1bf] = *(int *)(param_2 + 0x54);
  param_1[0x1c0] = *(int *)(param_2 + 0x58);
  if (*(char *)(param_2 + 0xd) == '\0') {
    iVar1 = *(int *)(param_2 + 0x94);
    iVar2 = *(int *)(param_2 + 0x98);
    iVar3 = *(int *)(param_2 + 0x9c);
    param_1[0x1a7] = *(int *)(param_2 + 0x90);
    param_1[0x1a8] = iVar1;
    param_1[0x1a9] = iVar2;
    param_1[0x1aa] = iVar3;
    iVar1 = *(int *)(param_2 + 0xa4);
    iVar2 = *(int *)(param_2 + 0xa8);
    param_1[0x1ab] = *(int *)(param_2 + 0xa0);
    param_1[0x1ac] = iVar1;
    param_1[0x1ad] = iVar2;
  }
  iVar1 = *(int *)(param_2 + 100);
  iVar2 = *(int *)(param_2 + 0x68);
  iVar3 = *(int *)(param_2 + 0x6c);
  param_1[0x1ae] = *(int *)(param_2 + 0x60);
  param_1[0x1af] = iVar1;
  param_1[0x1b0] = iVar2;
  param_1[0x1b1] = iVar3;
  iVar1 = *(int *)(param_2 + 0x74);
  iVar2 = *(int *)(param_2 + 0x78);
  iVar3 = *(int *)(param_2 + 0x7c);
  param_1[0x1b2] = *(int *)(param_2 + 0x70);
  param_1[0x1b3] = iVar1;
  param_1[0x1b4] = iVar2;
  param_1[0x1b5] = iVar3;
  iVar1 = *(int *)(param_2 + 0x84);
  param_1[0x1b6] = *(int *)(param_2 + 0x80);
  param_1[0x1b7] = iVar1;
  FUN_0c556e64(param_1 + 1);
  uVar4 = FUN_0ca27eb8(param_1[2],2,0,0,2);
  *(undefined8 *)(param_1 + 0x1ba) = uVar4;
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  FUN_0ca61a5c(1,aiStack_30);
  param_1[0x1bd] = aiStack_30[0];
  if (*(code **)(*param_1 + 0x44) != (code *)0xc58e5e1) {
    (**(code **)(*param_1 + 0x44))(param_1,param_2);
  }
  FUN_0c556e64(param_1 + 1);
  param_1[0x1bc] = 0x477fff00;
  if (*(code **)(*param_1 + 0x78) != (code *)&UNK_0c58e609) {
    (**(code **)(*param_1 + 0x78))(param_1);
  }
  *(undefined1 *)(param_1 + 0x1c1) = 3;
  return 1;
}



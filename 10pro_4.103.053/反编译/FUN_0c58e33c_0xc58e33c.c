// FUN_0c58e33c @ 0xc58e33c  (thumb)

undefined4 FUN_0c58e33c(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int aiStack_30 [6];
  
  iVar4 = *(int *)(*param_1 + -0x1c);
  iVar3 = (int)param_1 + iVar4;
  FUN_0c556588(*(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3 + 0x48);
  aiStack_30[4] = 2;
  iVar2 = *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3;
  uVar5 = FUN_0ca27eb8(*(undefined4 *)(iVar2 + 0x4c),iVar2,0,0);
  *(undefined8 *)(iVar3 + 0xb0) = uVar5;
  FUN_0c58dfcc(iVar3);
  FUN_0c556588(*(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3 + 0x48);
  piVar1 = (int *)(*(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3);
  piVar1[0x35] = piVar1[0x35] + 1;
  *(undefined1 *)(piVar1 + 0x1be) = *(undefined1 *)(param_2 + 0x50);
  piVar1[0x1bf] = *(int *)(param_2 + 0x54);
  piVar1[0x1c0] = *(int *)(param_2 + 0x58);
  if (*(char *)(param_2 + 0xd) == '\0') {
    iVar2 = *(int *)(param_2 + 0x94);
    iVar3 = *(int *)(param_2 + 0x98);
    iVar4 = *(int *)(param_2 + 0x9c);
    piVar1[0x1a7] = *(int *)(param_2 + 0x90);
    piVar1[0x1a8] = iVar2;
    piVar1[0x1a9] = iVar3;
    piVar1[0x1aa] = iVar4;
    iVar2 = *(int *)(param_2 + 0xa4);
    iVar3 = *(int *)(param_2 + 0xa8);
    piVar1[0x1ab] = *(int *)(param_2 + 0xa0);
    piVar1[0x1ac] = iVar2;
    piVar1[0x1ad] = iVar3;
  }
  iVar2 = *(int *)(param_2 + 100);
  iVar3 = *(int *)(param_2 + 0x68);
  iVar4 = *(int *)(param_2 + 0x6c);
  piVar1[0x1ae] = *(int *)(param_2 + 0x60);
  piVar1[0x1af] = iVar2;
  piVar1[0x1b0] = iVar3;
  piVar1[0x1b1] = iVar4;
  iVar2 = *(int *)(param_2 + 0x74);
  iVar3 = *(int *)(param_2 + 0x78);
  iVar4 = *(int *)(param_2 + 0x7c);
  piVar1[0x1b2] = *(int *)(param_2 + 0x70);
  piVar1[0x1b3] = iVar2;
  piVar1[0x1b4] = iVar3;
  piVar1[0x1b5] = iVar4;
  iVar2 = *(int *)(param_2 + 0x84);
  piVar1[0x1b6] = *(int *)(param_2 + 0x80);
  piVar1[0x1b7] = iVar2;
  FUN_0c556e64(piVar1 + 1);
  uVar5 = FUN_0ca27eb8(piVar1[2],2,0,0,2);
  *(undefined8 *)(piVar1 + 0x1ba) = uVar5;
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  FUN_0ca61a5c(1,aiStack_30);
  piVar1[0x1bd] = aiStack_30[0];
  if (*(code **)(*piVar1 + 0x44) != (code *)0xc58e5e1) {
    (**(code **)(*piVar1 + 0x44))(piVar1,param_2);
  }
  FUN_0c556e64(piVar1 + 1);
  piVar1[0x1bc] = 0x477fff00;
  if (*(code **)(*piVar1 + 0x78) != (code *)&UNK_0c58e609) {
    (**(code **)(*piVar1 + 0x78))(piVar1);
  }
  *(undefined1 *)(piVar1 + 0x1c1) = 3;
  return 1;
}



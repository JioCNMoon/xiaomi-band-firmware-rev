// FUN_0c58e2d8 @ 0xc58e2d8  (thumb)

undefined4 FUN_0c58e2d8(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int aiStack_30 [6];
  
  iVar4 = *(int *)(*param_1 + -0x30);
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
  *(undefined1 *)(piVar1 + 0x1c1) = 6;
  return 1;
}



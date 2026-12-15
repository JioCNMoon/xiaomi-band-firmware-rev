// FUN_0c58e3a0 @ 0xc58e3a0  (thumb)

undefined4 FUN_0c58e3a0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(*param_1 + -0x34);
  iVar4 = (int)param_1 + iVar5;
  iVar1 = *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar4;
  if ((*(byte *)(iVar1 + 0x704) & 0xfd) == 5) {
    return 1;
  }
  FUN_0c556588(iVar1 + 0x48);
  FUN_0ca27eb8(*(undefined4 *)(*(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar4 + 0x4c),
               extraout_r1,*(undefined4 *)(iVar4 + 0xb0),*(undefined4 *)(iVar4 + 0xb4),0);
  FUN_0c58dfcc(iVar4);
  FUN_0c556588(*(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar4 + 0x48);
  piVar2 = (int *)(*(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar4);
  if ((char)piVar2[0x1c1] == '\a') {
    return 1;
  }
  *(undefined1 *)((int)piVar2 + 0x705) = *(undefined1 *)(param_2 + 0x19);
  *(undefined1 *)((int)piVar2 + 0x706) = *(undefined1 *)(param_2 + 0x1a);
  if (*(char *)((int)piVar2 + 0x707) != '\0') {
    uVar3 = 0x32d;
    if (piVar2[0x1b9] != 0x32d) {
      uVar3 = 0x2101;
    }
    if (piVar2[0x1b9] != 0x32d) {
      *(undefined2 *)((int)piVar2 + 0x705) = uVar3;
    }
  }
  FUN_0c556e64(piVar2 + 1);
  FUN_0ca27eb8(piVar2[2],extraout_r1_00,piVar2[0x1ba],piVar2[0x1bb],0);
  if (*(code **)(*piVar2 + 0x44) != (code *)0xc58e5e1) {
    (**(code **)(*piVar2 + 0x44))(piVar2,param_2);
  }
  FUN_0c556e64(piVar2 + 1);
  FUN_0ca27eb8(piVar2[2],extraout_r1_01,0,0,2);
  FUN_0c556588(piVar2 + 0x12);
  FUN_0c556478(piVar2 + 0x1c);
  *(undefined1 *)(piVar2 + 0x1c1) = 2;
  if (*(code **)(*piVar2 + 0x7c) != (code *)&UNK_0c58e615) {
    (**(code **)(*piVar2 + 0x7c))(piVar2);
    return 1;
  }
  piVar2[8] = 0;
  piVar2[9] = 0;
  piVar2[10] = (int)piVar2;
  return 1;
}



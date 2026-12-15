// FUN_0c58e210 @ 0xc58e210  (thumb)

undefined4 FUN_0c58e210(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined2 uVar2;
  
  if ((*(byte *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x704) & 0xfd) == 5) {
    return 1;
  }
  FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_0ca27eb8(*(undefined4 *)(iVar1 + 0x4c),iVar1,param_1[0x2c],param_1[0x2d],0);
  FUN_0c58dfcc(param_1);
  FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  param_1 = (int *)(*(int *)(*param_1 + -0xc) + (int)param_1);
  if ((char)param_1[0x1c1] == '\a') {
    return 1;
  }
  *(undefined1 *)((int)param_1 + 0x705) = *(undefined1 *)(param_2 + 0x19);
  *(undefined1 *)((int)param_1 + 0x706) = *(undefined1 *)(param_2 + 0x1a);
  if (*(char *)((int)param_1 + 0x707) != '\0') {
    uVar2 = 0x32d;
    if (param_1[0x1b9] != 0x32d) {
      uVar2 = 0x2101;
    }
    if (param_1[0x1b9] != 0x32d) {
      *(undefined2 *)((int)param_1 + 0x705) = uVar2;
    }
  }
  FUN_0c556e64(param_1 + 1);
  FUN_0ca27eb8(param_1[2],extraout_r1,param_1[0x1ba],param_1[0x1bb],0);
  if (*(code **)(*param_1 + 0x44) != (code *)0xc58e5e1) {
    (**(code **)(*param_1 + 0x44))(param_1,param_2);
  }
  FUN_0c556e64(param_1 + 1);
  FUN_0ca27eb8(param_1[2],extraout_r1_00,0,0,2);
  FUN_0c556588(param_1 + 0x12);
  FUN_0c556478(param_1 + 0x1c);
  *(undefined1 *)(param_1 + 0x1c1) = 2;
  if (*(code **)(*param_1 + 0x7c) != (code *)&UNK_0c58e615) {
    (**(code **)(*param_1 + 0x7c))(param_1);
    return 1;
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = (int)param_1;
  return 1;
}



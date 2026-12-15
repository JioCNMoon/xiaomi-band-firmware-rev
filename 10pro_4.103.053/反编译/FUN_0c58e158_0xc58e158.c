// FUN_0c58e158 @ 0xc58e158  (thumb)

undefined4 FUN_0c58e158(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  
  FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_0ca27eb8(*(undefined4 *)(iVar1 + 0x4c),iVar1,param_1[0x2c],param_1[0x2d],0);
  FUN_0c58dfcc(param_1);
  FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  param_1 = (int *)(*(int *)(*param_1 + -0xc) + (int)param_1);
  *(undefined1 *)((int)param_1 + 0x705) = 0;
  *(undefined1 *)((int)param_1 + 0x706) = *(undefined1 *)(param_2 + 0x18);
  if ((((char)param_1[0x1be] == '\x01') || (param_1[0x1bf] != 0)) || (param_1[0x1c0] != 0)) {
    *(undefined1 *)((int)param_1 + 0x706) = 0x20;
  }
  FUN_0c556e64(param_1 + 1);
  FUN_0ca27eb8(param_1[2],extraout_r1,param_1[0x1ba],param_1[0x1bb],0);
  if (*(code **)(*param_1 + 0x44) != (code *)0xc58e5e1) {
    (**(code **)(*param_1 + 0x44))(param_1,param_2);
  }
  FUN_0c556e64(param_1 + 1);
  param_1[0x1bc] = 0x477fff00;
  *(undefined1 *)(param_1 + 0x1c1) = 5;
  uVar2 = FUN_0ca27eb8(param_1[2],2,0,0,2);
  *(undefined8 *)(param_1 + 0x1ba) = uVar2;
  return 1;
}



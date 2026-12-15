// FUN_0c58bfb8 @ 0xc58bfb8  (thumb)

undefined4 FUN_0c58bfb8(int *param_1,int param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined2 uVar1;
  
  *(undefined4 *)((int)param_1 + 0x89f) = *(undefined4 *)(param_2 + 0x20);
  if (*(int *)((int)param_1 + 0x815) != 0) {
    FUN_0c58bf18();
  }
  if ((char)param_1[0x1c1] == '\a') {
    return 1;
  }
  *(undefined1 *)((int)param_1 + 0x705) = *(undefined1 *)(param_2 + 0x19);
  *(undefined1 *)((int)param_1 + 0x706) = *(undefined1 *)(param_2 + 0x1a);
  if (*(char *)((int)param_1 + 0x707) != '\0') {
    uVar1 = 0x32d;
    if (param_1[0x1b9] != 0x32d) {
      uVar1 = 0x2101;
    }
    if (param_1[0x1b9] != 0x32d) {
      *(undefined2 *)((int)param_1 + 0x705) = uVar1;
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



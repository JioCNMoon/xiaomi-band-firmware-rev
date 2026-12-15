// FUN_0c58e144 @ 0xc58e144  (thumb)

undefined4 FUN_0c58e144(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  code *pcVar3;
  int *piVar4;
  undefined8 uVar5;
  int aiStack_30 [6];
  
  param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0x20));
  FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_0ca27eb8(*(undefined4 *)(iVar2 + 0x4c),iVar2,param_1[0x2c],param_1[0x2d]);
  FUN_0c58dfcc(param_1);
  FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  uVar5 = FUN_0ca27eb8(*(undefined4 *)(iVar2 + 0x4c),iVar2,0,0);
  *(undefined8 *)(param_1 + 0x2c) = uVar5;
  FUN_0c58dfcc(param_1);
  FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  param_1 = (int *)(*(int *)(*param_1 + -0xc) + (int)param_1);
  *(undefined1 *)((int)param_1 + 0x705) = 1;
  param_1[0x35] = param_1[0x35] + 1;
  bVar1 = *(byte *)(param_2 + 0x18);
  piVar4 = param_1 + 1;
  if (bVar1 - 0x20 < 2) {
    *(undefined1 *)((int)param_1 + 0x707) = 1;
  }
  *(byte *)((int)param_1 + 0x706) = bVar1;
  FUN_0c556e64(piVar4);
  FUN_0ca27eb8(param_1[2],extraout_r1,param_1[0x1ba],param_1[0x1bb],0);
  if (*(code **)(*param_1 + 0x44) != (code *)0xc58e5e1) {
    (**(code **)(*param_1 + 0x44))(param_1,param_2);
  }
  FUN_0c556e64(piVar4);
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  FUN_0ca61a5c(1,aiStack_30);
  param_1[0x1bd] = aiStack_30[0];
  param_1[0x1bc] = 0x477fff00;
  uVar5 = FUN_0ca27eb8(param_1[2],extraout_r1_00,0,0,2);
  *(undefined8 *)(param_1 + 0x1ba) = uVar5;
  if (*(char *)((int)param_1 + 0x706) == '\x01') {
    *(undefined1 *)((int)param_1 + 0x706) = 2;
    pcVar3 = *(code **)(*param_1 + 0x44);
  }
  else {
    if (*(char *)((int)param_1 + 0x706) == '\x02') {
      *(undefined1 *)((int)param_1 + 0x706) = 1;
    }
    pcVar3 = *(code **)(*param_1 + 0x44);
  }
  if (pcVar3 != (code *)0xc58e5e1) {
    (*pcVar3)(param_1,param_2);
  }
  FUN_0c556e64(piVar4);
  *(undefined1 *)(param_1 + 0x1c1) = 4;
  return 1;
}



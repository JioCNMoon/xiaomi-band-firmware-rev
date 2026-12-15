// FUN_0c59246c @ 0xc59246c  (thumb)

undefined4 FUN_0c59246c(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0x24));
  if (*(char *)((int)param_1 + 0x6b1) == '\x01') {
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(2,&uStack_28);
    *(undefined4 *)((int)param_1 + 0x67d) = uStack_28;
  }
  else if (*(char *)((int)param_1 + 0x6b1) == '\x02') {
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(2,&uStack_28);
    *(undefined4 *)((int)param_1 + 0x681) = uStack_28;
  }
  FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  FUN_0ca27eb8(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x4c),extraout_r1_01,
               param_1[0x1aa],param_1[0x1ab],0);
  iVar2 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48,(int)param_1 + 0x697,5);
  if (iVar2 != 5) {
    uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc358fc,0x2cc30ae0,uVar5,*puVar3);
  }
  param_1[0x1a6] = 0;
  FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  uVar6 = FUN_0ca27eb8(*(undefined4 *)(iVar2 + 0x4c),iVar2,0,0,2);
  *(undefined8 *)(param_1 + 0x1aa) = uVar6;
  *(undefined1 *)((int)param_1 + 0x6bb) = 1;
  *(undefined2 *)(param_2 + 0x19) = 0x7f00;
  cVar1 = (char)param_1[0x1ac];
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\0')) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    if (*(char *)(iVar2 + 0x704) == '\x05') {
      FUN_0c58ed18(iVar2,param_1 + 0x2c);
    }
    func_0x0c595e30(param_1 + 0x2c,param_2,200);
    return 0;
  }
  param_1 = (int *)(*(int *)(*param_1 + -0xc) + (int)param_1);
  if ((char)param_1[0x1c1] == '\a') {
    return 1;
  }
  *(undefined1 *)((int)param_1 + 0x705) = *(undefined1 *)(param_2 + 0x19);
  *(undefined1 *)((int)param_1 + 0x706) = *(undefined1 *)(param_2 + 0x1a);
  if (*(char *)((int)param_1 + 0x707) != '\0') {
    uVar4 = 0x32d;
    if (param_1[0x1b9] != 0x32d) {
      uVar4 = 0x2101;
    }
    if (param_1[0x1b9] != 0x32d) {
      *(undefined2 *)((int)param_1 + 0x705) = uVar4;
    }
  }
  FUN_0c556e64(param_1 + 1);
  uStack_20 = 0;
  FUN_0ca27eb8(param_1[2],extraout_r1,param_1[0x1ba],param_1[0x1bb]);
  if (*(code **)(*param_1 + 0x44) != (code *)0xc58e5e1) {
    (**(code **)(*param_1 + 0x44))(param_1,param_2);
  }
  FUN_0c556e64(param_1 + 1);
  uStack_20 = 2;
  FUN_0ca27eb8(param_1[2],extraout_r1_00,0,0);
  FUN_0c556588(param_1 + 0x12);
  FUN_0c556478(param_1 + 0x1c);
  *(undefined1 *)(param_1 + 0x1c1) = 2;
  if (*(code **)(*param_1 + 0x7c) != (code *)0xc58e615) {
    (**(code **)(*param_1 + 0x7c))(param_1);
    return 1;
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = (int)param_1;
  return 1;
}



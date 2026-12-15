// FUN_0c4d13b4 @ 0xc4d13b4  (thumb)

undefined4 FUN_0c4d13b4(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int iStack_34;
  int iStack_30;
  int *apiStack_2c [2];
  
  uVar3 = uRam20103f00;
  piVar1 = (int *)FUN_0c4c1a10();
  if ((*piVar1 == 0) || (iVar4 = *(int *)(*piVar1 + 4), iVar4 == 0)) {
    uVar3 = 0xd2;
    FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
    iVar4 = 0;
  }
  if (2 < in_stack_00000000) {
    iVar2 = FUN_0c4c1928(param_1,&iStack_34,in_stack_00000004[2],in_stack_00000004[3],uVar3);
    if ((iVar2 == 0) ||
       (uVar5 = FUN_0c4c1928(param_1,&iStack_30,in_stack_00000004[4],in_stack_00000004[5],uVar3),
       (int)uVar5 == 0)) {
      uVar3 = FUN_0c22c384(param_1,0x2cc20948);
    }
    else {
      uVar5 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar5 >> 0x20),*in_stack_00000004,
                           in_stack_00000004[1]);
      iVar2 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar5 >> 0x20),in_stack_00000004[6],
                           in_stack_00000004[7]);
      uVar3 = FUN_0c5294a4(param_1);
      apiStack_2c[0] = (int *)FUN_0c9c1e5c(0x1c);
      if (apiStack_2c[0] != (int *)0x0) {
        apiStack_2c[0][1] = iVar4;
        apiStack_2c[0][2] = param_1;
        apiStack_2c[0][3] = (int)uVar5;
        apiStack_2c[0][4] = iVar2;
        apiStack_2c[0][5] = iStack_34;
        apiStack_2c[0][6] = iStack_30;
        *apiStack_2c[0] = 0x2cdb4254;
      }
      FUN_0c4ede98(uVar3,apiStack_2c);
      piVar1 = apiStack_2c[0];
      apiStack_2c[0] = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      uVar3 = 1;
    }
    return uVar3;
  }
  return 0;
}



// send_btmsg_to_server_by_id_with_conn_hdl @ 0xc36e1a4  (thumb)

int send_btmsg_to_server_by_id_with_conn_hdl(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int *in_stack_00000000;
  uint in_stack_00000004;
  undefined4 uVar8;
  undefined1 auStack_2c [16];
  
  uVar8 = 1;
  uVar6 = func_0x0c15235c();
  if ((int)uVar6 == 0) {
    uVar8 = 0x2c73ec50;
    func_0x0c35e5e0(2,0x2c73ec5b,0x2c73ec50,0x68,0x2c73ec50);
    iVar1 = iRam200d280c;
    if (iRam200d280c != 0) goto LAB_0c36e1fa;
    uVar8 = 0x2c73ecf8;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73ec50,0x6b,0x2c73ecf8,0x2c73eca8,0x2c5e8ede,0x2c70ada5);
    uVar2 = 0x6b;
    while( true ) {
      while( true ) {
        func_0x0c064b8a(0x2c73ebce,uVar2,iVar1);
LAB_0c36e1fa:
        piVar3 = *(int **)(*(int *)(iVar1 + 4) + 0x100);
        if (piVar3 != (int *)0x0) break;
        uVar8 = 0x2c73ed1c;
        func_0x0c35e5e0(3,0x2c6aaf8d);
        uVar2 = 0x6d;
        iVar1 = 0;
      }
      uVar6 = (**(code **)(*piVar3 + 0x28))(piVar3);
      if ((int)uVar6 != 0) break;
      uVar8 = 0x2c73ed54;
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73ec50,0x70,0x2c73ed54,0x2c73eca8,0x2c5e8ede,0x2c73ed40);
      uVar2 = 0x70;
      iVar1 = 0;
    }
  }
  uVar7 = func_0x0c35c476(param_1,(int)((ulonglong)uVar6 >> 0x20),in_stack_00000000,
                          in_stack_00000004,uVar8);
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 == 0) {
    uVar7 = CONCAT44(in_stack_00000004,in_stack_00000000);
    if (0xfffffff4 < in_stack_00000004) {
      *in_stack_00000000 = *in_stack_00000000 + 1;
      uVar7 = CONCAT44(in_stack_00000004,in_stack_00000000);
    }
LAB_0c36e29a:
    if ((int)((ulonglong)uVar7 >> 0x20) == -7) {
      uVar8 = func_0x0c35c2f8(param_1,iVar1,(int)uVar7,0xfffffff9);
      uVar2 = func_0x0c434888();
      func_0x0c0781a8(auStack_2c,uVar8,uVar2);
      iVar1 = FUN_0c36dae2((int)uVar6 + 0xac,auStack_2c);
      iVar4 = (int)uVar6 + 0xb0;
      bVar5 = iVar1 != iVar4;
      if (bVar5) {
        iVar4 = *(int *)(iVar1 + 0x1c);
      }
      if (!bVar5) {
        iVar4 = 0;
      }
      func_0x0c0761d8(auStack_2c);
      func_0x0c14c12c(param_1,uVar8);
      iVar1 = extraout_r1_00;
      goto LAB_0c36e2de;
    }
  }
  else {
    uVar7 = func_0x0c15e46c(param_1,iVar1,in_stack_00000000,in_stack_00000004,0,3,0,0);
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar1 != 6) goto LAB_0c36e29a;
    func_0x0c35e5e0(3,0x2c73ed91,0x2c73ed78,0x392);
    iVar1 = extraout_r1;
  }
  iVar4 = 0;
LAB_0c36e2de:
  func_0x0c35baf8(param_1,iVar1,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  return iVar4;
}



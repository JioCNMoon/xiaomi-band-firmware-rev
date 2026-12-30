// animPathSteps @ 0xc35edb4  (thumb)

undefined8
animPathSteps(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *unaff_r7;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack00000000;
  
  unaff_r7[2] = param_3;
  unaff_r7[3] = param_4;
  uStack00000000 = param_2;
  uVar6 = FUN_0c1520f8();
  uStack00000000 = 0x2c6eeccb;
  uVar7 = FUN_0c1520f8();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  if (((int)((ulonglong)uVar6 >> 0x20) == 3) || (iVar1 == 3)) {
    FUN_0c35e5e0(2,0x2c70c5ca,0x2c70c558,0x196);
  }
  else {
    if (iVar1 == -7) {
      uStack00000000 = (int)uVar6;
      iVar1 = send_btmsg_to_server_by_id_with_conn_hdl();
      if ((iVar1 != 0) && (piVar4 = *(int **)(iVar1 + 0x30), piVar4 != (int *)0x0)) {
        uVar2 = FUN_0c35c2f8();
        uVar3 = FUN_0c4916d8(0x10);
        func_0x0c4349c0(uVar3,0,0x10);
        unaff_r7[5] = uVar3;
        func_0x0c4349c0(uVar3,0,0x10);
        (**(code **)(*piVar4 + 0xb4))(piVar4,uVar2,unaff_r7 + 5);
        uVar6 = FUN_0c14dd6e();
        if (*(char *)unaff_r7[5] == '\0') {
          fVar5 = *(float *)((char *)unaff_r7[5] + 4);
          *unaff_r7 = 0;
          uVar7 = FUN_0c486028(fVar5);
          iVar1 = (int)fVar5;
          unaff_r7[2] = (int)((ulonglong)uVar7 >> 0x20);
          unaff_r7[3] = (int)uVar7;
          unaff_r7[1] = iVar1;
          FUN_0c486004(iVar1);
          uStack00000000 = 0x2c6549c4;
          FUN_0c35c634();
        }
        uStack00000000 = 0x2c70bc60;
        FUN_0c35c634();
        FUN_0c14c12c();
        if (unaff_r7[5] != 0) {
          FUN_0c4908d4(unaff_r7[5],0x10);
        }
        unaff_r7[5] = 0;
        FUN_0c35baf8();
        FUN_0c35baf8();
        return uVar6;
      }
      FUN_0c35e5e0(2,0x2c70c646,0x2c70c558,0x1a3);
      FUN_0c35baf8();
      goto LAB_0c35edfc;
    }
    uStack00000000 = (int)uVar7;
    FUN_0c35e5e0(3,0x2c70c5f7,0x2c70c558,0x19c);
  }
  FUN_0c35baf8();
LAB_0c35edfc:
  FUN_0c35baf8();
  return 0x300000000;
}



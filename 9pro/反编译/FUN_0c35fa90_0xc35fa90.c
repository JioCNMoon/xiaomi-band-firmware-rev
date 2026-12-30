// FUN_0c35fa90 @ 0xc35fa90  (thumb)

longlong FUN_0c35fa90(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *unaff_r7;
  code *pcVar6;
  int iStack00000000;
  
  iStack00000000 = param_3;
  FUN_0c1520f8();
  iStack00000000 = 0x2c7072ac;
  iVar1 = FUN_0c35f55e();
  if (iVar1 != 0) {
    iStack00000000 = 0x2c7072ac;
    FUN_0c45d604();
  }
  if ((param_2 == 3) || (extraout_r1 == 3)) {
    uVar5 = 0xac;
    uVar3 = 0x2c70c5ca;
LAB_0c35fad0:
    FUN_0c35e5e0(2,uVar3,0x2c70c991,uVar5);
    FUN_0c35baf8();
    FUN_0c35baf8();
  }
  else {
    iStack00000000 = param_1;
    iVar1 = send_btmsg_to_server_by_id_with_conn_hdl();
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x30) == 0)) {
      uVar5 = 0xb3;
      uVar3 = 0x2c70c996;
      goto LAB_0c35fad0;
    }
    iStack00000000 = 0x2c6b2cb2;
    FUN_0c45d604();
    unaff_r7[1] = *(int *)(iVar1 + 0x30);
    iVar1 = FUN_0c07110c(1,0x18);
    if (iVar1 == 0) {
      FUN_0c35baf8();
      FUN_0c35baf8();
      uVar4 = 6;
      goto LAB_0c35fa5e;
    }
    iStack00000000 = unaff_r7[1];
    iVar2 = FUN_0c35f5a0();
    if (iVar2 == 0) {
      *unaff_r7 = 0;
      FUN_0c070790(iVar1);
      iVar1 = *unaff_r7;
    }
    FUN_0c35ce5e();
    iVar2 = FUN_0c35c2f8();
    pcVar6 = *(code **)(*(int *)unaff_r7[1] + 0xac);
    *unaff_r7 = iVar2;
    (*pcVar6)(unaff_r7[1],iVar2,iVar1,1);
    FUN_0c35baf8();
    FUN_0c35baf8();
    FUN_0c14c12c();
  }
  uVar4 = 3;
LAB_0c35fa5e:
  return (ulonglong)uVar4 << 0x20;
}



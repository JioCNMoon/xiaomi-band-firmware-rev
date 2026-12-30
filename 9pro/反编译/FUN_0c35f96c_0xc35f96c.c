// FUN_0c35f96c @ 0xc35f96c  (thumb)

undefined8 FUN_0c35f96c(void)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  int unaff_r11;
  code *pcVar5;
  
  do {
    iVar1 = send_btmsg_to_server_by_id_with_conn_hdl();
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x30) != 0)) {
      FUN_0c45d604();
      unaff_r7[2] = *(undefined4 *)(iVar1 + 0x30);
      iVar1 = FUN_0c07110c(1,0x18);
      if (iVar1 == 0) goto LAB_0c35f94c;
      iVar2 = FUN_0c35f5a0();
      if (iVar2 == 0) {
        FUN_0c070790(iVar1);
        iVar1 = 0;
      }
      FUN_0c35ce5e();
      uVar3 = FUN_0c35c2f8();
      pcVar5 = *(code **)(*(int *)unaff_r7[2] + 0xac);
      *unaff_r7 = uVar3;
      (*pcVar5)(unaff_r7[2],uVar3,iVar1,0);
      FUN_0c35baf8();
      FUN_0c14c12c();
      unaff_r11 = *(int *)(unaff_r7[2] + 4);
      goto LAB_0c35f956;
    }
    uVar4 = 0x1d3;
    uVar3 = 0x2c70c94b;
    while( true ) {
      FUN_0c35e5e0(2,uVar3,0x2c70c97f,uVar4);
LAB_0c35f94c:
      FUN_0c35baf8();
LAB_0c35f956:
      FUN_0c35baf8();
      unaff_r7[3] = unaff_r7[3] + 1;
      if (unaff_r7[3] == unaff_r7[1]) {
        if (unaff_r11 != 0) {
          FUN_0c3a9504(unaff_r11);
        }
        return 0x300000000;
      }
      FUN_0c35cfb4();
      FUN_0c1520f8();
      if (extraout_r1 != 3) break;
      uVar4 = 0x1cc;
      uVar3 = 0x2c70c5ca;
    }
  } while( true );
}



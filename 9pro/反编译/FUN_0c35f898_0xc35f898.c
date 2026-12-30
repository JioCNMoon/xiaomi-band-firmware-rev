// FUN_0c35f898 @ 0xc35f898  (thumb)

longlong FUN_0c35f898(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int extraout_r1;
  undefined4 uVar5;
  int unaff_r5;
  undefined4 *unaff_r7;
  code *pcVar6;
  
  em_bt_txccmpldcnt2_getf();
  if (unaff_r5 == 1) {
    iVar1 = FUN_0c35c486();
    if (iVar1 != 0) {
      uVar2 = FUN_0c35cf5c();
      iVar1 = 0;
      unaff_r7[1] = uVar2;
      unaff_r7[3] = 0;
      while( true ) {
        if (unaff_r7[3] == unaff_r7[1]) break;
        FUN_0c35cfb4();
        FUN_0c1520f8();
        if (extraout_r1 == 3) {
          uVar5 = 0x1cc;
          uVar2 = 0x2c70c5ca;
LAB_0c35f946:
          FUN_0c35e5e0(2,uVar2,0x2c70c97f,uVar5);
LAB_0c35f94c:
          FUN_0c35baf8();
        }
        else {
          iVar3 = send_btmsg_to_server_by_id_with_conn_hdl();
          if ((iVar3 == 0) || (*(int *)(iVar3 + 0x30) == 0)) {
            uVar5 = 0x1d3;
            uVar2 = 0x2c70c94b;
            goto LAB_0c35f946;
          }
          FUN_0c45d604();
          unaff_r7[2] = *(undefined4 *)(iVar3 + 0x30);
          iVar3 = FUN_0c07110c(1,0x18);
          if (iVar3 == 0) goto LAB_0c35f94c;
          iVar1 = FUN_0c35f5a0();
          if (iVar1 == 0) {
            FUN_0c070790(iVar3);
            iVar3 = 0;
          }
          FUN_0c35ce5e();
          uVar2 = FUN_0c35c2f8();
          pcVar6 = *(code **)(*(int *)unaff_r7[2] + 0xac);
          *unaff_r7 = uVar2;
          (*pcVar6)(unaff_r7[2],uVar2,iVar3,0);
          FUN_0c35baf8();
          FUN_0c14c12c();
          iVar1 = *(int *)(unaff_r7[2] + 4);
        }
        FUN_0c35baf8();
        unaff_r7[3] = unaff_r7[3] + 1;
      }
      if (iVar1 != 0) {
        FUN_0c3a9504(iVar1);
      }
      uVar4 = 3;
      goto LAB_0c35f8bc;
    }
    FUN_0c35e5e0(2,0x2c70c5a0,0x2c70c972,0x1fb);
  }
  else {
    FUN_0c35e5e0(2,0x2c70c563,0x2c70c972,0x1f6);
  }
  uVar4 = 6;
LAB_0c35f8bc:
  return (ulonglong)uVar4 << 0x20;
}



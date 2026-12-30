// FUN_0c1430c4 @ 0xc1430c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c1430c4(void)

{
  int iVar1;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined4 uStack_18;
  
  uStack_28 = 0;
  iVar1 = FUN_0c0e306c(0,0x2ccc0e84,iRam2ccc0e80 + 0x3fU >> 6,0x40,0);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb2b75c,0x2ccc0d2c,-iVar1);
  }
  else {
    iVar1 = FUN_0c1062f4(0x2cb2b78c,0x2cb2b784,0x2cb26140,1,0);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb2b798,0x2ccc0d2c,0x2cb2b78c,0x2cb2b784,iVar1);
    }
  }
  FUN_0c14acb8();
  bt_socket_server_handle_event(&uStack_24);
  uStack_23 = 100;
  uStack_18 = 0x1000;
  iVar1 = FUN_0c149770(0x2cb2b7c8,&UNK_0c6ee76d,0,&uStack_24,&uStack_28,0);
  FUN_0c12a7e0(&uStack_24);
  if (0 < iVar1) {
    return 0;
  }
  FUN_0c124180(0x2cb2b7d4,0x17c,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



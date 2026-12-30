// FUN_0c0e899c @ 0xc0e899c  (thumb)

undefined4 FUN_0c0e899c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *apuStack_d0 [2];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [36];
  
  iVar2 = 0x40;
  while( true ) {
    iVar1 = FUN_0c0e7cc0(auStack_c8,0x2c646a74);
    if (iVar1 == 0) {
      return 1;
    }
    apuStack_d0[0] = auStack_a8;
    apuStack_d0[1] = auStack_88;
    iVar1 = FUN_0c0e7fb0(auStack_c8,apuStack_d0[0],apuStack_d0[1],0x2c646a50);
    nfc_stack_msg_init(auStack_68,0x2c646a94,apuStack_d0[iVar1 == 0],0,0x101,0x2c646a50);
    iVar1 = unsubscribe_eventbus(auStack_68,0x10);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return 1;
    }
  }
  FUN_0c44ed60(auStack_c8,param_2);
  FUN_0c44ed60(auStack_68,param_3);
  FUN_0c44ed60(auStack_48,param_3 + 0x20);
  return 0;
}



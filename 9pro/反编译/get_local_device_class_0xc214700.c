// get_local_device_class @ 0xc214700  (thumb)

void get_local_device_class(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_40;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 4);
    uStack_40 = CONCAT22(*(short *)(iVar1 + 0x16) +
                         ((short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16)) >> 1),
                         *(short *)(iVar1 + 0x14) +
                         ((short)((*(short *)(iVar1 + 0x18) + 1) - *(short *)(iVar1 + 0x14)) >> 1));
    if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
      func_0x0c45fde8(puVar2);
      uRam200cac00 = *puVar2;
      uRam200cac04 = puVar2[1];
      uRam200cac60 = 0;
      test_server_read_request_callback();
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_36 = 0x26;
      puStack_28 = &UNK_0c43b139;
      puStack_1c = &UNK_0c43b1dd;
      func_0x0c3ca7b4(auStack_3c);
      (**(code **)(iRam200a1d40 + 0x2c))(0x100000,uStack_40);
    }
  }
  return;
}



// on_client_phy_update_callback @ 0xc21446a  (thumb)

void on_client_phy_update_callback(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_r3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_2c = 0x260000;
  uStack_28 = 0x2c6989c7;
  puStack_24 = &UNK_0c36e2e9;
  puStack_20 = &UNK_0c373b3d;
  uStack_1c = in_r3;
  uStack_18 = in_r3;
  uStack_14 = in_r3;
  func_0x0c46aa64(&uStack_2c);
  if (cRam200cac60 == '\0') {
    if (cRam200ca9f9 == '\x01') {
      func_0x0c3bda96(uRam200cac10,0x2c6982f6);
      puVar4 = (undefined4 *)func_0x0c06e718(0x200cac00);
      if (iRam200cac08 != 0) {
        if (puVar4[2] == 0) {
          func_0x0c1e4450(iRam200cac08,0x2c6bc2c8);
        }
        else {
          func_0x0c1e4450(iRam200cac08,0x2c657cad,puVar4[2],puVar4[1],*puVar4);
        }
      }
      on_bts_hidd_interrupt_data_callback();
    }
    if (cRam200cac14 != '\x01') {
      if (cRam200cac14 == '\0') {
        iRam200cabe8 = iRam200cac00 * 1000;
      }
      cRam200cac14 = '\x01';
      FUN_0c20ffb8();
      iVar3 = iRam200cabe8;
      func_0x0c03b094(1,0x200cac38);
      func_0x0c094de8(uRam200c8d8c);
      func_0x0c099a74(0x200c9610,&UNK_0c29272d,iVar3,0,0,0);
      iVar2 = iRam200c91d8;
      pbVar1 = (byte *)(iRam200c91d8 + 0x14);
      *(int *)(iRam200c91d8 + 0xc) = iVar3;
      *(byte *)(iVar2 + 0x14) = *pbVar1 & 0xfe;
      func_0x0c1d86bc();
    }
  }
  else {
    on_bts_hidd_interrupt_data_callback();
  }
  return;
}



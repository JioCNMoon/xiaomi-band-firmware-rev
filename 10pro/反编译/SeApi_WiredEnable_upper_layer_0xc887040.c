// SeApi_WiredEnable_upper_layer @ 0xc887040  (thumb)

void SeApi_WiredEnable_upper_layer(void)

{
  SeApi_shutdown_upper_layer(0x2013d1a0);
  SeApi_App_Disconnect_upper_layer(0x2013d18c);
  SeApi_Set_DefaulCard_upper_layer(0x2013d178);
  SeApi_DeactiveCard_upper_layer(0x2013d164);
  SeApi_Nfc_SE(0x2013d128);
  SeApi_Nfc_Status_upper_layer(0x2013d114);
  SeApi_ReadCard_upper_layer(0x2013d100);
  SeApi_WiredTransceive_upper_layer(0x2013d0ec);
  return;
}



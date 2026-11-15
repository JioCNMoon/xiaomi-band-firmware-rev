// SeApi_AlipayWriteCardContent_lower_layer @ 0xc062e84  (thumb)

float SeApi_AlipayWriteCardContent_lower_layer(void)

{
  int iVar1;
  float fVar2;
  
  func_0x0c069dfc(0x20097bc0);
  FUN_0c062c38(5);
  iVar1 = rfFieldStatusCb(5);
  activationStatusCb(5);
  if (iVar1 < 0) {
    func_0x0c06b0e8(1,0x2c5e2913);
  }
  fVar2 = (float)FUN_0c05c854(iVar1);
  func_0x0c069e8c(0x20097bc0);
  fRam200b5bb4 = fVar2 - 1.0;
  return fVar2 - 1.0;
}



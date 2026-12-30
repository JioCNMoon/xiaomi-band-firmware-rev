// heartrate_record @ 0xc194d84  (thumb)

void heartrate_record(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  
  iVar1 = func_0x0c064b8a();
  uVar2 = on_signal(iVar1 + 4,iVar1 + 0x82);
  if (*(ushort *)(unaff_r4 + 0x80) != uVar2) {
    func_0x0c06b0e8(3,0x2c673835,0x2c670e35,0x2c674d59);
  }
  return;
}



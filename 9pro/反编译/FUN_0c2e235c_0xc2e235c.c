// FUN_0c2e235c @ 0xc2e235c  (thumb)

void FUN_0c2e235c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = uRam200d0b04;
  uVar2 = FUN_0c0645e0(0x2c6e685c);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1bba44(uRam200d0b08,1);
  FUN_0c1bba44(uRam200d07d8,1);
  FUN_0c1bbaba(uRam200d07dc,1);
  uRam200d0d6c = uRam200d0d30;
  if (cRam200d0b54 == '\0') {
    iVar3 = FUN_0c4573a4();
    cRam200d0b54 = (char)iVar3;
    if (iVar3 == 0) {
      FUN_0c06b0e8(6,0x2c6e6871,0x2c6e6851,0x2c6e8428);
    }
  }
  return;
}



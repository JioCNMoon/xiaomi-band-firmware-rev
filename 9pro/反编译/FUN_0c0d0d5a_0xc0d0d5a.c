// FUN_0c0d0d5a @ 0xc0d0d5a  (thumb)

void FUN_0c0d0d5a(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  uVar1 = func_0x0c434810(10);
  if (bRam200b396f == uVar1) {
    uVar2 = 0x2c7463a9;
    if (uVar1 != 0) {
      uVar2 = 0x2c77b174;
    }
    FUN_0c06b0e8(3,0x2c63a5e0,uVar2,0x2c77b174,in_r3);
    FUN_0c05caa4(uVar1 == 0);
    FUN_0c0d02f8();
    elliptical_machine(uVar1 == 0);
    FUN_0c06b0e8(6,0x2c63a5fb);
    if (cRam200b397c == '\0') {
      SeApi_Set_SMART_DefaulCard_lower_layer(0x200ba160);
    }
    else {
      FUN_0c062b50((iRam200b3970 + 1) * 8 & 0xffff);
    }
    uRam200b396e = (char)uVar1;
    FUN_0c0d0738(0);
  }
  else {
    FUN_0c06b0e8(6,0x2c63a630);
    uRam200b396e = (char)uVar1;
  }
  return;
}



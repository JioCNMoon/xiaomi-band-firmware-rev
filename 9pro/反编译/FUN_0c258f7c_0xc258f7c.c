// FUN_0c258f7c @ 0xc258f7c  (thumb)

void FUN_0c258f7c(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  
  if (((iRam200cd134 == 0) || (iRam200cd128 == 0)) && (param_1 != 3)) {
    FUN_0c06b0e8(3,0x2c6b0a97,0x2c6655dc,0x2c6b376d,iRam200cd134,iRam200cd128);
    return;
  }
  iVar2 = param_1;
  FUN_0c06b0e8(4,0x2c6b0ad0,0x2c6655dc,0x2c6b376d,param_1);
  cRam200cd144 = cRam200cd6e9;
  if (cRam200cd6e9 == '\x06') {
    if (param_1 == 6) goto LAB_0c258ff6;
    FUN_0c06b0e8(4,0x2c6b0af3,0x2c6655dc,0x2c6b376d,iVar2);
    FUN_0c258d18();
  }
  if (cRam200cd144 == '\a') {
    bg_img_opa(0x24,1);
  }
LAB_0c258ff6:
  cRam200cd6e9 = (char)param_1;
  pcVar1 = *(code **)(param_1 * 8 + 0x2c6b4424);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2);
  }
  return;
}



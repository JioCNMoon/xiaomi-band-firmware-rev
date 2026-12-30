// FUN_0c0f2818 @ 0xc0f2818  (thumb)

void FUN_0c0f2818(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c647bec,0x2c7439c5,0x2c64971e,param_2);
  if (param_2 == 0) {
    uRam200bada4 = 0;
  }
  iVar1 = snapshot_create_qrcode(4,0x10);
  *(char *)(iVar1 + 9) = (char)param_2;
  *(undefined1 *)(iVar1 + 8) = 1;
  FUN_0c0f23e8();
  return;
}



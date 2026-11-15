// ota_file_rename @ 0xc12c910  (thumb)

uint ota_file_rename(uint param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = param_1;
  if ((param_1 != 0) && (uVar1 = alarm_del_cb(), uVar1 != 0)) {
    uVar1 = (uint)*(byte *)(param_1 + param_3);
    if (uVar1 < 0xe) {
      uVar1 = 0x2601U >> uVar1 & 1;
    }
    else if (uVar1 == 0x20) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)(uVar1 == 0x3b);
    }
  }
  return uVar1;
}



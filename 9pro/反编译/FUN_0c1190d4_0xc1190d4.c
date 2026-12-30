// FUN_0c1190d4 @ 0xc1190d4  (thumb)

void FUN_0c1190d4(int param_1,undefined1 *param_2)

{
  ushort uVar1;
  ushort uStack_1c;
  undefined1 uStack_1a;
  
  if (param_1 == 7) {
    uStack_1c = uRam200bbe96 & 0x40;
    if ((uRam200bbe96 & 0x40) != 0) {
      uRam200bbe96 = uRam200bbe96 & 0xffdf;
      return;
    }
    uStack_1a = 1;
    uRam200bbe96 = uRam200bbe96 & 0xffdf;
    media_data_update_process(8,&uStack_1c);
  }
  else {
    if (param_1 != 8) {
      if (param_1 != 6) {
        return;
      }
      FUN_0c47643c(*param_2);
      return;
    }
    uRam200bbe96 = uRam200bbe96 & 0xffbf;
    FUN_0c116ab0(0x200bbf74);
    uVar1 = uRam200bbe96 & 0x20;
    if ((uRam200bbe96 & 0x20) != 0) {
      return;
    }
    media_data_update_process(8,param_2);
    if (param_2[1] != '\0') {
      if (param_2[1] != '\x03') {
        return;
      }
      uRam200bbe98 = 1;
      if (-1 < (int)((uint)uRam200bbe96 << 0x1e)) {
        uRam200bbe98 = 1;
        return;
      }
      FUN_0c476214(uVar1);
      return;
    }
  }
  FUN_0c44e380();
  FUN_0c118b20();
  return;
}



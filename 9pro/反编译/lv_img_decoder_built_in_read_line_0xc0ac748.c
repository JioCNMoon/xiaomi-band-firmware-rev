// lv_img_decoder_built_in_read_line @ 0xc0ac748  (thumb)

undefined4 lv_img_decoder_built_in_read_line(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  func_0x0c4349c0(param_2,0,param_3,param_4,param_4);
  uVar4 = 0;
  do {
    uVar1 = (uint)*(byte *)(param_1 + uVar4);
    uVar3 = uVar1 - 0x30;
    if (9 < (uVar3 & 0xff)) {
      if (uVar1 - 0x41 < 6) {
        uVar3 = uVar1 - 0x37;
      }
      else {
        if (5 < uVar1 - 0x61) {
          return 0xffffee00;
        }
        uVar3 = uVar1 - 0x57;
      }
    }
    bVar2 = (byte)uVar3;
    uVar1 = uVar4 >> 1;
    if (-1 < (int)(uVar4 << 0x1f)) {
      bVar2 = (byte)(uVar3 << 4);
    }
    uVar4 = uVar4 + 1;
    *(byte *)(param_2 + uVar1) = bVar2 | *(byte *)(param_2 + uVar1);
  } while (uVar4 <= (uint)(param_3 * 2) && param_3 * 2 - uVar4 != 0);
  return 0;
}



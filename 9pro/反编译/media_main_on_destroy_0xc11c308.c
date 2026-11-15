// media_main_on_destroy @ 0xc11c308  (thumb)

undefined4 media_main_on_destroy(uint param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = (uint)bRam200bcf03;
  if (param_1 == uRam200bcf94 >> 2) {
    uVar2 = 0x200bcf79;
  }
  else if (uRam200bcf8a == param_1) {
    uVar2 = 0x200bcf81;
  }
  else {
    if (param_1 != uRam200bcf90 >> 2) {
      for (; param_1 < (uVar4 + 2) * 2; param_1 = param_1 + 1 & 0xffff) {
        iVar5 = 0;
        cVar3 = '\0';
        do {
          iVar1 = media_data_read_song_file((param_1 & 0x3fff) * 4 + iVar5 & 0xffff);
          if (iVar1 == 0) {
            cVar3 = cVar3 + '\x01';
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != 4);
        if (cVar3 == '\x04') goto LAB_0c11c32c;
        if (cVar3 != '\0') break;
      }
      uVar2 = 1;
      goto LAB_0c11c32e;
    }
    uVar2 = 0x200bcf85;
  }
  func_0x0c4349f0(0x200bcf7d,uVar2,4);
LAB_0c11c32c:
  uVar2 = 0;
LAB_0c11c32e:
  *param_2 = (short)param_1;
  return uVar2;
}



// media_data_update_process @ 0xc114be4  (thumb)

void media_data_update_process(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (-1 < (int)((uint)uRam200bbe96 << 0x1c)) {
    if ((param_1 != 7) && (uRam200bbe9e < 2)) {
      iVar1 = (uint)uRam200bbe9e * 0x14;
      if ((*(char *)(iVar1 + 0x200bbea4) != '\0') &&
         (pcVar2 = *(code **)(iVar1 + 0x200bbea8), pcVar2 != (code *)0x0)) {
        (*pcVar2)(2);
      }
    }
    uRam200bbe9c = 0xff;
    uRam200bbe99 = 0;
    uRam200bbe9a = 0;
    uRam200bbe9e = 0xffff;
    uRam200bbf91 = 0;
  }
  return;
}



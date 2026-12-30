// FUN_0c10e210 @ 0xc10e210  (thumb)

int FUN_0c10e210(void)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  short sVar3;
  
  iVar1 = draw_media_main_page();
  if (iVar1 == 0) {
    sVar3 = 0;
    do {
      pcVar2 = *(code **)(unaff_r4 + sVar3 * 4);
      if (pcVar2 == (code *)0x0) {
        return 0;
      }
      iVar1 = (*pcVar2)(0x2c64cf61,0xff);
      sVar3 = sVar3 + 1;
    } while (iVar1 == 0);
  }
  return iVar1;
}



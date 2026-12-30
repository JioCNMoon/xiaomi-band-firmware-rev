// FUN_0c782070 @ 0xc782070  (thumb)

int FUN_0c782070(void)

{
  int iVar1;
  
  iVar1 = report_screen_on_count_power_event(0xb4);
  if (iVar1 != 0) {
    FUN_0c781f94();
    *(undefined **)(iVar1 + 0x84) = &UNK_0c841fcd;
    *(undefined **)(iVar1 + 0x88) = &UNK_0c841fe5;
    *(undefined **)(iVar1 + 0x8c) = &UNK_0c841ffd;
    *(undefined **)(iVar1 + 0x90) = &UNK_0c842015;
    *(undefined **)(iVar1 + 0xa4) = &UNK_0c84202d;
    *(undefined **)(iVar1 + 0xac) = &UNK_0c842045;
  }
  return iVar1;
}



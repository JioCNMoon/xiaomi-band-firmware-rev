// FUN_0c9ed490 @ 0xc9ed490  (thumb)

undefined4 FUN_0c9ed490(void)

{
  int iVar1;
  
  while( true ) {
    FUN_0c6090bc();
    iVar1 = mesure_ill_clicked();
    if (iVar1 == 0) break;
    iVar1 = FUN_0c609598();
    if (iVar1 != 0) {
      draw_focusv1_message_page();
    }
  }
  return 0;
}



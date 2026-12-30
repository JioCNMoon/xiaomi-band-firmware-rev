// widget_scroll_delay_cb @ 0xc10bbd0  (thumb)

undefined4 widget_scroll_delay_cb(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *unaff_r5;
  char *unaff_r6;
  int *unaff_r7;
  int iVar4;
  
  do {
    iVar4 = 1;
    pcVar2 = (char *)0x2c64c35b;
    iVar3 = (int)unaff_r5 - (int)unaff_r6;
    while ((*pcVar2 != '\0' && (iVar4 <= iVar3))) {
      if (*pcVar2 == '|') {
        iVar4 = iVar4 + 1;
      }
      else {
        *unaff_r7 = iVar3;
        unaff_r7[1] = (int)pcVar2;
        iVar1 = func_0x0c06674e(unaff_r6,pcVar2,iVar4);
        iVar3 = *unaff_r7;
        pcVar2 = (char *)unaff_r7[1];
        if (iVar1 == 0) {
          func_0x0c4349f0((int)unaff_r7 + 0xd,unaff_r6,iVar4);
          *(undefined1 *)((int)unaff_r7 + iVar4 + 0xd) = 0;
          unaff_r6 = unaff_r6 + iVar4;
          goto LAB_0c10bc32;
        }
      }
      pcVar2 = pcVar2 + iVar4;
    }
    tail_add_content();
    on_destroy();
LAB_0c10bc32:
    iVar3 = func_0x0c068780(param_1,0xfa,unaff_r7 + 3);
    unaff_r7[8] = iVar3 + unaff_r7[8];
    pcVar2 = unaff_r6;
    while( true ) {
      if (unaff_r5 <= pcVar2) {
        FUN_0c0ffd6e(unaff_r7 + 6);
        return 1;
      }
      unaff_r6 = pcVar2 + 1;
      if (*pcVar2 == '%') break;
      if ((uint)unaff_r7[7] <= (uint)unaff_r7[8]) {
        FUN_0c100b5c(unaff_r7 + 6,1);
      }
      iVar3 = unaff_r7[8];
      unaff_r7[8] = iVar3 + 1;
      *(char *)(unaff_r7[6] + iVar3) = *pcVar2;
      pcVar2 = unaff_r6;
    }
    param_1 = FUN_0c100b5c(unaff_r7 + 6,0xfa);
  } while( true );
}



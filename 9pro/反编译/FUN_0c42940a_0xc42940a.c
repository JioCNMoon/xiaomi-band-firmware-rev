// FUN_0c42940a @ 0xc42940a  (thumb)

void FUN_0c42940a(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r9;
  undefined4 *unaff_r11;
  
  while( true ) {
    watch_sport_swim_outdoor(unaff_r5);
    piVar5 = *(int **)(unaff_r7 + 8);
    unaff_r4 = unaff_r4 + 1;
    *piVar5 = unaff_r5;
    *(int **)(unaff_r7 + 8) = piVar5 + 1;
    if (unaff_r4 == 4) break;
    unaff_r5 = FUN_0c1f02b4();
    uVar2 = *unaff_r11;
    *unaff_r9 = unaff_r5;
    system_network_init(unaff_r5,0,uVar2,0);
    uVar4 = *(undefined4 *)(unaff_r5 + 0x50);
    uVar3 = **(undefined4 **)(unaff_r7 + 0xc);
    *(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 **)(unaff_r7 + 0xc) + 1;
    uVar2 = *unaff_r11;
    *(undefined4 *)(unaff_r7 + 4) = uVar4;
    check_support_language(uVar4,uVar2,uVar3);
    iVar1 = FUN_0c2e6c74();
    if ((iVar1 != 0) && (unaff_r4 != 0)) {
      FUN_0c1c30aa(*(undefined4 *)(unaff_r7 + 4),0,0);
      FUN_0c1c308a(*(undefined4 *)(unaff_r7 + 4),3,0);
    }
    uVar2 = *(undefined4 *)(unaff_r5 + 0x60);
    FUN_0c3be218(uRam200cf630,uVar2);
    close_sync_timer(uVar2,&UNK_0c336961,7,4);
    FUN_0c1bbaba(uVar2,4);
    unaff_r9 = unaff_r9 + 1;
    unaff_r11 = unaff_r11 + 1;
  }
  if (cRam200c9316 == '\x01') {
    if (cRam200c9317 == 'P') {
      uVar6 = 3;
    }
    else if (cRam200c9317 == 'U') {
      uVar6 = 2;
    }
    else {
      uVar6 = (uint)(cRam200c9317 == 'Z');
    }
  }
  else {
    uVar6 = 0;
  }
  FUN_0c3be240(*(undefined4 *)(*(int *)(unaff_r7 + uVar6 * 4 + 0x10) + 0x60));
  return;
}



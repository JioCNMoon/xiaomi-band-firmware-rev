// FUN_0c2884dc @ 0xc2884dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2884dc(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *unaff_r5;
  undefined1 *puVar7;
  char *pcVar8;
  char *pcVar9;
  int unaff_r7;
  undefined1 *puVar10;
  undefined8 uVar11;
  
  uVar3 = FUN_0c281f38(*unaff_r5,1,0x200ca670);
  watch_sport_swim_outdoor();
  iVar4 = FUN_0c1f02b4(*unaff_r5);
  FUN_0c1c309a(iVar4,0x18);
  FUN_0c0645e0(0x2c6c2a38);
  system_network_init(iVar4);
  FUN_0c1f67f8(iVar4,2);
  FUN_0c1baf58(iVar4,0x148,0x70);
  iVar5 = *(int *)(iVar4 + 0x50);
  if (iVar5 != 0) {
    *(int *)(unaff_r7 + 4) = iVar5;
    FUN_0c2eee14(iVar5,0x200c90a8,0xff);
    get_connect_state(*(undefined4 *)(unaff_r7 + 4),1);
    FUN_0c1efff6(*(undefined4 *)(unaff_r7 + 4));
  }
  watch_sport_swim_outdoor(iVar4,uVar3,0xe,0);
  close_sync_timer(iVar4,&UNK_0c30955d,7,0);
  FUN_0c3cc940(0x2c624167,1);
  uVar2 = uRam2c6c2ac1;
  uVar1 = uRam2c6c2abf;
  *(undefined4 *)(unaff_r7 + 0xc) = uRam2c6c2abb;
  *(undefined2 *)(unaff_r7 + 0x10) = uVar1;
  *(undefined1 *)(unaff_r7 + 0x12) = uVar2;
  FUN_0c068350(unaff_r7 + 0xe0,0x47,0x2c770311);
  FUN_0c06b0e8(6,0x2c6c2a4c,0x2c624167,0x2c6c3e28);
  uVar3 = func_0x0c434888(unaff_r7 + 0xe0);
  iVar4 = _lv_img_decoder_init(unaff_r7 + 0xe0,uVar3,unaff_r7 + 0x80,0);
  puVar6 = (undefined1 *)(unaff_r7 + 0xa0);
  iVar5 = 0;
  puVar7 = (undefined1 *)(unaff_r7 + 0x80);
  puVar10 = puVar6;
  do {
    iVar5 = iVar5 + 1;
    FUN_0c068350(puVar10,3,0x2c68e3f0,*puVar7);
    puVar10 = puVar10 + 2;
    puVar7 = puVar7 + 1;
  } while (iVar5 != 0x20);
  if (iVar4 < 0) {
    FUN_0c06b0e8(3,0x2c6c2a63,0x2c624167,0x2c6c3e28);
    func_0x0c4349c0(puVar6,0,0x40);
  }
  pcVar8 = (char *)(unaff_r7 + 0x14);
  FUN_0c06b0e8(6,0x2c6c2a86,0x2c624167,0x2c6c3e28);
  iVar4 = 0;
  pcVar9 = pcVar8;
  do {
    iVar5 = FUN_0c281a70(*puVar6,pcVar8);
    uVar11 = FUN_0c281a70(puVar6[1]);
    pcVar8 = (char *)((ulonglong)uVar11 >> 0x20);
    iVar5 = (int)uVar11 + iVar5 * 0x10;
    iVar4 = iVar4 + 1;
    *pcVar9 = (char)iVar5 + (char)(iVar5 / 10) * -10 + '0';
    puVar6 = puVar6 + 2;
    pcVar9 = pcVar9 + 1;
  } while (iVar4 != 10);
  pcVar8[10] = '\0';
  func_0x0c4349f0(0x200ce659,pcVar8,0xb);
  FUN_0c06b0e8(6,_FUN_0c2886f8,0x2c624167,0x2c6c3e28);
  uRam200ce658 = 1;
  return;
}



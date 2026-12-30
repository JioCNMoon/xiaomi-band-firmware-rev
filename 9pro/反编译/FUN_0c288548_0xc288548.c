// FUN_0c288548 @ 0xc288548  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c288548(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int unaff_r7;
  int iVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  
  get_connect_state();
  FUN_0c1efff6(*(undefined4 *)(unaff_r7 + 4));
  watch_sport_swim_outdoor();
  close_sync_timer();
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
  puVar5 = (undefined1 *)(unaff_r7 + 0xa0);
  iVar9 = 0;
  puVar6 = (undefined1 *)(unaff_r7 + 0x80);
  puVar10 = puVar5;
  do {
    iVar9 = iVar9 + 1;
    FUN_0c068350(puVar10,3,0x2c68e3f0,*puVar6);
    puVar10 = puVar10 + 2;
    puVar6 = puVar6 + 1;
  } while (iVar9 != 0x20);
  if (iVar4 < 0) {
    FUN_0c06b0e8(3,0x2c6c2a63,0x2c624167,0x2c6c3e28);
    func_0x0c4349c0(puVar5,0,0x40);
  }
  pcVar7 = (char *)(unaff_r7 + 0x14);
  FUN_0c06b0e8(6,0x2c6c2a86,0x2c624167,0x2c6c3e28);
  iVar4 = 0;
  pcVar8 = pcVar7;
  do {
    iVar9 = FUN_0c281a70(*puVar5,pcVar7);
    uVar11 = FUN_0c281a70(puVar5[1]);
    pcVar7 = (char *)((ulonglong)uVar11 >> 0x20);
    iVar9 = (int)uVar11 + iVar9 * 0x10;
    iVar4 = iVar4 + 1;
    *pcVar8 = (char)iVar9 + (char)(iVar9 / 10) * -10 + '0';
    puVar5 = puVar5 + 2;
    pcVar8 = pcVar8 + 1;
  } while (iVar4 != 10);
  pcVar7[10] = '\0';
  func_0x0c4349f0(0x200ce659,pcVar7,0xb);
  FUN_0c06b0e8(6,_FUN_0c2886f8,0x2c624167,0x2c6c3e28);
  uRam200ce658 = 1;
  return;
}



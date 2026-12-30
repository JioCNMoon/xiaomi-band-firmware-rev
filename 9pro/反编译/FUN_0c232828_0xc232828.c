// FUN_0c232828 @ 0xc232828  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c232828(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined1 uStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_154;
  undefined2 uStack_152;
  int iStack_150;
  
  bVar1 = *(byte *)(param_1 + 2);
  iVar5 = *param_1;
  iVar4 = param_1[3];
  FUN_0c06b0e8(6,0x2c6a305c,0x2c6a2d1d,0x2c6a4abd,bVar1 & 0x7f);
  if ((bVar1 & 0x7f) == 4) {
    FUN_0c232684(2);
    func_0x0c4349c0(auStack_168,0,0x150);
    iVar4 = iVar4 + 0x80;
    auStack_168[0] = 0x90d07;
    uStack_160 = 0xc;
    iVar6 = iVar4;
    FUN_0c06b0e8(6,0x2c6a306f,0x2c6a2d1d,0x2c6a4abd,iVar4);
    uStack_152 = 4;
    uStack_158 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x24);
    uStack_154 = 1;
    uStack_15c = 1;
    iStack_150 = iVar4;
    FUN_0c44f53e(auStack_168);
    if (iRam200cbb00 == 0) {
      FUN_0c06b0e8(6,0x2c6a2b61,0x2c6a2d1d,0x2c6a4a00,iVar6);
      FUN_0c231768();
    }
    else {
      FUN_0c22ea24();
      FUN_0c1c2cf2(iRam200cbb00);
      uRam200cba90 = FUN_0c1effe4(iRam200cbb00);
      FUN_0c1bafe2(uRam200cba90,9,0);
      uVar2 = FUN_0c1debbc(iRam200cbb00);
      FUN_0c1c303a(uVar2,_FUN_0c23293c,0);
      FUN_0c2eee14(uVar2,0x200cba9c,0xff,0);
      uVar3 = FUN_0c0645e0(0x2c6a308a);
      vibrate_custom_timer_cb(uVar2,uVar3);
      watch_sport_swim_outdoor(uVar2,uRam200cba90,0xe,0,0x10);
      if (iRam200cbb5c == 0) {
        iRam200cbb5c = FUN_0c1da288(&UNK_0c2b1e3d,10000);
      }
    }
  }
  return;
}



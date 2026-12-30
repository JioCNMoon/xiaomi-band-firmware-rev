// FUN_0c55ea74 @ 0xc55ea74  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c55ea74(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uStack_50;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puVar6;
  
  __health_get_today_calories();
  FUN_0c562ab8();
  if (iRam2011cce0 == 0) {
    iRam2011cce0 = 1;
    auStack_44._0_3_ = 0x142826;
    puVar6 = (undefined4 *)auStack_44;
    do {
      puVar5 = (undefined4 *)((int)puVar6 + 1);
      uVar1 = *(undefined1 *)puVar6;
      iVar2 = FUN_0c9e5158(8,uVar1,&UNK_0c61ec21,0);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb8b7cc,0x2cbd6454,0x2cd36e38,uVar1);
      }
      puVar6 = puVar5;
    } while (puVar5 != (undefined4 *)((int)auStack_44 + 3));
  }
  TimerCluster(0x2011ce18,0x14);
  FUN_0c568cc4(0x2011ce08,0x10);
  iVar2 = FUN_0c3ff4a4();
  if (iVar2 == 0) {
    uVar3 = unsetenv();
    if (uVar3 != 0) {
      func_0x0c4c8980(0x2011cce8,0,0x120);
      iVar2 = FUN_0c568d0c(0x2011cd40,uVar3);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cbd6be0,0x2cbd6454,0x2cd36e5c);
      }
      uRam2011ccec = uVar3 / 0x14;
      FUN_0c55c6a4();
    }
  }
  else {
    uRam2011ce18 = 0x101;
    uRam2011ce22 = 0x1e06;
    uRam2011ce1a = 1;
    uStack_50 = FUN_0c131664(0);
    iVar2 = (int)uStack_50;
    iVar4 = 0x15180;
    FUN_0c67e758();
    iRam2011ce28 = (iVar2 + -0x278d00) - iVar4;
    func_0x0c4c8980(0x2011cce8,0,0x120);
    iRam2011ccf8 = iVar2;
    iRam2011cd48 = iVar2;
    FUN_0c1349ac(&uStack_50,auStack_44);
    FUN_0c130d20(6,0x2cbd6bc8,0x2cbd6454,0x2cd36e5c,uStack_38);
    uStack_3c = 0;
    uStack_38 = 0x17;
    auStack_44 = (undefined1  [4])0x0;
    uStack_40 = 0;
    iRam2011ccf0 = FUN_0c134b3c(auStack_44);
    iRam2011ccf4 = iRam2011ccf0 + 0x69780;
    uRam2011cce8 = 1;
    uRam2011ccec = 1;
    iRam2011cd40 = iRam2011ccf0;
    iRam2011cd44 = iRam2011ccf4;
    iRam2011ce24 = iRam2011ccf0;
  }
  FUN_0c55d548();
  FUN_0c981450(0x1f0002,&UNK_0c61ce35,0);
  get_jpeg_size();
  return;
}



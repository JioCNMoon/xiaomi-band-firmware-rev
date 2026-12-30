// FUN_0c321f30 @ 0xc321f30  (thumb)

void FUN_0c321f30(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 uStack_20;
  byte abStack_1e [2];
  undefined4 uStack_1c;
  
  pbVar5 = (byte *)&uStack_20;
  iVar1 = 0;
  abStack_1e[0] = (byte)((uint)uRam2cb5fe04 >> 0x10);
  uStack_20 = (undefined2)uRam2cb5fe04;
  func_0x0c4c83d0();
  FUN_0c16f3b0(0x29);
  SFZFAF(0x28);
  SFZFAF(0x2a);
  uStack_20 = CONCAT11(uStack_20._1_1_,0x58);
  SFZFAF(0x29);
  SFZFAF(0x29);
  uStack_1c = 0xb10002;
  SFZFAF(0x28);
  do {
    SFZFAF(0x28);
    if (iVar1 == 6) {
      iVar1 = 7;
      FUN_0c16f3b0(0x2a);
      FUN_0c16f3b0(0x28);
      SFZFAF(0x28);
    }
    SFZFAF();
    iVar1 = iVar1 + 1;
    FUN_0c16f3b0(0x28);
  } while (iVar1 != 8);
  uVar3 = 0;
  pbVar4 = (byte *)((int)&uStack_1c + 1);
  do {
    SFZFAF(0x28);
    uVar2 = 0;
    do {
      while (SFZFAF(0x28), -1 < (int)((uVar3 << (uVar2 & 0xff)) << 0x18)) {
        SFZFAF();
        uVar2 = uVar2 + 1;
        FUN_0c16f3b0(0x28);
        if (uVar2 == 8) goto LAB_0c321ff0;
      }
      FUN_0c16f3b0(0x2a);
      uVar2 = uVar2 + 1;
      FUN_0c16f3b0(0x28);
    } while (uVar2 != 8);
LAB_0c321ff0:
    if (pbVar4 == (byte *)((int)&uStack_1c + 3)) {
      uVar3 = 0x58;
      while( true ) {
        uVar2 = 0;
        do {
          SFZFAF(0x28);
          if ((int)((uVar3 << (uVar2 & 0xff)) << 0x18) < 0) {
            FUN_0c16f3b0();
          }
          else {
            SFZFAF(0x2a);
          }
          FUN_0c16f3b0(0x28);
          if ((int)((uVar3 << (uVar2 + 1 & 0xff)) << 0x18) < 0) {
            FUN_0c16f3b0();
          }
          else {
            SFZFAF(0x2a);
          }
          uVar2 = uVar2 + 2;
          SFZFAF(0x28);
        } while (uVar2 != 8);
        if (abStack_1e == pbVar5) break;
        pbVar5 = pbVar5 + 1;
        uVar3 = (uint)*pbVar5;
      }
      SFZFAF(0x28);
      SFZFAF(0x2a);
      FUN_0c16f3b0(0x29);
      func_0x0c4c7c58();
      return;
    }
    pbVar4 = pbVar4 + 1;
    uVar3 = (uint)*pbVar4;
  } while( true );
}



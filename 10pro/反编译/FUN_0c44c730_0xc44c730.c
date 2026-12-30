// FUN_0c44c730 @ 0xc44c730  (thumb)

void FUN_0c44c730(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  
  FUN_0c44c294();
  iVar9 = FUN_0c9fe6fc(0x2cb98980,0x2cb98974);
  if (iVar9 == 0) {
    FUN_0c9fe7ac(0x2cb98980,0x2cb98974,0x2cc124d0,1);
    FUN_0c130d20(6,0x2cb98998,0x2cb988f8,0x2cd1f79c);
    uVar8 = uRam2cd1f7e4;
    uVar7 = uRam2cd1f7e0;
    uVar6 = uRam2cd1f7dc;
    uVar5 = uRam2cd1f7d8;
    uVar4 = uRam2cd1f7d4;
    uVar3 = uRam2cd1f7d0;
    uVar2 = uRam2cd1f7cc;
    uVar1 = uRam2cd1f7c8;
    puVar10 = (undefined4 *)func_0x0c4c7a40(0x20);
    puRam20110190 = puVar10;
    if (puVar10 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb989b8,0x2cb98d18,0x2cd1f79c);
    }
    else {
      uRam2011018c = 4;
      *puVar10 = uVar1;
      puVar10[1] = uVar2;
      puVar10[2] = uVar3;
      puVar10[3] = uVar4;
      puVar10[4] = uVar5;
      puVar10[5] = uVar6;
      puVar10[6] = uVar7;
      puVar10[7] = uVar8;
      FUN_0c9fe7ac(0x2cb98980,0x2cb989d0,puVar10,0x20);
    }
    if (puRam20110190 != (undefined4 *)0x0) {
LAB_0c44c7b2:
      if (uRam2011018c == 0) {
        return;
      }
      FUN_0c44c5bc();
      return;
    }
  }
  else {
    uVar11 = FUN_0c9fe6fc(0x2cb98980,0x2cb989d0);
    if (uVar11 != 0) {
      puVar10 = (undefined4 *)func_0x0c4c7a40();
      if (puVar10 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cb988bc,0x2cb98d18,0x2cd1f784);
      }
      else {
        uVar12 = FUN_0c9fe910(0x2cb98980,0x2cb989d0,puVar10,uVar11);
        if (uVar11 == uVar12) {
          uRam2011018c = uVar11 >> 3;
          puRam20110190 = puVar10;
          goto LAB_0c44c7b2;
        }
        FUN_0c130d20(3,0x2cb989e4,0x2cb98d18,0x2cd1f784);
        aod_alarm_cb(puVar10);
      }
    }
    puRam20110190 = (undefined4 *)0x0;
    uRam2011018c = 0;
  }
  FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f7b4,0x2cb98960);
  return;
}



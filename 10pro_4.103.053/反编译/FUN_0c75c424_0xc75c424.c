// FUN_0c75c424 @ 0xc75c424  (thumb)

void FUN_0c75c424(undefined4 param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (param_2 != 0x12) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc89e60,0x2cc87ddc,0x2cddb120);
  func_0x0c5972e8(*puRam2010d760);
  FUN_0ca4ef40(6,0,0x2cc89e8c,0x2cc87ddc,0x2cddb10c);
  puVar5 = puRam2010d760;
  if (puRam2010d760 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb10c,0x2cc89e54,0x2cc52434);
  }
  else {
    puRam2010d760[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[7] = 0;
  }
  uRam2010d74c = FUN_0ca41974(0x2cc88ff4);
  uRam2010d748 = FUN_0ca41974(0x2cc86ef8);
  uRam2010d744 = FUN_0ca41974(0x2cc89eb0);
  uRam2010d750 = FUN_0ca41974(0x2cc87ad8);
  uRam2010d754 = FUN_0ca41974(0x2cc86edc);
  uRam2010d758 = FUN_0ca41974(0x2cc89ecc);
  uRam2010d75c = FUN_0ca41974(0x2cc89ee4);
  func_0x0c595d88(*puRam2010d760,0x20,0);
  FUN_0c75c114(*puRam2010d760);
  if (((undefined4 *)puRam2010d760[9] != (undefined4 *)0x0) &&
     (iVar6 = puRam2010d760[5], iVar6 != 0)) {
    iVar3 = func_0x0c596428(*(undefined4 *)puRam2010d760[9]);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    FUN_0c5f7a48(iVar6,iVar3);
  }
  if ((undefined4 *)puRam2010d760[10] != (undefined4 *)0x0) {
    iVar6 = puRam2010d760[6];
    if (iVar6 != 0) {
      puVar5 = puRam2010d760;
      uVar4 = func_0x0c596428(*(undefined4 *)puRam2010d760[10]);
      if (uVar4 != 0) {
        uVar4 = 1;
      }
      if (*(int *)(iVar6 + 0x54) != 0) {
        uVar2 = func_0x0c5965c0();
        if (uVar4 == 0) {
          func_0x0c596678(*(undefined4 *)(iVar6 + 0x54),2);
          func_0x0c595f40(*(undefined4 *)(iVar6 + 0x54),1);
          bVar1 = *(byte *)(iVar6 + 0x60);
        }
        else {
          func_0x0c596678(*(undefined4 *)(iVar6 + 0x54),3);
          bVar1 = *(byte *)(iVar6 + 0x60);
        }
        if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (uVar4 != (uVar2 & 1))) {
          (*(code *)0x2c6af1)(*(undefined4 *)(iVar6 + 0x54),0x21,0,puVar5);
          return;
        }
      }
      return;
    }
  }
  return;
}



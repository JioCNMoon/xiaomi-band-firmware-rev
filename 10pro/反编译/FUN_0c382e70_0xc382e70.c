// FUN_0c382e70 @ 0xc382e70  (thumb)

void FUN_0c382e70(int param_1,char *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  short sVar3;
  undefined4 auStack_24 [2];
  
  *(undefined1 *)(param_1 + 0x120) = 9;
  *(undefined1 *)(param_1 + 0x60) = 1;
  func_0x0c4c8db0(param_1 + 0x68,param_2 + 8,0xb8);
  uVar2 = (uint)(byte)param_2[10];
  if (uVar2 == 3) {
    if (bRam200cc582 == 2) {
      auStack_24[0] = 0;
      uVar1 = FUN_0c22965c(0x2cd11304,0,auStack_24,1,0);
      *(undefined4 *)(param_1 + 0x28) = uVar1;
      store_demo(param_1,0x2cd113d4,0,0,0);
      sVar3 = *(short *)(param_2 + 8);
      if ((sVar3 == 0x32a) || (sVar3 == 0x32c)) {
        store_demo(param_1,0x2ccf2e2c,100,200000,0);
        store_demo(param_1,0x2ccf2efc,100,200000,0);
        conn_pause_peripheral(param_1,1);
        FUN_0c130d20(6,0x2cb754c0,0x2cb71b50,0x2cb7480c);
        sVar3 = *(short *)(param_2 + 8);
      }
      bRam200cc582 = 0;
      uRam200cc581 = 2;
      sRam2010a790 = sVar3;
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),param_1 + 0x60,uRam2cd11308);
    }
  }
  else if (uVar2 == 5) {
    if (bRam200cc582 == 0) {
      demostrate(param_1,0x2cd113d4,0);
      if ((*(short *)(param_2 + 8) == 0x32a) || (*(short *)(param_2 + 8) == 0x32c)) {
        demostrate(param_1,0x2ccf2e2c,100,0);
        demostrate(param_1,0x2ccf2efc,100,0);
        conn_pause_peripheral(param_1,0);
        FUN_0c130d20(6,0x2cb754d4,0x2cb71b50,0x2cb7480c);
      }
      bRam200cc582 = 1;
LAB_0c383008:
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),param_1 + 0x60,uRam2cd11308);
      return;
    }
  }
  else if (uVar2 == 6) {
    if (bRam200cc582 == 1) {
      store_demo(param_1,0x2cd113d4,0,0,0);
      if ((*(short *)(param_2 + 8) == 0x32a) || (*(short *)(param_2 + 8) == 0x32c)) {
        store_demo(param_1,0x2ccf2e2c,100,200000,0);
        store_demo(param_1,0x2ccf2efc,100,200000,0);
        conn_pause_peripheral(param_1,1);
        FUN_0c130d20(6,0x2cb754e8,0x2cb71b50,0x2cb7480c);
      }
      bRam200cc582 = 0;
      goto LAB_0c383008;
    }
  }
  else if ((uVar2 == 2) || (uVar2 == 9)) {
    if (bRam200cc582 < 2) {
      demostrate(param_1,0x2cd113d4,0);
      if ((*(short *)(param_2 + 8) == 0x32a) || (*(short *)(param_2 + 8) == 0x32c)) {
        demostrate(param_1,0x2ccf2e2c,100,0);
        demostrate(param_1,0x2ccf2efc,100,0);
        conn_pause_peripheral(param_1,0);
        FUN_0c130d20(6,0x2cb754fc,0x2cb71b50,0x2cb7480c);
      }
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),param_1 + 0x60,uRam2cd11308);
      FUN_0c229650(*(undefined4 *)(param_1 + 0x28));
      sVar3 = sRam2010a790;
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
      if (sVar3 != 0xd0) {
        sRam2010a790 = 0;
      }
      bRam200cc582 = 2;
      uRam200cc581 = 5;
      return;
    }
  }
  else if ((uVar2 < 0x1d) && ((int)((0x18602800U >> uVar2) << 0x1f) < 0)) {
    if (*param_2 == '\x01') {
      FUN_0c380830(param_1,param_2);
      return;
    }
    FUN_0c130d20(4,0x2cb74f14,0x2cb71b50,0x2cb7480c);
    return;
  }
  return;
}



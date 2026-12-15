// FUN_0c601a8c @ 0xc601a8c  (thumb)

void FUN_0c601a8c(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined1 auStack_1f4 [68];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [64];
  undefined *puStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined *puStack_154;
  undefined *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined *puStack_104;
  undefined4 uStack_e8;
  undefined *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined *puStack_b4;
  undefined4 uStack_98;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_48;
  undefined *puStack_20;
  
  iVar5 = iRam201052f4;
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc50d0);
    return;
  }
  func_0x0c596e18(auStack_1f4,0,0x44);
  uStack_200 = 0xc6006cd;
  uStack_1fc = 0xc6005a1;
  uStack_1f8 = 0xc5ffea1;
  func_0x0c596e18(&puStack_160,0,0x140);
  uStack_e8 = 1;
  puStack_110 = &UNK_0c602219;
  puStack_c0 = &UNK_0c602219;
  puStack_160 = &UNK_0c602219;
  uStack_15c = 0xc6003f5;
  uStack_10c = 0xc6003f5;
  uStack_bc = 0xc6003f5;
  uStack_98 = 3;
  uStack_158 = 0xc5ffea1;
  uStack_70 = 0xc600f3d;
  uStack_108 = 0xc5ffea1;
  uStack_6c = 0xc60053d;
  uStack_b8 = 0xc5ffea1;
  uStack_64 = 0xc6013e1;
  uStack_68 = 0xc5ffea1;
  uStack_48 = 2;
  puStack_154 = &UNK_0c602bbd;
  puStack_104 = &UNK_0c602bbd;
  puStack_b4 = &UNK_0c602bbd;
  FUN_0c894748(*(undefined4 *)(iVar5 + 4),&uStack_200);
  ppuVar3 = &puStack_160;
  iVar5 = iRam201052f4;
  do {
    uVar1 = FUN_0c894748(*(undefined4 *)(iVar5 + 4),ppuVar3);
    iVar5 = iRam201052f4;
    uVar2 = (uint)*(byte *)(ppuVar3 + 10);
    if ((uVar2 < 4) && (uVar2 != 2)) {
      *(undefined4 *)(iRam201052f4 + (uVar2 + 4) * 4) = uVar1;
    }
    ppuVar3 = ppuVar3 + 0x14;
  } while (ppuVar3 != &puStack_20);
  func_0x0c596e18(auStack_1a0,0,0x40);
  uStack_1a8 = 0xc5ffea1;
  uStack_1a4 = 0xc60179d;
  uStack_1b0 = 0xc601441;
  uStack_1ac = 0xc6004d9;
  FUN_0c894748(*(undefined4 *)(iVar5 + 4),&uStack_1b0);
  FUN_0c899f04(*(undefined4 *)(iRam201052f4 + 4),2);
  FUN_0c894cf0(*(undefined4 *)(iRam201052f4 + 4));
  uVar4 = *(undefined4 *)(iRam201052f4 + 4);
  uVar1 = FUN_0c895424(uVar4);
  FUN_0c899f04(uVar4,1);
  FUN_0c885c28(uVar1,6);
  FUN_0c885e8c(uVar1,1);
  FUN_0c88626c(uVar1,6);
  FUN_0c885cd0(uVar1,0xc);
  func_0x0c596cf0(uVar1,0x100000);
  func_0x0c596f60(uVar1,0);
  func_0x0c597288(uVar1,0);
  func_0x0c597110(uVar1,0);
  func_0x0c5975c0(uVar1,0);
  func_0x0c595bc8(uVar1,0);
  func_0x0c596568(uVar1,0);
  func_0x0c595d88(uVar1,0);
  func_0x0c596f00(uVar1,6,0);
  func_0x0c597180(uVar1,6,0);
  func_0x0c595e50(uVar1,0xc600cf9,0x31,0);
  func_0x0c595e50(uVar1,0xc600cf9,0x28,0);
  FUN_0c600a78(uVar1);
  FUN_0c886488(uVar1,1);
  uVar1 = *(undefined4 *)(iRam201052f4 + 4);
  func_0x0c595e50(uVar1,&UNK_0c602e61,9,0);
  func_0x0c595e50(uVar1,&UNK_0c602e61,0xb,0);
  func_0x0c595e50(uVar1,&UNK_0c602e61,0xd,0);
  func_0x0c595e50(uVar1,&UNK_0c602ef9,0x41,0);
  func_0x0c595e50(uVar1,&UNK_0c602ef9,0x42,0);
  func_0x0c595e50(uVar1,&UNK_0c602ef9,0x43,0);
  return;
}



// FUN_0c4c2a78 @ 0xc4c2a78  (thumb)

void FUN_0c4c2a78(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int iStack00000000;
  
  iStack00000000 = param_3;
  FUN_0c4ee2c0(param_1,param_3);
  FUN_0c4c3abc();
  FUN_0c4c97d4(0x7e);
  bVar1 = FUN_0c4ba58c(2);
  if ((bVar1 - 1 < 10) || (bVar1 == 0x14)) {
    buffersize(0);
  }
  iStack00000000 = 0;
  FUN_0c4ba698();
  FUN_0c4ba4ec();
  iVar2 = func_0x0c4c7ed0(&UNK_0c581769,0,0);
  if (iVar2 == 0) {
    FUN_0c4ca7f4();
  }
  else {
    func_0x0c4c7a28(iVar2,1);
  }
  if ((unaff_r8 < 10) || (unaff_r6 == 0x14)) {
    FUN_0c4caa2c();
  }
  FUN_0c981584(0xf0001,0,1);
  FUN_0c981584(9,0,1);
  readjust_scroll(unaff_r7 + 0x10,0xc);
  if (unaff_r4 == 6) {
    if ((unaff_r5 != 2) && (*(int *)(unaff_r7 + 0x10) << 8 < 0)) {
      FUN_0c4dcedc();
    }
  }
  else if (unaff_r4 == 0x32b) {
    iStack00000000 = FUN_0c131664(0);
    iVar2 = iRam201142a0;
    if (uRam2011429c._1_1_ == '\x01') {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
    iStack00000000 = iStack00000000 - iVar2;
    uVar3 = _uRam2011429c & 0xff;
    *(undefined4 *)(unaff_r7 + 0x30) = 1;
    *(uint *)(unaff_r7 + 0x28) = uVar3;
    FUN_0c9e447c(0x74,uVar3,iVar2,0);
    iStack00000000 = iRam201142a0;
    FUN_0c130d20(6,0x2cbb2708,0x2cb7aa24,0x2cd27360);
    _uRam2011429c = 0;
    iRam201142a0 = 0;
  }
  return;
}



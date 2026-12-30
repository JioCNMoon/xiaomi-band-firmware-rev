// FUN_0c51da34 @ 0xc51da34  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c51da34(void)

{
  uint *puVar1;
  int iVar2;
  undefined1 auStack_154 [4];
  int iStack_150;
  int iStack_14c;
  undefined1 auStack_128 [4];
  int iStack_124;
  int iStack_120;
  undefined1 auStack_fc [44];
  undefined1 auStack_d0 [184];
  
  if (iRam20118454 != 0) {
    FUN_0c130d20(3,0x2cbc5b70,0x2cbc57d0,0x2cd2d71c);
    return;
  }
  iRam2011844c = iRam20118454;
  iRam20118450 = iRam20118454;
  iRam20118444 = iRam20118454;
  iRam20118448 = iRam20118454;
  iRam20118440 = iRam20118454;
  iRam2011843c = iRam20118454;
  iRam20118438 = iRam20118454;
  iRam20118434 = iRam20118454;
  iRam20118430 = iRam20118454;
  iRam2011842c = iRam20118454;
  iRam20118428 = iRam20118454;
  iVar2 = FUN_0c31ae94(0x2cbc5774,1);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  cRam200d87f9 = (char)iVar2;
  cRam200d87fb = cRam200d87f9;
  iVar2 = FUN_0c31ae94(0x2cbc57a4,1);
  puVar1 = _FUN_0c51dc20;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  uRam200d87f8 = 0x65;
  uRam200d87fa = (undefined1)iVar2;
  uRam20118425 = 0;
  if (_FUN_0c51dc20[1] != 0 || _FUN_0c51dc20[1] < (uint)(5 < *_FUN_0c51dc20)) {
    generate_other_slots_config();
    *puVar1 = 5;
    puVar1[1] = 0;
  }
  render_data_share_device_view(auStack_154);
  FUN_0c9dcfe8(auStack_128,auStack_fc);
  if ((iStack_14c != iStack_120) || (iStack_150 != iStack_124)) {
    if (cRam200d87f9 == '\0') {
      FUN_0c130d20(6,0x2cbc5bc8,0x2cbc57d0,0x2cd2d71c);
      return;
    }
    uRam20118425 = 1;
    FUN_0c130d20(6,0x2cbc5ba4,0x2cbc57d0,0x2cd2d71c);
  }
  FUN_0c130d20(6,0x2cbc5bf4,0x2cbc57d0,0x2cd2d71c);
  func_0x0c4c8980(auStack_d0,0,0xb8);
  FUN_0c9d8cc4(auStack_d0,&UNK_0c5dd545);
  FUN_0c9d989c(auStack_d0,0x220003);
  FUN_0c9d987c(auStack_d0,3);
  FUN_0c9d8dcc(auStack_d0,0xffffffff);
  FUN_0c9d8ddc(auStack_d0,0xffffffff);
  FUN_0c9d8dec(auStack_d0,1);
  FUN_0c9d8e04(auStack_d0,1);
  FUN_0c9d8e1c(auStack_d0,1);
  FUN_0c9d8d44(auStack_d0,&UNK_0c5dd6e5);
  FUN_0c9d8d54(auStack_d0,&UNK_0c5dd31d);
  FUN_0c9d8e34(auStack_d0,1);
  FUN_0c9d8e7c(auStack_d0);
  return;
}



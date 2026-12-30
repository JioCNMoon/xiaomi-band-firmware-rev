// FUN_0c4c2db0 @ 0xc4c2db0  (thumb)

void FUN_0c4c2db0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iRam201142ac = iRam201142ac + 1;
  if (1 < iRam201142ac) {
    FUN_0c130d20(6,0x2cbb2884,0x2cb7aa24,0x2cd274dc,iRam201142ac);
    return;
  }
  FUN_0c130d20(6,0x2cbb28a4,0x2cb7aa24,0x2cd274dc,iRam201142ac);
  iRam201142b4 = param_1;
  iVar1 = FUN_0c3fe560();
  iVar3 = iVar1;
  iVar4 = param_1;
  FUN_0c130d20(6,0x2cbb28c4,0x2cb7aa24,0x2cd274dc,iVar1,param_1);
  if ((((param_1 != 10) && (param_1 != 0xd0)) && (param_1 != 0x11)) && (iVar1 != 2)) {
    if (iRam201142b8 == 0) {
      uVar2 = FUN_0c4c6cdc();
      iRam201142b8 = FUN_0c9e5158(8,0x1e,&UNK_0c582c9d,uVar2);
    }
    if (iRam201142c0 == 0) {
      uVar2 = FUN_0c4c6cdc();
      iRam201142c0 = func_0x0c4c7ed0(&UNK_0c582b21,5000,uVar2);
    }
    if (iRam201142bc == 0) {
      uVar2 = FUN_0c4c6cdc();
      iRam201142bc = func_0x0c4c7ed0(&UNK_0c582bfd,5000,uVar2);
    }
    FUN_0c4c2b20(0);
    return;
  }
  if (cRam201142b0 == '\0') {
    FUN_0c130d20(6,0x2cbb27fc,0x2cb7aa24,0x2cd27488,iVar3,iVar4);
    FUN_0c4c6eb4(0x4d);
    cRam201142b0 = '\x01';
  }
  FUN_0c4c7584(0x4d);
  return;
}



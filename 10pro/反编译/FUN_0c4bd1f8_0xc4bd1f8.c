// FUN_0c4bd1f8 @ 0xc4bd1f8  (thumb)

void FUN_0c4bd1f8(byte param_1)

{
  undefined4 uVar1;
  ushort uStack_14;
  undefined2 uStack_12;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = 0;
  uStack_c = 0;
  cRam20113b88 = '\x02' - param_1;
  _uStack_14 = CONCAT22(6,(ushort)param_1);
  FUN_0c4bd144(&uStack_14);
  if (cRam20113af8 == '\0') {
    cRam20113af8 = '\x01';
    uVar1 = FUN_0c3ff34c();
    FUN_0c223994(uVar1,0x20113b00);
  }
  else {
    FUN_0c2239dc(0x20113b00);
  }
  FUN_0c223b84(0x20113b00,&UNK_0c57984d,2000,0,0);
  return;
}



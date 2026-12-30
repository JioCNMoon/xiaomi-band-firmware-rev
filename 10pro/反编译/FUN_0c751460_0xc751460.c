// FUN_0c751460 @ 0xc751460  (thumb)

undefined4 FUN_0c751460(ushort param_1,byte param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  FUN_0c72a26c(0x17,0x2cda0168);
  if (iRam2013c118 == 0) {
    uVar2 = 0x100;
  }
  else {
    uVar2 = 0;
    uStack_1c = (uint)param_2;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_2c = 0;
    uStack_20 = (uint)param_1;
    uVar1 = FUN_0c74d414(0,0x10000d00,&uStack_2c,0x14,0);
    FUN_0c72b9cc(iRam2013c118,&UNK_0c80e589,&UNK_0c80d3f5,uVar1,1);
  }
  FUN_0c72a308(0x17,0x2cda0168);
  return uVar2;
}



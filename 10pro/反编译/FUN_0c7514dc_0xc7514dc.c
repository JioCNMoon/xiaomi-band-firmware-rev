// FUN_0c7514dc @ 0xc7514dc  (thumb)

undefined4 FUN_0c7514dc(undefined4 *param_1,int param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  ushort uStack_1e;
  undefined1 uStack_1c;
  
  FUN_0c72a26c(0x17,0x2cda0150);
  if (iRam2013c118 == 0) {
    uVar2 = 0x100;
  }
  else {
    uVar2 = 0;
    uStack_28 = *param_1;
    uStack_24 = param_1[1];
    uStack_1e = (ushort)(param_2 << 8) & 0xf00;
    uStack_2c = 0;
    uStack_20 = 0xffff;
    uStack_1c = param_3;
    uVar1 = FUN_0c74d414(0,0x10000d00,&uStack_2c,0x14,0);
    FUN_0c72b9cc(iRam2013c118,&UNK_0c80e589,&UNK_0c80d3f5,uVar1,1);
  }
  FUN_0c72a308(0x17,0x2cda0150);
  return uVar2;
}



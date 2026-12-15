// FUN_0c6e2f10 @ 0xc6e2f10  (thumb)

byte FUN_0c6e2f10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  FUN_0c2799f4(0x201098a0);
  uRam201098bc = 0x101;
  uRam201098c4 = 0;
  uRam201098c0 = param_3;
  FUN_0c279a10(0x201098a0);
  iVar2 = FUN_0c9865b0(param_1,param_2,0xc6e2bc5,0);
  if (iVar2 == 0) {
    FUN_0ca61a5c(1,&uStack_28);
    bVar3 = 0xfffffff5 < uStack_28;
    uStack_28 = uStack_28 + 10;
    iStack_24 = iStack_24 + (uint)bVar3;
    iVar2 = FUN_0ca462d8(0x20109890,&uStack_28);
    FUN_0c2799f4(0x201098a0);
    uRam201098c0 = 0;
    uRam201098c4 = 0;
    bVar1 = uRam201098bc._1_1_;
    uRam201098bc = (ushort)uRam201098bc._1_1_ << 8;
    FUN_0c279a10(0x201098a0);
    if (iVar2 == 0) {
      return bVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc73774,0x2cc6f468,0x2cdd3b98);
  }
  else {
    FUN_0c2799f4(0x201098a0);
    uRam201098c0 = 0;
    uRam201098c4 = 0;
    uRam201098bc = uRam201098bc & 0xff00;
    FUN_0c279a10(0x201098a0);
  }
  return 1;
}



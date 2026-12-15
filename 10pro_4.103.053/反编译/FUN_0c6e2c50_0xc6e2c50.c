// FUN_0c6e2c50 @ 0xc6e2c50  (thumb)

undefined1 FUN_0c6e2c50(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  bool bVar3;
  uint uStack_28;
  int iStack_24;
  
  if (param_1 == 0) {
    FUN_0ca61a5c(1,&uStack_28);
    bVar3 = 0xfffffff5 < uStack_28;
    uStack_28 = uStack_28 + 10;
    iStack_24 = iStack_24 + (uint)bVar3;
    iVar2 = FUN_0ca462d8(0x20109890,&uStack_28);
    FUN_0c2799f4(0x201098a0);
    uVar1 = uRam201098bd;
    uRam201098c0 = 0;
    uRam201098c4 = 0;
    uRam201098bc = 0;
    FUN_0c279a10(0x201098a0);
    if (iVar2 == 0) {
      return uVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc73774,0x2cc6f468,0x2cdd3b98);
  }
  else {
    FUN_0c2799f4(0x201098a0);
    uRam201098c0 = 0;
    uRam201098c4 = 0;
    uRam201098bc = 0;
    FUN_0c279a10(0x201098a0);
  }
  return 1;
}



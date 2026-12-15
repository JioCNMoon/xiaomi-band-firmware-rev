// FUN_0c6e3158 @ 0xc6e3158  (thumb)

undefined4 FUN_0c6e3158(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [32];
  
  iRam201098c8 = ps_record_2(1,0xbc);
  if (iRam201098c8 != 0) {
    FUN_0ca457f4(iRam201098c8,0);
    FUN_0ca461b4(iRam201098c8 + 0x1c,0);
    FUN_0ca461b4(iRam201098c8 + 0x2c,0);
    iVar1 = iRam201098c8;
    iVar2 = iRam201098c8 + 0x3c;
    *(int *)(iRam201098c8 + 0x3c) = iVar2;
    *(int *)(iVar1 + 0x40) = iVar2;
    *(undefined1 *)(iVar1 + 0xb8) = 0;
    iVar1 = FUN_0c281114(param_1,iVar1 + 0x44,0xc6e3031);
    if (iVar1 == 0) {
      FUN_0ca45004(auStack_34);
      uStack_38 = 0x67;
      FUN_0ca450a0(auStack_34,&uStack_38);
      FUN_0ca45074(auStack_34,0x1400);
      iVar1 = FUN_0ca45480(&uStack_3c,auStack_34,0xc6e304d,iRam201098c8);
      if (iVar1 == 0) {
        FUN_0ca661ac(uStack_3c);
        FUN_0ca45040(auStack_34);
        return 0;
      }
      FUN_0ca45040(auStack_34);
      FUN_0c2811dc(iRam201098c8 + 0x44,0);
      FUN_0ca46224(iRam201098c8 + 0x2c);
      FUN_0ca46224(iRam201098c8 + 0x1c);
      FUN_0ca45784(iRam201098c8);
      FUN_0ca57f88(iRam201098c8);
      iRam201098c8 = 0;
    }
    else {
      FUN_0ca46224(iRam201098c8 + 0x2c);
      FUN_0ca46224(iRam201098c8 + 0x1c);
      FUN_0ca45784(iRam201098c8);
      FUN_0ca57f88(iRam201098c8);
      iRam201098c8 = 0;
    }
  }
  return 0xffffffff;
}



// FUN_0c281904 @ 0xc281904  (thumb)

undefined4 FUN_0c281904(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 in_d16;
  
  bVar1 = bRam200cdd00;
  uVar2 = 0xc;
  VectorRoundShiftLeft(in_d16,0x33,0x40,1);
  uVar3 = (uint)bRam200cdd00;
  if (uVar3 == 0) {
    bRam200cdd00 = 1;
    uRam200cdecc = uVar3;
    FUN_0c066740(0x200cde1c,0x14,param_3,0x200cdecc,param_3);
    FUN_0c3c903c();
    uVar2 = FUN_0c258612(0x2c6bf749);
  }
  bRam200cdd00 = bVar1;
  return uVar2;
}



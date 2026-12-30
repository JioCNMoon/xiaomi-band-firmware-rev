// FUN_0c28190c @ 0xc28190c  (thumb)

void FUN_0c28190c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  undefined8 in_d16;
  
  bVar1 = bRam200cdd00;
  VectorRoundShiftLeft(in_d16,0x33,0x40,1);
  uVar2 = (uint)bRam200cdd00;
  if (uVar2 == 0) {
    bRam200cdd00 = 1;
    uRam200cdecc = uVar2;
    FUN_0c066740(0x200cde1c,0x14,param_3,0x200cdecc,param_3);
    FUN_0c3c903c();
    FUN_0c258612(0x2c6bf749);
  }
  bRam200cdd00 = bVar1;
  return;
}



// FUN_0c009738 @ 0xc009738  (thumb)

void FUN_0c009738(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)bRam20082b58;
  if (param_2 == 0) {
    if ((param_1 & uVar2) == 0) {
      return;
    }
    bRam20082b58 = (byte)(uVar2 & ~param_1);
    uVar1 = uVar2 & ~param_1;
  }
  else {
    bRam20082b58 = (byte)param_1 | bRam20082b58;
    uVar1 = uVar2;
  }
  if (uVar1 == 0) {
    FUN_0c006454(0x3003,&stack0xfffffff6,0x20082b58,uVar2,param_1,param_2);
    FUN_0c006504(0x3003);
    if (param_2 != 0) {
      w11xx_check_dataready(200);
    }
  }
  return;
}



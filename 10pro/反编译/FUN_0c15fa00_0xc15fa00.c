// FUN_0c15fa00 @ 0xc15fa00  (FUN_0c3a2658)

uint FUN_0c15fa00(undefined4 param_1,uint param_2)

{
  short *psVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = uRam00000020;
  psVar1 = psRam0000001c;
  if (param_2 < 0x10000) {
    func_0x0c129b1c(uRam00000020);
    uVar3 = (uint)uRam00000024;
    uRam00000024 = uRam00000024 & ~(ushort)param_2;
    if (0 < *psVar1) {
      func_0x0c12a358(psVar1);
    }
    O7N(uVar2);
  }
  else {
    uVar3 = 0x80000000;
  }
  return uVar3;
}



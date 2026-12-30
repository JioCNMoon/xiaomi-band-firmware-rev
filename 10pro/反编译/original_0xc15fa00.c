// original @ 0xc15fa00  (thumb)

uint original(undefined4 param_1,uint param_2)

{
  short *psVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = uRam00000020;
  psVar1 = psRam0000001c;
  if (param_2 < 0x10000) {
    FUN_0c129b1c(uRam00000020);
    uVar3 = (uint)uRam00000024;
    uRam00000024 = uRam00000024 & ~(ushort)param_2;
    if (0 < *psVar1) {
      callback(psVar1);
    }
    FUN_0c144f08(uVar2);
  }
  else {
    uVar3 = 0x80000000;
  }
  return uVar3;
}



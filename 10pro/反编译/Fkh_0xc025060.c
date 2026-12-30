// Fkh @ 0xc025060  (thumb)

void Fkh(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = uRam40168048;
  if (cRam200b25bd == '\0') {
    uRam40168048 = uRam40168048 | 3;
    FUN_0c0291f0(0x14);
    uRam40168048 = uVar1 & 0xffe001 | 0x850009f5;
    uRam40168068 = uRam40168068 | 1;
    uRam4016804c = uRam4016804c & 0xffffffc1 | 0x25;
    uVar1 = uRam40168050 & 0xfffefff9;
    uRam40168050 = uVar1 | 5;
    FUN_0c0291f0(1);
    uRam40168050 = uVar1 | 0x200005;
    FUN_0c024fb4(param_1);
    uRam40168040 = uRam40168040 & 0xfffffffb;
    FUN_0c0291f0(0x1e);
    uRam40168040 = uRam40168040 & 0xfffffff7;
  }
  else {
    uRam4016804c = uRam4016804c & 0xffffffc7 | 0x19;
    uRam40168040 = uRam40168040 | 0xc;
    uRam40168004 = uRam40168004 & 0xfffff87f | 0x80;
  }
  return;
}



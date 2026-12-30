// pm_notify @ 0xc0076dc  (thumb)

void pm_notify(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = uRam40168048;
  if (cRam20082ac4 == '\0') {
    uRam40168048 = uRam40168048 | 3;
    func_0x0c00b4e4(0x14);
    uRam40168048 = uVar1 & 0xffe001 | 0x850009f5;
    uRam40168068 = uRam40168068 | 1;
    uRam4016804c = uRam4016804c & 0xffffffc1 | 0x25;
    uVar1 = uRam40168050 & 0xfffefff9;
    uRam40168050 = uVar1 | 5;
    func_0x0c00b4e4(1);
    uRam40168050 = uVar1 | 0x200005;
    func_0x0c00765c(param_1);
    uRam40168040 = uRam40168040 & 0xfffffffb;
    func_0x0c00b4e4(0x1e);
    uRam40168040 = uRam40168040 & 0xfffffff7;
  }
  else {
    uRam4016804c = uRam4016804c & 0xffffffc7 | 0x19;
    uRam40168040 = uRam40168040 | 0xc;
    uRam40168004 = uRam40168004 & 0xfffff87f | 0x80;
  }
  return;
}



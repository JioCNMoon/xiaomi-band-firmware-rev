// FUN_0c3caedc @ 0xc3caedc  (thumb)

void FUN_0c3caedc(undefined4 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 auStack_1c [2];
  
  cVar1 = cRam200bd29c;
  if (cRam200bd29c == '\0') {
    FUN_0c06b0e8(6,0x2c74f241,0x2c68549b,0x2c7508fd,param_1);
    uRam200bd2a4 = 0x2c74f268;
    cRam200bd29e = cVar1;
    uRam200bd2a0 = param_1;
    FUN_0c3caaa8(1);
    auStack_1c[0] = 2;
    uVar2 = num_connects(0);
    loadBinaryValue(0xf,auStack_1c,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,auStack_1c,1);
  }
  return;
}



// FUN_0c6f2130 @ 0xc6f2130  (thumb)

void FUN_0c6f2130(undefined4 param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = param_2[2];
  iVar2 = FUN_0c6f1dc0(*param_2);
  if (iVar2 == 0) {
    FUN_0c6f2da4(0x2cd8b24c,0x2cd8b244,0x2cd8b174,0x2cd8b3a4,0x81);
    FUN_0c6f2030(param_1,0,0,uRam201384a5,0);
    return;
  }
  if (param_2[1] == cRam201384a4) {
    if (uRam201384ac < bVar1) {
      FUN_0c6f2da4(0x2cd8b27c,0x2cd8b244,0x2cd8b174,0x2cd8b3a4,0x87);
      FUN_0c6f2030(param_1,iVar2,0,uRam201384a5,0);
      FUN_0c6f1ffc();
      return;
    }
    func_0x0c4c8db0(iVar2,param_2 + 3,bVar1);
    uRam201384b0 = (uint)bVar1;
    cRam201384b4 = cRam201384a4;
  }
  else {
    if (param_2[1] != cRam201384b4) {
      FUN_0c6f2da4(0x2cd8b2ac,0x2cd8b244,0x2cd8b174,0x2cd8b3a4,0x9c);
      FUN_0c6f2030(param_1,iVar2,0,uRam201384a5,0);
      FUN_0c6f1ffc();
      return;
    }
    if (uRam201384ac < bVar1 + uRam201384b0) {
      FUN_0c6f2da4(0x2cd8b27c,0x2cd8b244,0x2cd8b174,0x2cd8b3a4,0x93);
      FUN_0c6f2030(param_1,iVar2,0,uRam201384a5,0);
      FUN_0c6f1ffc();
      return;
    }
    func_0x0c4c8db0(iVar2 + uRam201384b0,param_2 + 3,bVar1);
    uRam201384b0 = uRam201384b0 + bVar1;
  }
  cRam201384b4 = cRam201384b4 + '\x01';
  if ((param_2[param_3 + -1] & 1) == 0) {
    FUN_0c6f2da4(0x2cd8b2e0,0x2cd8b180,0x2cd8b174,0x2cd8b3a4,0xa4,uRam201384a5,iVar2,uRam201384b0,
                 iVar2);
    FUN_0c6f2030(param_1,iVar2,uRam201384b0,uRam201384a5,1);
    FUN_0c6f1ffc();
  }
  return;
}



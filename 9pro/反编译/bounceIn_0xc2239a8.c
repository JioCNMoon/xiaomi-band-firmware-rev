// bounceIn @ 0xc2239a8  (thumb)

uint bounceIn(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c220f4c(param_1,uRam200cb06c);
  pcVar1 = (char *)uVar5;
  uVar4 = (uint)*(ushort *)(pcVar1 + 0x82);
  if (((int)((ulonglong)uVar5 >> 0x20) == 1) && (*pcVar1 == '\x02')) {
    iVar2 = func_0x0c06b470(0);
    uVar3 = (uint)*(ushort *)(pcVar1 + 0x82) + (iVar2 - (uint)*(ushort *)(pcVar1 + 0x88) & 0xffff);
    if (*(ushort *)(pcVar1 + 0x84) < uVar3) {
      func_0x0c06b0e8(3,0x2c69cf21,0x2c69cf13,0x2c69e073,uVar3);
    }
    else {
      uVar4 = uVar3 & 0xffff;
    }
  }
  func_0x0c06b0e8(6,0x2c69cf5a,0x2c69cf13,0x2c69e073,uVar4);
  return uVar4;
}



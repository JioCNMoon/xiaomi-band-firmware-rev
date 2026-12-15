// FUN_0c98e338 @ 0xc98e338  (thumb)

uint FUN_0c98e338(uint param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  
  iVar2 = iRam2011db2c;
  if (iRam2011db2c == 0) {
    iVar2 = FUN_0ca57fd4(0x20000);
    if (iVar2 == 0) {
      iRam2011db2c = iVar2;
      return 0xffffffff;
    }
    uVar4 = 1;
    iRam2011db2c = iVar2;
    sVar3 = 1;
    do {
      sVar1 = sVar3 + 1;
      *(short *)(iVar2 + ((uVar4 & 0xff) << 8 | uVar4 >> 8) * 2) = sVar3;
      uVar4 = ((uVar4 >> 3 ^ uVar4 >> 2 ^ uVar4 ^ uVar4 >> 5) & 1) << 0xf | uVar4 >> 1;
      sVar3 = sVar1;
    } while (sVar1 != 0);
  }
  return ((*(ushort *)(iVar2 + (param_2 >> 0x10) * 2) + 0xffff) -
         (uint)*(ushort *)(iVar2 + (param_1 >> 0x10) * 2)) % 0xffff;
}



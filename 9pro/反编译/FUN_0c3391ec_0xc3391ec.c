// FUN_0c3391ec @ 0xc3391ec  (thumb)

uint FUN_0c3391ec(uint param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  
  if (iRam200bd284 == 0) {
    iVar1 = FUN_0c071170(0x20000);
    if (iVar1 == 0) {
      iRam200bd284 = iVar1;
      return 0xffffffff;
    }
    sVar2 = 1;
    uVar3 = 1;
    iRam200bd284 = iVar1;
    do {
      *(short *)(iVar1 + ((uVar3 & 0xff) << 8 | uVar3 >> 8) * 2) = sVar2;
      sVar2 = sVar2 + 1;
      uVar3 = ((uVar3 >> 3 ^ uVar3 >> 2 ^ uVar3 ^ uVar3 >> 5) & 1) << 0xf | uVar3 >> 1;
    } while (sVar2 != 0);
  }
  return ((*(ushort *)(iRam200bd284 + (param_2 >> 0x10) * 2) + 0xffff) -
         (uint)*(ushort *)(iRam200bd284 + (param_1 >> 0x10) * 2)) % 0xffff;
}



// FUN_0c16eb5c @ 0xc16eb5c  (FUN_0c3a2658)

uint FUN_0c16eb5c(uint param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  ushort uStack_1c;
  ushort auStack_1a [3];
  
  uStack_1c = 0;
  auStack_1a[0] = 0;
  if (cRam200fe538 == '\0') {
    func_0x0c4c8b98(3,&uStack_1c);
    if (uStack_1c == 0) {
      fVar3 = 15968.0;
    }
    else {
      fVar3 = (float)uStack_1c;
    }
    func_0x0c4c8b98(4,auStack_1a);
    if (auStack_1a[0] == 0) {
      fVar1 = 20816.0;
    }
    else {
      fVar1 = (float)auStack_1a[0];
    }
    fRam200fe540 = 250.0 / (fVar1 - fVar3);
    fRam200fe53c = (-(fVar3 * 1050.0) + fVar1 * 800.0) / (fVar1 - fVar3);
    cRam200fe538 = '\x01';
    func_0x0c4c83c0(0x47,0x2cccf092,0x2ccda9d3,uStack_1c,auStack_1a[0],(int)fVar3,(int)fVar1,
                    (int)fRam200fe540,(int)fRam200fe53c);
  }
  if (param_1 != 0xffff) {
    uVar2 = (uint)(fRam200fe53c + (float)(longlong)(int)param_1 * fRam200fe540);
    param_1 = uVar2 & ~((int)uVar2 >> 0x1f) & 0xffff;
  }
  return param_1;
}



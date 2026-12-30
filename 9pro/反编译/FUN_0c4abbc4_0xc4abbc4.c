// FUN_0c4abbc4 @ 0xc4abbc4  (thumb)

uint FUN_0c4abbc4(uint param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  ushort uStack_1c;
  ushort auStack_1a [3];
  
  uStack_1c = 0;
  auStack_1a[0] = 0;
  if (cRam200e9fa5 == '\0') {
    func_0x0c434728(3,&uStack_1c);
    if (uStack_1c == 0) {
      fVar3 = 15968.0;
    }
    else {
      fVar3 = (float)uStack_1c;
    }
    func_0x0c434728(4,auStack_1a);
    if (auStack_1a[0] == 0) {
      fVar1 = 20816.0;
    }
    else {
      fVar1 = (float)auStack_1a[0];
    }
    fRam200e9fac = 250.0 / (fVar1 - fVar3);
    fRam200e9fa8 = (-(fVar3 * 1050.0) + fVar1 * 800.0) / (fVar1 - fVar3);
    cRam200e9fa5 = '\x01';
    func_0x0c434630(0x47,0x2c7abc43,0x2c7abd01,uStack_1c,auStack_1a[0],(int)fVar3,(int)fVar1,
                    (int)fRam200e9fac,(int)fRam200e9fa8);
  }
  if (param_1 != 0xffff) {
    uVar2 = (uint)(fRam200e9fa8 + (float)(longlong)(int)param_1 * fRam200e9fac);
    param_1 = uVar2 & ~((int)uVar2 >> 0x1f) & 0xffff;
  }
  return param_1;
}



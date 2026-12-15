// FUN_0c9db180 @ 0xc9db180  (thumb)

uint FUN_0c9db180(uint param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  ushort uStack_1c;
  ushort auStack_1a [3];
  
  uStack_1c = 0;
  auStack_1a[0] = 0;
  if (cRam201274a4 == '\0') {
    func_0x0cbbb198(3,&uStack_1c);
    if (uStack_1c == 0) {
      fVar3 = 15968.0;
    }
    else {
      fVar3 = (float)uStack_1c;
    }
    func_0x0cbbb198(4,auStack_1a);
    if (auStack_1a[0] == 0) {
      fVar1 = 20816.0;
    }
    else {
      fVar1 = (float)auStack_1a[0];
    }
    fRam201274ac = 250.0 / (fVar1 - fVar3);
    fRam201274a8 = (-(fVar3 * 1050.0) + fVar1 * 800.0) / (fVar1 - fVar3);
    cRam201274a4 = '\x01';
    func_0x0cbbadf0(0x47,0x2ce17eb0,0x2ce2422b,uStack_1c,auStack_1a[0],(int)fVar3,(int)fVar1,
                    (int)fRam201274ac,(int)fRam201274a8);
  }
  if (param_1 != 0xffff) {
    uVar2 = (uint)(fRam201274a8 + (float)(longlong)(int)param_1 * fRam201274ac);
    param_1 = uVar2 & ~((int)uVar2 >> 0x1f) & 0xffff;
  }
  return param_1;
}



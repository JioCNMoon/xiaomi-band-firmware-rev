// FUN_0c3ef2ac @ 0xc3ef2ac  (thumb)

uint FUN_0c3ef2ac(float param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  float extraout_s0;
  
  if (NAN(param_1) || NAN(param_2)) {
    if (NAN(param_1)) {
      uVar2 = (uint)NAN(param_2);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = FUN_0c48c2d4(param_1 - param_2);
    iVar1 = (uint)(extraout_s0 < 0.0001) << 0x1f;
    if (iVar1 < 0) {
      uVar2 = 1;
    }
    if (-1 < iVar1) {
      uVar2 = 0;
    }
  }
  return uVar2;
}



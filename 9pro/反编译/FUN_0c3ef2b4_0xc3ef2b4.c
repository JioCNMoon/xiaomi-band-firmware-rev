// FUN_0c3ef2b4 @ 0xc3ef2b4  (thumb)

uint FUN_0c3ef2b4(float param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  char in_OV;
  float extraout_s0;
  
  if (in_OV == '\0') {
    uVar2 = FUN_0c48c2d4(param_1 - param_2);
    iVar1 = (uint)(extraout_s0 < 0.0001) << 0x1f;
    if (iVar1 < 0) {
      uVar2 = 1;
    }
    if (-1 < iVar1) {
      uVar2 = 0;
    }
  }
  else if (NAN(param_1)) {
    uVar2 = (uint)NAN(param_2);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



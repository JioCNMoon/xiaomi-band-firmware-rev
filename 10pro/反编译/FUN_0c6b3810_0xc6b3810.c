// FUN_0c6b3810 @ 0xc6b3810  (thumb)

undefined4 FUN_0c6b3810(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  float fVar2;
  undefined1 uStack_b;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    uStack_b = (byte)((uint)param_2 >> 8);
    if (uStack_b < 0xc) {
      uStack_b = 0xc;
    }
    if (0x45 < uStack_b) {
      uStack_b = 0x46;
    }
    fVar2 = -(float)uStack_b * 0.7 + 208.0;
    *(char *)(param_1 + 0xdd) = (0.0 < fVar2) * (char)(int)fVar2;
    *(undefined1 *)(param_1 + 0xdc) = 1;
    uVar1 = 0;
  }
  return uVar1;
}



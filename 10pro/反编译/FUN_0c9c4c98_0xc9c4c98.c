// FUN_0c9c4c98 @ 0xc9c4c98  (thumb)

uint FUN_0c9c4c98(float param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_2 & 7;
  if (uVar1 == 0) {
    return param_2;
  }
  if ((int)((uint)(param_1 < 0.0) << 0x1f) < 0) {
    FUN_0c67ddfc(param_1);
    uVar1 = FUN_0c130d20(3,0x2ccb1d48,0x2cb8991c,0x2cdbd178,param_2);
  }
  else {
    iVar2 = (int)param_1;
    while( true ) {
      uVar1 = uVar1 - 1;
      if (uVar1 == 0) break;
      iVar2 = iVar2 / 10;
      if (iVar2 == 0) {
        return 0x66666667;
      }
    }
    uVar1 = iVar2 * 0x66666667;
  }
  return uVar1;
}



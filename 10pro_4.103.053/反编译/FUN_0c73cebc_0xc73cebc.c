// FUN_0c73cebc @ 0xc73cebc  (thumb)

undefined4 FUN_0c73cebc(undefined4 param_1,uint *param_2)

{
  int iVar1;
  
  if (iRam2010cba4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd90c8,0x2cc85fac,0x2cc52434);
  }
  else {
    iVar1 = *(int *)(iRam2010cba4 + 8);
    if (iVar1 != 0) {
      if ((*param_2 & 0xff00ffff) == 0x200140d) {
        (**(code **)(iVar1 + 0x40))();
      }
      else {
        if ((*param_2 & 0xff0000ff) != 0x2000002) {
          return 0;
        }
        if (0x13 < *(byte *)((int)param_2 + 1)) {
          return 0;
        }
        (**(code **)(iVar1 + 0x44))();
      }
      return 1;
    }
  }
  return 0;
}



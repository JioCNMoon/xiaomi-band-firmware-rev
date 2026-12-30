// FUN_0c4bf2c4 @ 0xc4bf2c4  (thumb)

uint FUN_0c4bf2c4(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (uRam200ed9f0 == 0) {
    uVar1 = 0;
    uVar3 = 0;
    uVar2 = uVar3;
  }
  else {
    if (param_1 == 0) {
      uVar1 = 1000;
    }
    else {
      if (param_1 != 1) {
        uVar1 = 0;
        uVar3 = 0;
        uVar2 = 0;
        goto LAB_0c4bf314;
      }
      uVar1 = 1000000;
    }
    uVar2 = uRam200ed9f0;
    if ((int)uRam200ed9f0 < 0) {
      uVar2 = -uRam200ed9f0;
    }
    uVar3 = (uVar2 / uVar1) % 10;
    uVar1 = ((uVar2 / uVar1) / 10) % 100;
    uVar4 = uVar1;
    if (0xf < uVar1) {
      uVar4 = 0x10;
    }
    if ((uVar3 != 0) || (uVar2 = 0, uVar1 != 0)) {
      uVar1 = 1;
      uVar2 = uVar4;
    }
  }
LAB_0c4bf314:
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar3;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar2;
  }
  return uVar1;
}



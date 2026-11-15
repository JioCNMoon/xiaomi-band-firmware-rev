// miwear_schd_psk_hmac_result @ 0xc4bf2c6  (thumb)

uint miwear_schd_psk_hmac_result(int param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *param_4;
  if (uVar2 == 0) {
    uVar2 = 0;
    uVar3 = 0;
    uVar1 = uVar3;
  }
  else {
    if (param_1 == 0) {
      uVar1 = 1000;
    }
    else {
      if (param_1 != 1) {
        uVar2 = 0;
        uVar3 = 0;
        uVar1 = 0;
        goto LAB_0c4bf314;
      }
      uVar1 = 1000000;
    }
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    uVar3 = (uVar2 / uVar1) % 10;
    uVar2 = ((uVar2 / uVar1) / 10) % 100;
    uVar4 = uVar2;
    if (0xf < uVar2) {
      uVar4 = 0x10;
    }
    if ((uVar3 != 0) || (uVar1 = 0, uVar2 != 0)) {
      uVar2 = 1;
      uVar1 = uVar4;
    }
  }
LAB_0c4bf314:
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar3;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar1;
  }
  return uVar2;
}



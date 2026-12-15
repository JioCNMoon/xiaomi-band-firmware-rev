// FUN_0c9972e8 @ 0xc9972e8  (thumb)

uint FUN_0c9972e8(uint param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  
  if (param_1 == 0xf) {
    if (uRam2011e3f8 != 0xf) {
      return 0xf;
    }
  }
  else if (param_1 == 0x13) {
    if (param_2[1] != -0x40) {
      uRam2011e3f8 = 0xff;
      return 0x13;
    }
    if (uRam2011e3f8 != 0x13) {
      return 0x13;
    }
  }
  else if (param_1 == 0xe) {
    uVar2 = 0xe;
    if ((iRam2011e46c != 0) && (*(code **)(iRam2011e46c + 0x14) != (code *)0x0)) {
      uVar2 = (**(code **)(iRam2011e46c + 0x14))(param_2,0xe);
    }
    if (uRam2011e3f8 != 0xe) {
      return uVar2;
    }
  }
  else if (uRam2011e3f8 != param_1) {
    if (cRam2011e446 == '\0') {
      return param_1;
    }
    if (param_1 != 3) {
      return param_1;
    }
  }
  uRam2011e4c4 = *param_2;
  uRam2011e3f8 = 0xff;
  if (iRam2011e404 == 0) {
    return 0;
  }
  if (iRam2011e404 != 0) {
    iVar1 = FUN_0ca46318();
    if (iVar1 == -1) {
      puVar3 = (undefined4 *)FUN_0ca40254(0);
      uVar2 = 0xf1;
      FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar3,unaff_r4);
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0;
}



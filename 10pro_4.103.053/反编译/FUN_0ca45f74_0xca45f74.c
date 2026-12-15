// FUN_0ca45f74 @ 0xca45f74  (thumb)

void FUN_0ca45f74(code *param_1,undefined4 param_2,undefined4 param_3)

{
  uint extraout_r1;
  uint uVar1;
  
  if (param_1 != (code *)0x0) {
    (*param_1)(param_2,param_3);
    param_1 = (code *)FUN_0ca48078();
  }
  FUN_0ca3dfe4(0x2ccfcf5c,0x3c,param_1);
  if (extraout_r1 != 0) {
    uVar1 = extraout_r1 + 7 >> 3;
    switch(extraout_r1 & 7) {
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
      break;
    case 6:
      break;
    case 7:
    }
    do {
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}



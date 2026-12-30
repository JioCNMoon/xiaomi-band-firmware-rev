// FUN_0c004040 @ 0xc004040  (thumb)

undefined4 FUN_0c004040(uint param_1)

{
  undefined4 uVar1;
  
  FUN_0c00391c(0);
  MIWEAR_LOGIN_FSM_START(0);
  if (param_1 < 8) {
    switch(param_1) {
    case 0:
    case 3:
      uRam40000064 = 0x1f;
      uRam40000060 = 0;
      break;
    default:
      uRam40000064 = 1;
      uRam40000060 = 0x18;
      break;
    case 4:
      uRam40000064 = 0x1b;
      uRam40000060 = 4;
      break;
    case 5:
    case 6:
      uRam40000064 = 0x19;
      uRam40000060 = 2;
    }
    if ((uRam40000014 & 2) != 0) {
      uRam40000014 = 2;
      uRam40000004 = 0x4000;
      uRam40000000 = 0x4000;
      uRam40000010 = 2;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



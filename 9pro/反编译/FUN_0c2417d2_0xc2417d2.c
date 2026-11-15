//  @ 0xc2417d2  (thumb)

void FUN_0c2417d2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uRam200cc47c = param_3;
  if (cRam200cbea8 == '\x05') {
    uVar1 = 0x2c6a964f;
  }
  else {
    switch(cRam200cbea8) {
    case '\x01':
      uRam200cbf04 = 0;
      func_0x0c1bba44(uRam200cbefc,1);
      FUN_0c241748();
      func_0x0c1d8698(uRam200cbf00);
      uRam200cbf00 = 0;
      return;
    case '\x02':
      uVar1 = 0x2c6a96d0;
      break;
    case '\x03':
      uVar1 = 0x2c6a96a5;
      break;
    case '\x04':
      uVar1 = 0x2c6a967a;
      break;
    default:
      goto LAB_0c2417f0;
    }
  }
  func_0x0c1e17d8(uRam200cbefc,uVar1);
  FUN_0c241628();
LAB_0c2417f0:
  cRam200cbea8 = cRam200cbea8 + -1;
  return;
}



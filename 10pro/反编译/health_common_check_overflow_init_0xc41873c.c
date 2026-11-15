// health_common_check_overflow_init @ 0xc41873c  (FUN_0c3a2658)

void health_common_check_overflow_init(void)

{
  int iVar1;
  
  func_0x0c130d20(4,0x2cb8fe0c,0x2cb8e884,0x2cd1c670);
  iVar1 = func_0x0c418cc0();
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cb8fe3c,0x2cb8e884,0x2cd1c670);
  }
  else {
    switch(uRam2010e3ac) {
    case 2:
      func_0x0c130d20(4,0x2cb8fe74,0x2cb8e884,0x2cd1c670);
      func_0x0c416bac(iVar1);
      return;
    case 3:
      func_0x0c130d20(4,0x2cb8fe98,0x2cb8e884,0x2cd1c670);
      func_0x0c4177ec(iVar1,0);
      return;
    case 4:
      func_0x0c130d20(4,0x2cb8fec0,0x2cb8e884,0x2cd1c670);
      uRam200cf1b0 = 1;
      func_0x0c417128();
      return;
    case 5:
      func_0x0c130d20(4,0x2cb8fee4,0x2cb8e884,0x2cd1c670);
      func_0x0c418308();
      return;
    case 6:
      func_0x0c130d20(4,0x2cb8ff08,0x2cb8e884,0x2cd1c670);
      func_0x0c416f04(0);
      return;
    case 7:
      func_0x0c130d20(4,0x2cb8ff2c,0x2cb8e884,0x2cd1c670);
      func_0x0c4174f0(iVar1);
      return;
    case 8:
      func_0x0c130d20(4,0x2cb8ff50,0x2cb8e884,0x2cd1c670);
      func_0x0c416ca0(iVar1);
      return;
    case 9:
      func_0x0c130d20(4,0x2cb8ff78,0x2cb8e884,0x2cd1c670);
      func_0x0c417ea8(0);
      break;
    default:
      func_0x0c130d20(4,0x2cb8ffa4,0x2cb8e884,0x2cd1c670,uRam2010e3ac);
    }
  }
  return;
}



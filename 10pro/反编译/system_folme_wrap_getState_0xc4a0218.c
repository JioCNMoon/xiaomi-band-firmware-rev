// system_folme_wrap_getState @ 0xc4a0218  (FUN_0c3a2658)

void system_folme_wrap_getState(void)

{
  uint uVar1;
  
  uVar1 = func_0x0c4c8310();
  if (cRam20112afc == '\x02') {
    FUN_unresolved(0x2cb87324,*(undefined4 *)(uVar1 * 4 + 0x2cd2514c));
    func_0x0c130d20(6,0x2cbac1a8,0x2cbac194,0x2cd25098);
    if (uVar1 < 8) {
      switch(uVar1) {
      case 2:
        uRam20112cad = 1;
        break;
      case 3:
        uRam20112cad = 2;
        break;
      case 4:
        uRam20112cad = 3;
        break;
      case 5:
        uRam20112cad = 4;
        break;
      case 6:
        uRam20112cad = 5;
        break;
      default:
        uRam20112cad = 0;
      }
    }
    else {
      func_0x0c130d20(3,0x2cbac1b8,0x2cb8629c,0x2cd2507c,uVar1);
    }
  }
  else if (cRam20112afc == '\x03') {
    FUN_unresolved(0x2cb8733c,*(undefined4 *)(uVar1 * 4 + 0x2cd2514c));
    func_0x0c130d20(6,0x2cbac1f0,0x2cbac194,0x2cd25098);
    func_0x0c4a0180(uVar1);
  }
  else if (cRam20112afc == '\x04') {
    FUN_unresolved(0x2cb87358,*(undefined4 *)(uVar1 * 4 + 0x2cd2514c));
  }
  func_0x0c49f7e4();
  func_0x0c130d20(6,0x2cbac218,0x2cbac200,0x2cd25098);
  return;
}



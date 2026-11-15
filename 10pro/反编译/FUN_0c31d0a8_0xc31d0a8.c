// FUN_0c31d0a8 @ 0xc31d0a8  (FUN_0c3a2658)

void FUN_0c31d0a8(void)

{
  func_0x0c0de140(0x1402e);
  func_0x0c0de16c(0x1402e,0);
  func_0x0c0de140(0x14043);
  func_0x0c0de16c(0x14043,1);
  func_0x0c135d0c(1000);
  func_0x0c0de140(0x14038);
  func_0x0c0de16c(0x14038,1);
  func_0x0c135d0c(1000);
  func_0x0c0de140(0x1403b);
  func_0x0c0de16c(0x1403b,1);
  func_0x0c135d0c(11000);
  func_0x0c0de16c(0x1402e,1);
  if (cRam201051a4 != '\0') {
    if (uRam201051a8 == 0x300247) {
LAB_0c31d126:
      func_0x0c135d0c(1000);
      func_0x0c0de16c(0x1402e,0);
      func_0x0c135d0c(0x3c);
      func_0x0c0de16c(0x1402e,1);
      func_0x0c135d0c(11000);
      return;
    }
    if (uRam201051a8 < 0x300248) {
      if (uRam201051a8 == 0x200247) {
        func_0x0c135d0c(17000);
        return;
      }
      if (uRam201051a8 == 0x300147) goto LAB_0c31d126;
    }
    else if (uRam201051a8 == 0x500147) {
      func_0x0c135d0c(12000);
      return;
    }
  }
  func_0x0c135d0c(21000);
  return;
}



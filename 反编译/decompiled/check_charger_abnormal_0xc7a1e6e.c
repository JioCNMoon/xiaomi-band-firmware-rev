/* check_charger_abnormal @ 0xc7a1e6e */

undefined4 check_charger_abnormal(void)

{
  uint in_r3;
  
  if (~in_r3 != 0) {
    return *(undefined4 *)(~in_r3 + 0x1c);
  }
  func_0x0c7a19cc(3,uRam0c7a1e94,uRam0c7a1e90,0x9b,in_r3);
  return 0;
}


/* lcd_density @ 0xc0df2e0 */

undefined4 lcd_density(void)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    func_0x0c002064(0x400000);
    func_0x0c1434d0(uRam0c0df324,0xd8,uRam0c0df320);
    return 0;
  }
  func_0x0c002064(0x1000000);
  func_0x0c14a1e0(uRam0c0df330,0,uRam0c0df32c,0);
  return 0;
}


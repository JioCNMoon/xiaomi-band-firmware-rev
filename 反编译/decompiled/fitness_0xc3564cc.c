/* fitness @ 0xc3564cc */

void fitness(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + param_4) = param_3;
  func_0x0c355034();
  func_0x0c3541f0();
  if (*(char *)(unaff_r4 + 0x1089) != '\0') {
    func_0x0c130d74(6,uRam0c356518);
    if (*(char *)(unaff_r4 + 0x1089) != '\0') {
      func_0x0c356178();
      func_0x0c356f98();
      return;
    }
  }
  func_0x0c356f98();
  return;
}


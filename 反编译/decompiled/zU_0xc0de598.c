/* zU @ 0xc0de598 */

undefined4 zU(void)

{
  char cVar1;
  int unaff_r4;
  int unaff_r7;
  
  cVar1 = *(char *)(unaff_r4 + 0x30);
  if (cVar1 == '\0') {
    func_0x0c4c8a4c(unaff_r7 + 4,unaff_r7 + 0xc,(uint)(int)*(char *)(unaff_r4 + 5) >> 3);
  }
  else if (cVar1 == '\x01') {
    func_0x0c4c904c(unaff_r7 + 4,unaff_r7 + 0xc,(uint)(int)*(char *)(unaff_r4 + 5) >> 3);
  }
  else if (cVar1 == '\x02') {
    func_0x0c4c899c(unaff_r7 + 4,unaff_r7 + 0xc,(uint)(int)*(char *)(unaff_r4 + 5) >> 3);
  }
  func_0x0c0e7a08(uRam0c0de5e8);
  return *(undefined4 *)(unaff_r7 + 0xc);
}


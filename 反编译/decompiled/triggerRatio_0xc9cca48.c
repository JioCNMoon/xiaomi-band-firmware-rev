/* triggerRatio @ 0xc9cca48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void triggerRatio(void)

{
  char cVar1;
  int unaff_r4;
  
  func_0x0c12a910();
  func_0x0c130d74(4,uRam0c9cca98,uRam0c9cca94,_DAT_0c9cca90);
  cVar1 = *(char *)(*(int *)(unaff_r4 + 0x68) + 0x1c);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      func_0x0c98ef08(*(undefined4 *)(unaff_r4 + 0x38));
    }
    return;
  }
  func_0x0ca0137c(*(undefined4 *)(unaff_r4 + 0x38));
  return;
}


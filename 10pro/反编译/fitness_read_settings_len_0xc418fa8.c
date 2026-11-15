// fitness_read_settings_len @ 0xc418fa8  (FUN_0c3a2658)

void fitness_read_settings_len(void)

{
  int iVar1;
  
  func_0x0c130d20(4,0x2cb90344,0x2cb8e884,0x2cd1cadc);
  if (iRam2010e748 != 0) {
    iRam2010e748 = 0;
  }
  if (iRam2010e740 != 0) {
    iRam2010e740 = 0;
  }
  if (iRam2010e6dc != 0) {
    iRam2010e6dc = 0;
  }
  if (iRam2010e704 != 0) {
    func_0x0c4c8c08();
    iRam2010e704 = 0;
  }
  if (iRam2010e6fc != 0) {
    func_0x0c4c8c08();
    iRam2010e6fc = 0;
  }
  if (iRam2010e708 != 0) {
    func_0x0c4c8c08();
    iRam2010e708 = 0;
  }
  func_0x0c130d20(4,0x2cb90364,0x2cb8e884,0x2cd1cadc,cRam2010e731);
  if (cRam2010e731 != '\0') {
    func_0x0c675220();
    cRam2010e731 = '\0';
  }
  uRam2010e678 = 0;
  if (iRam2010e71c != 0) {
    iRam2010e71c = 0;
  }
  if (iRam2010e714 != 0) {
    iRam2010e714 = 0;
  }
  if (iRam2010e720 != 0) {
    func_0x0c99fb74();
    iRam2010e720 = 0;
  }
  if (iRam2010e718 != 0) {
    func_0x0c99fb74();
    iRam2010e718 = 0;
  }
  func_0x0c130d20(4,0x2cb90380,0x2cb8e884,0x2cd1cadc,cRam2010e713);
  if (cRam2010e713 != '\0') {
    cRam2010e713 = '\0';
  }
  func_0x0c130d20(4,0x2cb903a8,0x2cb8e884,0x2cd1cadc,cRam2010e712);
  if (cRam2010e712 != '\0') {
    cRam2010e712 = '\0';
  }
  if ((iRam2010e71c != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
    func_0x0c4c8de8(iRam2010e71c);
    iRam2010e71c = 0;
  }
  if ((iRam2010e714 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
    func_0x0c4c8de8(iRam2010e714);
    iRam2010e714 = 0;
    return;
  }
  return;
}



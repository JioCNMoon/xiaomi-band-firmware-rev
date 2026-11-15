/* weatherCurrentWeather @ 0xc2ee404 */

void weatherCurrentWeather(void)

{
  int unaff_r4;
  int *unaff_r5;
  
  if ((unaff_r5 != (int *)0x0) && (*unaff_r5 != 0)) {
    func_0x0c2f29a8();
    *unaff_r5 = 0;
  }
  if (*(short *)(unaff_r4 + 0x10) == 0) {
    return;
  }
  func_0x0c4c89d4(&stack0x00000004,0,0x2c4);
  func_0x0c4c8e04(&stack0x00000040,unaff_r4 + 0x10,0x250);
  func_0x0c2eeaa8(*(undefined4 *)(unaff_r4 + 8),&stack0x00000004,uRam0c2ee454);
  *(undefined2 *)(unaff_r4 + 0x10) = 0;
  return;
}


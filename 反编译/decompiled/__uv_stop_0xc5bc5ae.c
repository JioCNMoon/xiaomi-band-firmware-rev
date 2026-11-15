/* __uv_stop @ 0xc5bc5ae */

void __uv_stop(void)

{
  char cVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r10;
  undefined4 in_cr2;
  
  coprocessor_storelong(1,in_cr2,unaff_r10);
  func_0x0c67cd80();
  if (*(int *)(unaff_r7 + 0x2c) != 0) {
    func_0x0c13904c();
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  }
  if (*pcRam0c5bc3a4 == '\0') {
    func_0x0c5b09a0();
    cVar1 = *pcRam0c5bc5e4;
  }
  else {
    func_0x0c5b5cf0();
    cVar1 = *pcRam0c5bc398;
  }
  if (cVar1 == '\0') {
    func_0x0c9815d8(uRam0c5bc5e8,0);
  }
  if (*unaff_r4 != 0) {
    func_0x0c13904c();
  }
  if (unaff_r4[1] != 0) {
    func_0x0c13904c();
  }
  if (unaff_r4[2] != 0) {
    func_0x0c13904c();
  }
  func_0x0c13904c();
  if (unaff_r5 != 0) {
    func_0x0c13904c();
  }
  func_0x0c67cc5c(0);
  func_0x0c130d74(4,uRam0c5bc3a8,uRam0c5bc370,uRam0c5bc36c);
  return;
}


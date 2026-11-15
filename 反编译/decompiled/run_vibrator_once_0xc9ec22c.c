/* run_vibrator_once @ 0xc9ec22c */

int run_vibrator_once(void)

{
  int iVar1;
  int *unaff_r5;
  
  func_0x0c60a13c();
  func_0x0c609e74();
  iVar1 = func_0x0c6096cc();
  if (iVar1 == 0) {
    func_0x0c609110();
    func_0x0c60b92c();
  }
  else {
    func_0x0c609110();
    if (*unaff_r5 != 0) {
      return *unaff_r5;
    }
    func_0x0c60b92c();
  }
  return 0;
}


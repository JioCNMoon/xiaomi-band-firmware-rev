// FUN_0c4fa7c0 @ 0xc4fa7c0  (thumb)

void FUN_0c4fa7c0(void)

{
  code *pcVar1;
  int unaff_r5;
  int unaff_r7;
  
  func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
  pcVar1 = pcRam200eb6e0;
  *(undefined4 *)(unaff_r7 + 8) = 0xf000e;
  (*pcVar1)(unaff_r7 + 4);
  FUN_0c4ee2c0(0x36);
  if (iRam20117198 != 0) {
    func_0x0c4c8c08();
    iRam20117198 = unaff_r5;
  }
  uRam2011719c = 0;
  return;
}



//  @ 0xc2b498c  (thumb)

void FUN_0c2b498c(void)

{
  int unaff_r4;
  int iVar1;
  int *unaff_r5;
  int iVar2;
  
  if (*unaff_r5 != 0) {
    func_0x0c3b5ca0();
    *unaff_r5 = unaff_r4;
  }
  if (iRam200cf750 != 0) {
    func_0x0c3b5ca0();
    iRam200cf750 = 0;
  }
  if (iRam200cf754 != 0) {
    func_0x0c3b5ca0();
    iRam200cf754 = 0;
  }
  uRam200cf2d2 = 0;
  func_0x0c1e0c7c(&UNK_0c338ce5,0);
  iVar2 = 0x200cf648;
  for (iVar1 = 0; iVar1 < (int)(uint)bRam200cf644; iVar1 = iVar1 + 1) {
    func_0x0c1f1744(iVar2);
    iVar2 = iVar2 + 4;
  }
  bRam200cf644 = 0;
  return;
}



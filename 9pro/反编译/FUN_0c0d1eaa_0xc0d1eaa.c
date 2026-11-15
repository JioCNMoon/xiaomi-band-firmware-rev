//  @ 0xc0d1eaa  (thumb)

undefined4 FUN_0c0d1eaa(void)

{
  int iVar1;
  int *unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r10;
  
  iVar1 = *unaff_r6;
  *unaff_r8 = 0xffffffff;
  if (iVar1 != 0) {
    func_0x0c070790();
    *unaff_r6 = unaff_r10;
  }
  func_0x0c2fdba4();
  if (*unaff_r6 != 0) {
    func_0x0c070790();
    *unaff_r6 = 0;
  }
  *unaff_r8 = 0xffffffff;
  func_0x0c06a09c(0x2c63af22);
  return 1;
}



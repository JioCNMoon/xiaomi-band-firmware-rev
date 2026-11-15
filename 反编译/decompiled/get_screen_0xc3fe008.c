/* get_screen @ 0xc3fe008 */

void get_screen(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  func_0x0c130d74(6,uRam0c3fe050,uRam0c3fe04c,uRam0c3fe048);
  iVar1 = func_0x0c4c956c();
  if (iVar1 == 0) {
    uVar2 = func_0x0c12bd2c(unaff_r7 + 0x80);
    *(undefined4 *)(*piRam0c3fe058 + 0x10) = uVar2;
    func_0x0c9815d8(9,0,0);
  }
  return;
}


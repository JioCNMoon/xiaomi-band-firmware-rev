// FUN_0c472e78 @ 0xc472e78  (thumb)

void FUN_0c472e78(void)

{
  uint uVar1;
  int in_r3;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  
  if (in_r3 != 0) {
    FUN_0c130d20(3,0x2cba0c14,0x2cba0f00,0x2cd225a0);
    if (*(int *)(unaff_r5 + 0xa8) != 0) {
      func_0x0c4c7aa8();
      *(undefined4 *)(unaff_r5 + 0xa8) = 0;
    }
  }
  func_0x0c4c9520(0x201110a0,0,0x80);
  iVar2 = *(int *)(unaff_r4 + 8);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cba0bc4,0x2cba0f00,0x2cd225a0);
  }
  else {
    uVar1 = func_0x0c4c85b0(iVar2);
    if (0x7f < uVar1) {
      uVar1 = 0x80;
    }
    func_0x0c4c89d0(0x201110a0,iVar2,uVar1);
    *(undefined1 *)(unaff_r5 + 0x7f) = 0;
    FUN_0c130d20(6,0x2cba0be4,0x2cba0f00,0x2cd225a0);
    FUN_0c47428c(0x201110a0);
  }
  return;
}



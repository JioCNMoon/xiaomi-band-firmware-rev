//  @ 0xc218a50  (thumb)

void FUN_0c218a50(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r7;
  int unaff_r8;
  char unaff_r9;
  int unaff_r10;
  
  func_0x0c1c1158();
  if (unaff_r10 == unaff_r8) {
    uVar2 = 0xff;
  }
  else {
    uVar2 = 0x66;
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 0x48);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x60);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x50);
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  func_0x0c1c304a(uVar1);
  func_0x0c1c2fca(uVar4,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c44f140(uVar3,0xffffffff);
  func_0x0c44f130(uVar3,0xff);
  func_0x0c1c2fca(uVar3,-unaff_r9);
  return;
}



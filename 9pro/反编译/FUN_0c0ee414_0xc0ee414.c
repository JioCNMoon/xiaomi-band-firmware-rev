//  @ 0xc0ee414  (thumb)

undefined4 FUN_0c0ee414(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_r4;
  byte *unaff_r5;
  int unaff_r7;
  int unaff_r9;
  
  while ((iVar2 = func_0x0c069f18(unaff_r7 + 0x28,0x1c,1), iVar2 == 1 &&
         (piVar1 = (int *)func_0x0c07110c(1,0x24), piVar1 != (int *)0x0))) {
    func_0x0c4349f0(piVar1 + 2,unaff_r7 + 0x28,0x1c);
    *piVar1 = *unaff_r4;
    piVar1[1] = (int)unaff_r4;
    *(int **)(*unaff_r4 + 4) = piVar1;
    *unaff_r4 = (int)piVar1;
  }
  func_0x0c06a1e0();
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(int **)(unaff_r5 + 0x10) = unaff_r4;
  func_0x0c4349c0(unaff_r7 + 0x2c,0,0xe);
  func_0x0c41d7c0(0x2c6439b7,unaff_r7 + 0x28,0x2c6b2dff);
  func_0x0c0674b4(unaff_r7 + 0x28,0x2c643b94,unaff_r7 + 8,unaff_r7 + 9);
  func_0x0c41d7c0(0x2c6439ed,unaff_r7 + 0x28,0x2c6b2dff);
  func_0x0c0674b4(unaff_r7 + 0x28,0x2c643b94,unaff_r7 + 0xe,unaff_r7 + 0xf);
  iVar2 = func_0x0c34137c(unaff_r7 + 8);
  if (iVar2 == 0) {
    FUN_0c0edc2c(unaff_r7 + 8,0);
  }
  if ((*(int *)(unaff_r5 + 0x10) == 0) || (iVar2 = func_0x0c0f708c(), iVar2 == 0)) {
    func_0x0c341398(0x200ba49e);
    func_0x0c341398(0x200ba4a4);
  }
  else {
    func_0x0c3413a6(0x200ba49e,iVar2);
    func_0x0c3413a6(0x200ba4a4,iVar2 + 6);
  }
  if (2 < *unaff_r5) {
    func_0x0c068350(0x200bb1c0,0x40,0x2c643bb9);
  }
  func_0x0c06b0e8(6,0x2c643bcb,0x2c7439c5,0x2c646165);
  FUN_0c0e7a58((int)(char)unaff_r5[1]);
  func_0x0c06b0e8(6,0x2c643bef,0x2c7439c5,0x2c646165);
  func_0x0c06b0e8(6,0x2c643c12,0x2c7439c5,0x2c646165);
  func_0x0c3451e0(0x200ba49e);
  func_0x0c06b0e8(6,0x2c643c39,0x2c7439c5,0x2c646165);
  func_0x0c3451e0(0x200ba4a4);
  func_0x0c06b0e8(6,0x2c643c5b,0x2c7439c5,0x2c646165);
  if (*unaff_r5 != 0) {
    if (unaff_r5[1] == 1) {
      uRam200badc8 = 2;
    }
    else if (unaff_r5[1] == 0) {
      uRam200badc8 = 1;
    }
    uRam200badc4 = *(undefined4 *)(unaff_r5 + 0x28);
    func_0x0c4349f0(0x200badc9);
  }
  uRam200a0919 = 1;
  if (unaff_r9 != 0) {
    on_create();
    widget_enable();
  }
  return 1;
}



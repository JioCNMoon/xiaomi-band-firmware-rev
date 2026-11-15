//  @ 0xc2d1770  (thumb)

void FUN_0c2d1770(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r7;
  int *unaff_r9;
  undefined4 uVar4;
  
  for (iVar3 = 0; iVar3 < *(int *)(unaff_r7 + 0x10); iVar3 = iVar3 + 1) {
    if (*unaff_r9 != 0) {
      func_0x0c070790();
      *unaff_r9 = 0;
    }
    if (unaff_r9[2] != 0) {
      func_0x0c070790();
      unaff_r9[2] = 0;
    }
    unaff_r9 = unaff_r9 + 3;
  }
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    func_0x0c070790(*(int *)(unaff_r7 + 0xc));
  }
  puVar2 = *(undefined4 **)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r4 + 200) = *(undefined4 *)(unaff_r7 + 8);
  for (iVar3 = 0; iVar3 < *(int *)(unaff_r7 + 8); iVar3 = iVar3 + 1) {
    func_0x0c06b0e8(6,0x2c6df2d3,0x2c6526b4,0x2c6e107a);
    uVar4 = *puVar2;
    iVar1 = func_0x0c066608(uVar4,0x2c6523ec,0x12);
    if (iVar1 == 0) {
      func_0x0c0669b4(unaff_r4 + 0x32,uVar4);
      uVar4 = 0x2c6df2fb;
    }
    else {
      iVar1 = func_0x0c066608(uVar4,0x2c6de720,0x1e);
      if ((iVar1 == 0) || (iVar1 = func_0x0c066608(uVar4,0x2c6de741,0x1e), iVar1 == 0)) {
        func_0x0c0669b4(unaff_r4 + 0x96,uVar4);
        uVar4 = 0x2c6df31d;
      }
      else {
        iVar1 = func_0x0c434c78(uVar4,0x2c653585);
        if (iVar1 == 0) {
          func_0x0c0669b4(unaff_r4 + 100,*puVar2);
          uVar4 = 0x2c6df33f;
        }
        else {
          func_0x0c0669b4();
          uVar4 = 0x2c6df361;
        }
      }
    }
    func_0x0c06b0e8(6,uVar4,0x2c6526b4,0x2c6e107a);
    puVar2 = puVar2 + 1;
  }
  iVar3 = func_0x0c42bf98();
  if (iVar3 < 0) {
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e107a);
    func_0x0c06b0e8(6,0x2c6daa30,0x2c6526b4,0x2c6e107a);
  }
  func_0x0c4349c0(unaff_r7 + 0x1c,0,0x4c);
  func_0x0c4349c0(unaff_r7 + 0x68,0,0x150);
  *(undefined4 *)(unaff_r7 + 0x68) = 0x71605;
  *(undefined2 *)(unaff_r7 + 0x1c) = 0xd;
  func_0x0c4349f0(unaff_r7 + 0x70,unaff_r7 + 0x1c,0x4c);
  func_0x0c44f53e(unaff_r7 + 0x68);
  func_0x0c070790();
  return;
}



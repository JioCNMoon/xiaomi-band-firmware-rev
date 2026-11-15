//  @ 0xc36222c  (thumb)

undefined4 * FUN_0c36222c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  char *unaff_r5;
  int iVar4;
  undefined1 *unaff_r6;
  int iVar5;
  int unaff_r7;
  char in_OV;
  
  if (in_OV == '\0') {
    iVar5 = func_0x0c06683a(param_1,0x2c65001f);
    if (iVar5 == 0) {
      iVar5 = func_0x0c06683a();
      if (iVar5 == 0) {
        puVar1 = (undefined4 *)func_0x0c071170(0x100);
        func_0x0c434888();
        uVar2 = func_0x0c0675e6();
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        func_0x0c0675c0(puVar1);
        *(undefined1 *)((int)puVar1 + *(int *)(unaff_r7 + 4)) = 0;
        if (*unaff_r5 != '/') {
          func_0x0c0665b6(puVar1,0x2c65f041);
        }
        iVar5 = func_0x0c066608();
        if (iVar5 == 0) {
          func_0x0c0669b4(puVar1);
        }
        else {
          func_0x0c0665b6(puVar1);
        }
        uVar3 = 1;
      }
      else {
        iVar5 = func_0x0c434888();
        puVar1 = (undefined4 *)func_0x0c071170(iVar5 + 1);
        func_0x0c0669b4();
        uVar3 = 6;
      }
    }
    else {
      iVar5 = func_0x0c434888();
      puVar1 = (undefined4 *)func_0x0c071170(iVar5 + 1);
      func_0x0c0669b4();
      iVar5 = func_0x0c06683a();
      if (iVar5 == 0) {
        uVar3 = 5;
      }
      else {
        uVar3 = 4;
      }
    }
    *unaff_r6 = uVar3;
    return puVar1;
  }
  *param_1 = 0x2c6ef9b0;
  func_0x0c364320(param_1 + 2);
  func_0x0c094f0c(param_1 + 0x32);
  func_0x0c094f0c(param_1 + 0x4b);
  func_0x0c094f0c(param_1 + 100);
  iVar5 = param_1[0x61];
  if (iVar5 != 0) {
    iVar4 = param_1[0x62];
    while (iVar5 != iVar4) {
      iVar4 = iVar4 + -0x10;
      func_0x0c0761d8(iVar4);
    }
    param_1[0x62] = iVar5;
    func_0x0c4908d4(param_1[0x61],param_1[99] - param_1[0x61]);
  }
  iVar5 = param_1[0x48];
  if (iVar5 != 0) {
    iVar4 = param_1[0x49];
    while (iVar5 != iVar4) {
      iVar4 = iVar4 + -0x20;
      func_0x0c4697da(iVar4);
    }
    param_1[0x49] = iVar5;
    func_0x0c4908d4(param_1[0x48],param_1[0x4a] - param_1[0x48]);
  }
  iVar5 = param_1[0x2f];
  if (iVar5 != 0) {
    iVar4 = param_1[0x30];
    while (iVar5 != iVar4) {
      iVar4 = iVar4 + -0x18;
      func_0x0c4697f6(iVar4);
    }
    param_1[0x30] = iVar5;
    func_0x0c4908d4(param_1[0x2f],param_1[0x31] - param_1[0x2f]);
  }
  func_0x0c187518(param_1 + 0x17);
  func_0x0c03cd1c(param_1 + 0x11);
  func_0x0c0761d8(param_1 + 0xe);
  func_0x0c46978e(param_1 + 0xc);
  func_0x0c0761d8(param_1 + 6);
  func_0x0c1812d2(param_1 + 3);
  func_0x0c37148c(param_1);
  return param_1;
}



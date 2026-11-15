// rotateY @ 0xc361c9c  (thumb)

void rotateY(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 unaff_r10;
  
  while( true ) {
    iVar4 = func_0x0c0667a4(unaff_r6,0);
    if (unaff_r4 == iVar4) {
      func_0x0c070790(unaff_r5);
      func_0x0c070790(unaff_r8);
      func_0x0c36de14(unaff_r7 + 8);
      return;
    }
    func_0x0c070790(unaff_r5);
    func_0x0c070790(unaff_r8);
    iVar4 = unaff_r4 + 1;
    func_0x0c36de14(unaff_r7 + 8);
    if (iVar4 == 0) {
      return;
    }
    iVar1 = func_0x0c0667a4(iVar4,0x3a);
    if (iVar1 == 0) {
      return;
    }
    iVar5 = (iVar1 - iVar4) + 1;
    *(int *)(unaff_r7 + 4) = iVar5;
    unaff_r5 = func_0x0c071170(iVar5);
    if (unaff_r5 == 0) {
      FUN_0c35e5e0(3,0x2c70d56d,0x2c70d561,0x236);
      return;
    }
    func_0x0c4349c0(unaff_r5,0,*(undefined4 *)(unaff_r7 + 4));
    unaff_r6 = iVar1 + 1;
    func_0x0c0675c0(unaff_r5,iVar4,iVar1 - iVar4);
    unaff_r4 = func_0x0c0667a4(unaff_r6,0x3b);
    if ((unaff_r4 == 0) && (unaff_r4 = func_0x0c0667a4(unaff_r6,0), unaff_r4 == 0)) break;
    iVar4 = (unaff_r4 - unaff_r6) + 1;
    *(int *)(unaff_r7 + 4) = iVar4;
    unaff_r8 = func_0x0c071170(iVar4);
    if (unaff_r8 == 0) {
      FUN_0c35e5e0(3,0x2c70d56d,0x2c70d561,0x24a);
      break;
    }
    func_0x0c4349c0(unaff_r8,0,*(undefined4 *)(unaff_r7 + 4));
    func_0x0c0675c0(unaff_r8,unaff_r6,unaff_r4 - unaff_r6);
    uVar2 = func_0x0c434888(unaff_r5);
    uVar2 = func_0x0c364374(unaff_r5,uVar2);
    uVar3 = FUN_0c35d5e6();
    *(undefined4 *)(unaff_r7 + 0x10) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    *(undefined4 *)(unaff_r7 + 8) = 0x2c70f5d0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined1 *)(unaff_r7 + 0xc) = 0;
    func_0x0c36fe9c(unaff_r7 + 8,unaff_r8);
    func_0x0c36ff9c(unaff_r7 + 8,unaff_r5);
    if (*(int *)(unaff_r7 + 4) == 0) {
      iVar4 = FUN_0c3618cc(uVar2,9999,unaff_r7 + 8);
      if (iVar4 == 0) {
        FUN_0c35e5e0(3,0x2c70d596,0x2c70d561,0x262);
      }
      else {
        *(undefined1 *)(iVar4 + 0x20) = unaff_r10;
        FUN_0c35d5ca();
      }
    }
    else if (*(char *)(unaff_r7 + 0xc) != '\0') {
      func_0x0c3642a0(*(int *)(unaff_r7 + 4),unaff_r7 + 8);
    }
  }
  func_0x0c070790(unaff_r5);
  return;
}



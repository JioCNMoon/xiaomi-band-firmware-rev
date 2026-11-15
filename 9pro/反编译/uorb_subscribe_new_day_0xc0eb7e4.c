// uorb_subscribe_new_day @ 0xc0eb7e4  (thumb)

undefined4 uorb_subscribe_new_day(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  
  func_0x0c06b0e8();
  iVar3 = unaff_r8 * 0x2f8 + unaff_r6;
  *(undefined4 *)(iVar3 + 0x270) = unaff_r7[9];
  *(undefined4 *)(iVar3 + 0x274) = unaff_r7[10];
  iVar1 = func_0x0c0710bc(*(undefined4 *)(iVar3 + 0x2c0),*(int *)(iVar3 + 0x2c4) + unaff_r7[8]);
  *(int *)(iVar3 + 0x2c0) = iVar1;
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c642b5b,0x2c7439c5,0x2c64667b);
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c4349f0(iVar1 + *(int *)(iVar3 + 0x2c4),unaff_r7[7],unaff_r7[8]);
    iVar1 = *(int *)(iVar3 + 0x2c4) + unaff_r7[8];
    *(int *)(iVar3 + 0x2c4) = iVar1;
    if ((0x7fff < iVar1) || (*(int *)(iVar3 + 0x270) == *(int *)(iVar3 + 0x274))) {
      if (*(int *)(unaff_r8 * 0x2f8 + unaff_r6 + 700) == 0) {
        func_0x0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f0a);
      }
      iVar3 = unaff_r8 * 0x2f8 + unaff_r6;
      uVar2 = *(undefined4 *)(iVar3 + 0x2c4);
      *unaff_r7 = *(undefined4 *)(iVar3 + 0x2c0);
      unaff_r7[1] = uVar2;
      *(undefined4 *)(iVar3 + 0x128) = unaff_r9;
      iVar1 = iRam200ba4d8;
      *(undefined1 *)(iVar3 + 300) = 6;
      *(undefined1 *)(iVar3 + 0x148) = 4;
      *(undefined4 *)(iVar3 + 0x154) = 0;
      *(undefined4 *)(iVar3 + 0x158) = 0;
      *(undefined4 *)(iVar3 + 0x15c) = 0;
      *(undefined4 *)(iVar3 + 0x1e0) = 0;
      *(undefined **)(iVar3 + 0x150) = &UNK_0c165249;
      *(undefined4 *)(iVar3 + 0x1e4) = unaff_r7[6];
      *(int *)(iVar3 + 0x14c) = iVar1;
      *(undefined4 *)(iVar3 + 0x1f0) = 1;
      *(int *)(iVar3 + 500) = unaff_r5 + 0x22c + unaff_r6;
      func_0x0c4349f0();
      *(undefined4 *)(iVar3 + 0x1f8) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x1fc) = 0xffffffff;
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      func_0x0c096d40(iVar1,unaff_r5 + 0x218 + unaff_r6,1,&UNK_0c11cea1);
      return 0;
    }
    if (*(int *)(iVar3 + 700) == 0) {
      complete_page_create(0,1000);
    }
    uVar2 = 0;
  }
  (*(code *)unaff_r7[0xb])(unaff_r7[6],uVar2);
  return 0;
}



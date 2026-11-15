//  @ 0xc0cf04e  (thumb)

void FUN_0c0cf04e(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *unaff_r4;
  int unaff_r5;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(6,0x2c6ee8e7);
  }
  else {
    iVar1 = func_0x0c2fe30c(0x2c6242d6,1);
    *unaff_r4 = iVar1;
    if (iVar1 < 0) {
      func_0x0c06b0e8(6,0x2c6392db,0x2c6242d6);
    }
    else {
      iVar1 = func_0x0c2fe1b4(iVar1,0x2801,unaff_r4 + 2);
      if (iVar1 < 0) {
        uVar3 = 0x2c6ee92e;
      }
      else {
        iVar1 = func_0x0c2fe1b4(*unaff_r4,0x2802,unaff_r4 + 4);
        if (-1 < iVar1) {
          func_0x0c06b0e8(6,0x2c6392f0,*(undefined1 *)((int)unaff_r4 + 0x1b));
          uVar2 = (uint)*(byte *)((int)unaff_r4 + 0x1b);
          if ((uVar2 != 0x20) && ((0x10 < uVar2 || (-1 < (int)((0x10102U >> uVar2) << 0x1f))))) {
            uVar3 = 0x2c6ee992;
            goto LAB_0c0cf098;
          }
          iVar1 = func_0x0c4602bc(unaff_r4[5],3,9,*unaff_r4);
          unaff_r4[1] = iVar1;
          if (iVar1 != -1) {
            *(int **)(unaff_r5 + 8) = unaff_r4;
            goto LAB_0c0cf0f0;
          }
        }
        uVar3 = 0x2c6ee960;
      }
LAB_0c0cf098:
      func_0x0c06b0e8(6,uVar3);
      func_0x0c2fdba4(*unaff_r4);
    }
    func_0x0c070790();
  }
  *(undefined4 *)(unaff_r5 + 8) = 0;
  func_0x0c070790();
  unaff_r5 = 0;
LAB_0c0cf0f0:
  uVar2 = func_0x0c07110c(1,0xe1020);
  if (uVar2 == 0) {
    func_0x0c06b0e8(6,0x2c6ee9bf);
  }
  else {
    iRam200ba0a8 = (uVar2 & 0xffffffe0) + 0x20;
    uRam200ba0a4 = uVar2;
  }
  do {
    if ((cRam200ba2b0 != cRam200b967c) || (iRam200a08f8 != iRam200b9678)) {
      func_0x0c06b0e8(6,0x2c639305);
      if (iRam200b9678 < 10) {
        FUN_0c0cee44(unaff_r5,0x7a,0xa1,*(undefined4 *)(iRam200b9678 * 4 + 0x2c63c528));
        uVar3 = 0xa6;
      }
      else if (iRam200b9678 < 100) {
        FUN_0c0cee44(unaff_r5,0x90,0xa1,*(undefined4 *)((iRam200b9678 % 10) * 4 + 0x2c63c528));
        FUN_0c0cee44(unaff_r5,100,0xa1,*(undefined4 *)((iRam200b9678 / 10) * 4 + 0x2c63c528));
        uVar3 = 0xbc;
      }
      else {
        FUN_0c0cee44(unaff_r5,0x4e,0xa1,0x2c639340);
        FUN_0c0cee44(unaff_r5,0x7a,0xa1,0x2c63935b);
        FUN_0c0cee44(unaff_r5,0xa6,0xa1,0x2c63935b);
        uVar3 = 0xd2;
      }
      FUN_0c0cee44(unaff_r5,uVar3,0xa1,0x2c639322);
      if (cRam200b967c == '\a') {
        uVar3 = 0x2c63923b;
        uVar4 = 0x2c63925e;
      }
      else {
        uVar3 = 0x2c639281;
        uVar4 = 0x2c6392a4;
      }
      if (sRam200b9676 != 0) {
        uVar4 = uVar3;
      }
      FUN_0c0cee44(unaff_r5,0x10,0x148,uVar4);
      iRam200a08f8 = iRam200b9678;
      cRam200ba2b0 = cRam200b967c;
    }
    func_0x0c06e7ec(1);
  } while( true );
}



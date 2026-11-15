//  @ 0xc0cf028  (thumb)

void FUN_0c0cf028(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  func_0x0c06b0e8(6,0x2c6392c7,param_3,param_4,param_4);
  iVar1 = func_0x0c07110c(1,0x10);
  if (iVar1 == 0) goto LAB_0c0cf0f0;
  piVar2 = (int *)func_0x0c07110c(1,0x2c);
  if (piVar2 == (int *)0x0) {
    func_0x0c06b0e8(6,0x2c6ee8e7);
  }
  else {
    iVar3 = func_0x0c2fe30c(0x2c6242d6,1);
    *piVar2 = iVar3;
    if (iVar3 < 0) {
      func_0x0c06b0e8(6,0x2c6392db,0x2c6242d6);
    }
    else {
      iVar3 = func_0x0c2fe1b4(iVar3,0x2801,piVar2 + 2);
      if (iVar3 < 0) {
        uVar5 = 0x2c6ee92e;
      }
      else {
        iVar3 = func_0x0c2fe1b4(*piVar2,0x2802,piVar2 + 4);
        if (-1 < iVar3) {
          func_0x0c06b0e8(6,0x2c6392f0,*(undefined1 *)((int)piVar2 + 0x1b));
          uVar4 = (uint)*(byte *)((int)piVar2 + 0x1b);
          if ((uVar4 != 0x20) && ((0x10 < uVar4 || (-1 < (int)((0x10102U >> uVar4) << 0x1f))))) {
            uVar5 = 0x2c6ee992;
            goto LAB_0c0cf098;
          }
          iVar3 = func_0x0c4602bc(piVar2[5],3,9,*piVar2);
          piVar2[1] = iVar3;
          if (iVar3 != -1) {
            *(int **)(iVar1 + 8) = piVar2;
            goto LAB_0c0cf0f0;
          }
        }
        uVar5 = 0x2c6ee960;
      }
LAB_0c0cf098:
      func_0x0c06b0e8(6,uVar5);
      func_0x0c2fdba4(*piVar2);
    }
    func_0x0c070790(piVar2);
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  func_0x0c070790(iVar1);
  iVar1 = 0;
LAB_0c0cf0f0:
  uVar4 = func_0x0c07110c(1,0xe1020);
  if (uVar4 == 0) {
    func_0x0c06b0e8(6,0x2c6ee9bf);
  }
  else {
    iRam200ba0a8 = (uVar4 & 0xffffffe0) + 0x20;
    uRam200ba0a4 = uVar4;
  }
  do {
    if ((cRam200ba2b0 != cRam200b967c) || (iRam200a08f8 != iRam200b9678)) {
      func_0x0c06b0e8(6,0x2c639305);
      if (iRam200b9678 < 10) {
        FUN_0c0cee44(iVar1,0x7a,0xa1,*(undefined4 *)(iRam200b9678 * 4 + 0x2c63c528));
        uVar5 = 0xa6;
      }
      else if (iRam200b9678 < 100) {
        FUN_0c0cee44(iVar1,0x90,0xa1,*(undefined4 *)((iRam200b9678 % 10) * 4 + 0x2c63c528));
        FUN_0c0cee44(iVar1,100,0xa1,*(undefined4 *)((iRam200b9678 / 10) * 4 + 0x2c63c528));
        uVar5 = 0xbc;
      }
      else {
        FUN_0c0cee44(iVar1,0x4e,0xa1,0x2c639340);
        FUN_0c0cee44(iVar1,0x7a,0xa1,0x2c63935b);
        FUN_0c0cee44(iVar1,0xa6,0xa1,0x2c63935b);
        uVar5 = 0xd2;
      }
      FUN_0c0cee44(iVar1,uVar5,0xa1,0x2c639322);
      if (cRam200b967c == '\a') {
        uVar5 = 0x2c63923b;
        uVar6 = 0x2c63925e;
      }
      else {
        uVar5 = 0x2c639281;
        uVar6 = 0x2c6392a4;
      }
      if (sRam200b9676 != 0) {
        uVar6 = uVar5;
      }
      FUN_0c0cee44(iVar1,0x10,0x148,uVar6);
      iRam200a08f8 = iRam200b9678;
      cRam200ba2b0 = cRam200b967c;
    }
    func_0x0c06e7ec(1);
  } while( true );
}



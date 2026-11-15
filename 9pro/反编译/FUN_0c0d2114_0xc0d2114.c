//  @ 0xc0d2114  (thumb)

undefined4 FUN_0c0d2114(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 < 2) {
LAB_0c0d21e4:
    func_0x0c06a09c(0x2c63afa5);
    return 0xffffffff;
  }
  iVar1 = func_0x0c434c78(*(undefined4 *)(param_2 + 4),0x2c7464d3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    if (iRam200a08e4 == -1) {
      if (param_1 == 3) {
        iVar1 = func_0x0c434c78(*(undefined4 *)(param_2 + 8),0x2c5e8cfd);
        if (iVar1 == 0) {
          uVar2 = 0x2c63af35;
        }
        else {
          iVar1 = func_0x0c434c78(*(undefined4 *)(param_2 + 8),0x2c5ea753);
          if (iVar1 != 0) goto LAB_0c0d21e4;
          uVar2 = 0x2c63af54;
        }
      }
      else {
        uVar2 = 0x2c63af73;
      }
LAB_0c0d214c:
      func_0x0c084dac(uVar2);
      return 0;
    }
  }
  else {
    iVar1 = func_0x0c434c78(*(undefined4 *)(param_2 + 4),0x2c6398c3);
    if (iVar1 == 0) {
      if (iRam200a08e4 != -1) {
        uVar2 = 10;
LAB_0c0d217e:
        func_0x0c03d308(iRam200a08e4,uVar2);
        return 0;
      }
    }
    else {
      iVar1 = func_0x0c434c78(*(undefined4 *)(param_2 + 4),0x2c63af81);
      if (iVar1 == 0) {
        if (iRam200a08e4 != -1) {
          func_0x0c03d308(iRam200a08e4,10);
        }
        iVar1 = func_0x0c06e7a6(0x2c63af8d,0);
        if (iVar1 == 0) {
          uVar2 = 0x2c63af87;
          goto LAB_0c0d214c;
        }
      }
      else {
        iVar1 = func_0x0c434c78(*(undefined4 *)(param_2 + 4),0x2c6398b2);
        if (iVar1 != 0) goto LAB_0c0d21e4;
        iVar1 = func_0x0c2fe30c(0x2c63af97,0x400);
        if (0 < iVar1) {
          func_0x0c2fe1b4(iVar1,0x305,0);
          func_0x0c2fdba4(iVar1);
        }
        if (iRam200a08e4 != -1) {
          uVar2 = 0xc;
          goto LAB_0c0d217e;
        }
      }
    }
  }
  return 0;
}



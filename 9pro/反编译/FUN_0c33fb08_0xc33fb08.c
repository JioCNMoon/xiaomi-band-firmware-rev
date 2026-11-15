//  @ 0xc33fb08  (thumb)

int FUN_0c33fb08(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c06b56e(0x200ad0dc);
  iVar1 = func_0x0c338dec(param_2);
  iVar2 = iRam200ad0d8;
  if (iVar1 != 0) {
    for (; iVar2 != 0x200ad0d4; iVar2 = *(int *)(iVar2 + 4)) {
      if ((param_1 == *(int *)(iVar2 + 0xc)) && (*(byte *)(iVar2 + 8) == param_2)) {
        iVar2 = func_0x0c3413d0(7);
        if (iVar2 != 0) {
          func_0x0c06b0e8(7,0x2c6fbf63,*(undefined1 *)(iVar1 + 8));
        }
        iVar2 = func_0x0c32a294(*(undefined1 *)(iVar1 + 8));
        if (iVar2 == 0) goto LAB_0c33fb3e;
        iVar3 = func_0x0c3413d0(3);
        if (iVar3 != 0) {
          func_0x0c06b0e8(3,0x2c6fbfb2,iVar2);
        }
        func_0x0c33914e(iVar1);
        goto LAB_0c33fb3a;
      }
    }
    iVar2 = func_0x0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6fbf1b,param_2);
    }
  }
LAB_0c33fb3a:
  iVar2 = -1;
LAB_0c33fb3e:
  func_0x0c03cc28(0x200ad0dc);
  return iVar2;
}



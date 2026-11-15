// visibleKeys @ 0xc2c9590  (thumb)

void visibleKeys(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r5;
  
  if (1 < iRam200cffb0) {
    if (iRam200d0058 < iRam200cffb0) {
      unaff_r5 = iRam200d0058;
    }
    iVar3 = iRam200d0058 + 1;
    if (iRam200cffb0 <= iRam200d0058) {
      unaff_r5 = iRam200d0058 - iRam200cffb0;
    }
    if (iRam200cffb0 <= iVar3) {
      iVar3 = iVar3 - iRam200cffb0;
    }
    func_0x0c06b0e8(6,0x2c6dafac,0x2c6526b4,0x2c6dcc6b,iVar3,iRam200d0058,unaff_r5);
    if ((((iVar3 < 0) || (iRam200cffb0 <= iVar3)) ||
        (piVar2 = *(int **)(iVar3 * 4 + 0x200d00f8), piVar2 == (int *)0x0)) || (*piVar2 == 0)) {
      func_0x0c06b0e8(3,0x2c6daffb,0x2c6526b4,0x2c6dcc6b,iVar3,iRam200d0058,iRam200cffb0);
      func_0x0c3dceac(0x2c6dd00c);
    }
    else {
      iVar1 = func_0x0c06756c();
      if (iVar1 != 0) {
        func_0x0c121988(iVar1,1);
        iRam200d0058 = iRam200d0058 + 1;
        if (*(int *)(*(int *)(iVar3 * 4 + 0x200d00f8) + 0x24) - 0x47U < 0x1d) {
          if (iRam200cff28 != 0) {
            func_0x0c070790();
            iRam200cff28 = 0;
          }
          iRam200cff28 = func_0x0c06756c(**(undefined4 **)(iVar3 * 4 + 0x200d00f8));
          func_0x0c06b0e8(6,0x2c6dafdd,0x2c6526b4,0x2c6dcc6b,iRam200cff28);
        }
        func_0x0c3dceac(0x2c6dd00c);
        if (((-1 < unaff_r5) && (unaff_r5 < iRam200cffb0)) &&
           ((iVar3 = *(int *)(unaff_r5 * 4 + 0x200d00f8), iVar3 != 0 &&
            ((*(int *)(iVar3 + 0x24) - 0x47U < 0x1d && (iRam200cff28 != 0)))))) {
          func_0x0c070790();
          iRam200cff28 = 0;
        }
      }
    }
  }
  return;
}



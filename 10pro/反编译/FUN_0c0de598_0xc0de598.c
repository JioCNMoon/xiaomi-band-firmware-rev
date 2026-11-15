// FUN_0c0de598 @ 0xc0de598  (FUN_0c3a2658)

int FUN_0c0de598(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0x200c80c0;
    uRam200c80ea = 0;
    uVar1 = 0;
    if (iRam200c80f8 == 0) {
      uRam200c80fc = 0;
      func_0x0c0de140(0x50000c);
      func_0x0c0de140(0x1400d);
      tx(0x1400d,1);
      func_0x0c0de140(0x55000f);
      func_0x0c0de140(0x53000e);
      goto LAB_0c0de5e6;
    }
  }
  else {
    if (param_1 != 2) {
      return 0;
    }
    iVar2 = 0x200c8070;
    uRam200c809a = 0;
    uVar1 = uRam200c80ea;
    if (iRam200c80a8 == 0) {
      uRam200c80ac = 0;
      func_0x0c0de140(0x5a003c);
      func_0x0c0de140(0x1403d);
      func_0x0c0de140(0x5f003f);
      func_0x0c0de140(0x5d003e);
LAB_0c0de5e6:
      *(undefined2 *)(iVar2 + 4) = 0x800;
      *(undefined2 *)(iVar2 + 0x27) = 0x808;
      func_0x0c12a25c(iVar2 + 8,0,1);
      func_0x0c12a25c(iVar2 + 0x14,0);
      *(undefined4 *)(iVar2 + 0x38) = 1;
      return iVar2;
    }
  }
  uRam200c80ea = uVar1;
  return iVar2;
}



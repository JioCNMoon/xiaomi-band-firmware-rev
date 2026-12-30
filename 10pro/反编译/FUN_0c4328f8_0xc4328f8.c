// FUN_0c4328f8 @ 0xc4328f8  (thumb)

void FUN_0c4328f8(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = cRam2010f0d9;
  if ((cRam2010f0da != '\0') || (cRam2010f0d9 != '\0')) {
    FUN_0c130d20(6,0x2cb943e8,0x2cb93db8,0x2cd1e260);
    return;
  }
  if (cRam2010f0db == '\0') {
    FUN_0c130d20(6,0x2cb94438,0x2cb93db8,0x2cd1e260);
    return;
  }
  iVar4 = iRam2010f0e4;
  FUN_0c130d20(6,0x2cb9445c,0x2cb93db8,0x2cd1e260,iRam2010f0e4);
  if (*(short *)(param_1 + 8) != 9) {
    if (*(short *)(param_1 + 8) != 0xb) {
      return;
    }
    iVar2 = func_0x0c4c8630(iRam2010f0e8);
    if ((iVar2 * 0x3cf3cf3d + 0x6186180U >> 4 | iVar2 * -0x30000000) < 0xc30c31) {
      FUN_0c130d20(6,0x2cb94588,0x2cb93db8,0x2cd1e260,iVar4);
      dfx_uploader_check_charging_interval_ok();
      cRam2010f0d8 = cVar1;
      return;
    }
    return;
  }
  iVar2 = func_0x0c4c8630(iRam2010f0e8);
  if (0xc30c30 < (iVar2 * 0x3cf3cf3d + 0x6186180U >> 4 | iVar2 * -0x30000000)) {
    return;
  }
  if (iRam2010f0e8 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e244,0x2cb91d64);
    cRam2010f0d8 = 1;
    return;
  }
  FUN_0c130d20(6,0x2cb94474,0x2cb93db8,0x2cd1e244,iVar4);
  if (cRam2010f0d8 != '\0') {
    dfx_uploader_check_charging_interval_ok();
    cRam2010f0d8 = cVar1;
  }
  iVar2 = FUN_0c9a13cc(iRam2010f0e8);
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cb9449c,0x2cb93db8,0x2cd1e244);
    cRam2010f0d8 = 1;
    return;
  }
  if (iRam2010f0d4 == 0) {
LAB_0c432b0c:
    iRam2010f0d4 = FUN_0c99fb18(iVar2,0xf);
    if (iRam2010f0d4 == 0) {
      FUN_0c130d20(6,0x2cb944b0,0x2cb93db8,0x2cd1e244);
      if ((iRam2010f0d0 != 0) && (iVar2 = func_0x0c4c8fb0(), iVar2 != 0)) {
        func_0x0c4c91b0(iRam2010f0d0,1);
      }
    }
    else {
      FUN_0c130d20(6,0x2cb90328,0x2cb93db8,0x2cd1e244);
      if (iRam2010f0cc != 0) {
        func_0x0c4c8de8();
        iRam2010f0cc = 0;
      }
      iRam2010f0cc = func_0x0c4c8d58(iVar2,0);
      if (iRam2010f0cc != 0) {
        func_0x0c4c7fa0(iRam2010f0cc,iRam2010f0d4);
        func_0x0c4c9188(iRam2010f0cc,9,0);
      }
      iRam2010f0d0 = func_0x0c4c86e0(iVar2,0);
      if ((iRam2010f0d0 != 0) && (iVar2 = func_0x0c4c8fb0(), iVar2 != 0)) {
        func_0x0c4c8960(iRam2010f0d0,1);
      }
    }
  }
  else {
    FUN_0c99fb74();
    iRam2010f0d4 = 0;
    if ((iRam2010f0cc == 0) || (func_0x0c4c7fa0(), iRam2010f0d4 == 0)) goto LAB_0c432b0c;
  }
  iVar3 = (iRam2010f0e4 + 1) % 0x2d0;
  iVar2 = FUN_0c9a3914(iRam2010f0e8,iVar3);
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x28), iVar2 != 0)) {
    FUN_0c130d20(6,0x2cb944c8,0x2cb93db8,0x2cd1e244,iVar3);
    iVar4 = iVar3;
    if (iRam2010f0c8 != 0) {
      FUN_0c99fb74();
      iRam2010f0c8 = 0;
      iVar4 = iVar3;
      if ((iRam2010f0c0 != 0) && (func_0x0c4c7fa0(), iVar4 = iVar3, iRam2010f0c8 != 0))
      goto LAB_0c432a42;
    }
    iRam2010f0c8 = FUN_0c99fb18(iVar2,0xf);
    if (iRam2010f0c8 == 0) {
      FUN_0c130d20(6,0x2cb944b0,0x2cb93db8,0x2cd1e244,iVar4);
      if ((iRam2010f0c4 != 0) && (iVar2 = func_0x0c4c8fb0(), iVar2 != 0)) {
        func_0x0c4c91b0(iRam2010f0c4,1);
      }
    }
    else {
      FUN_0c130d20(6,0x2cb944d8,0x2cb93db8,0x2cd1e244,iVar4);
      if (iRam2010f0c0 != 0) {
        func_0x0c4c8de8();
        iRam2010f0c0 = 0;
      }
      iRam2010f0c0 = func_0x0c4c8d58(iVar2,0);
      if (iRam2010f0c0 != 0) {
        func_0x0c4c7fa0(iRam2010f0c0,iRam2010f0c8);
        func_0x0c4c9188(iRam2010f0c0,9,0);
      }
      iRam2010f0c4 = func_0x0c4c86e0(iVar2,0);
      if ((iRam2010f0c4 != 0) && (iVar2 = func_0x0c4c8fb0(), iVar2 != 0)) {
        FUN_0c130d20(6,0x2cb944f8,0x2cb93db8,0x2cd1e244);
        func_0x0c4c8960(iRam2010f0c4,1);
      }
    }
  }
LAB_0c432a42:
  iVar3 = (iRam2010f0e4 + 0x2cf) % 0x2d0;
  iVar2 = FUN_0c9a3914(iRam2010f0e8,iVar3);
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x28), iVar2 != 0)) {
    FUN_0c130d20(6,0x2cb944c8,0x2cb93db8,0x2cd1e244,iVar3);
    iVar4 = iVar3;
    if (iRam2010f0bc != 0) {
      FUN_0c99fb74();
      iRam2010f0bc = 0;
      iVar4 = iVar3;
      if ((iRam2010f0b4 != 0) && (func_0x0c4c7fa0(), iVar4 = iVar3, iRam2010f0bc != 0))
      goto LAB_0c432aa2;
    }
    iRam2010f0bc = FUN_0c99fb18(iVar2,0xf);
    if (iRam2010f0bc == 0) {
      FUN_0c130d20(6,0x2cb944b0,0x2cb93db8,0x2cd1e244,iVar4);
      if ((iRam2010f0b8 != 0) && (iVar2 = func_0x0c4c8fb0(), iVar2 != 0)) {
        func_0x0c4c91b0(iRam2010f0b8,1);
      }
    }
    else {
      FUN_0c130d20(6,0x2cb94514,0x2cb93db8,0x2cd1e244,iVar4);
      if (iRam2010f0b4 != 0) {
        func_0x0c4c8de8();
        iRam2010f0b4 = 0;
      }
      iRam2010f0b4 = func_0x0c4c8d58(iVar2,0);
      if (iRam2010f0b4 != 0) {
        func_0x0c4c7fa0(iRam2010f0b4,iRam2010f0bc);
        func_0x0c4c9188(iRam2010f0b4,9,0);
      }
      iRam2010f0b8 = func_0x0c4c86e0(iVar2,0);
      if ((iRam2010f0b8 != 0) && (iVar2 = func_0x0c4c8fb0(), iVar2 != 0)) {
        FUN_0c130d20(6,0x2cb94530,0x2cb93db8,0x2cd1e244);
        func_0x0c4c8960(iRam2010f0b8,1);
      }
    }
  }
LAB_0c432aa2:
  FUN_0c130d20(6,0x2cb9454c,0x2cb93db8,0x2cd1e244,iVar4);
  cRam2010f0d8 = 1;
  return;
}



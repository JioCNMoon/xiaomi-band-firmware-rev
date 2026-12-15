// FUN_0c70a808 @ 0xc70a808  (thumb)

void FUN_0c70a808(int param_1)

{
  int iVar1;
  
  if (cRam2010a025 == '\0') {
    return;
  }
  if (*(short *)(param_1 + 8) != 9) {
    if (*(short *)(param_1 + 8) != 0xd) {
      return;
    }
    iVar1 = func_0x0c595f78(iRam2010a01c);
    if (0xc30c30 < (iVar1 * 0x3cf3cf3d + 0x6186180U >> 4 | iVar1 * -0x30000000)) {
      return;
    }
    FUN_0c70a41c();
    cRam2010a027 = 0;
    return;
  }
  iVar1 = func_0x0c595f78(iRam2010a01c);
  if (0xc30c30 < (iVar1 * 0x3cf3cf3d + 0x6186180U >> 4 | iVar1 * -0x30000000)) {
    return;
  }
  if (iRam2010a01c == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd59b8,0x2cc4dcb0);
    cRam2010a027 = 1;
    return;
  }
  if (cRam2010a027 != '\0') {
    FUN_0c70a41c();
    cRam2010a027 = '\0';
  }
  iVar1 = FUN_0c895dfc(iRam2010a01c);
  if (iVar1 == 0) {
    cRam2010a027 = 1;
    return;
  }
  if (iRam2010a04c == 0) {
LAB_0c70a93a:
    iRam2010a04c = func_0x0c597058(iVar1,0xf);
    if (iRam2010a04c == 0) {
      if ((iRam2010a050 != 0) && (iVar1 = func_0x0c597068(), iVar1 != 0)) {
        func_0x0c5964b8(iRam2010a050,1);
      }
    }
    else {
      if (iRam2010a054 != 0) {
        func_0x0c597748();
        iRam2010a054 = 0;
      }
      iRam2010a054 = func_0x0c5965a8(iVar1);
      if (iRam2010a054 != 0) {
        func_0x0c5963e8(iRam2010a054,iRam2010a04c);
        func_0x0c597290(iRam2010a054,9,0);
      }
      iRam2010a050 = func_0x0c597210(iVar1,0);
      if ((iRam2010a050 != 0) && (iVar1 = func_0x0c597068(), iVar1 != 0)) {
        func_0x0c596cf0(iRam2010a050,1);
      }
    }
  }
  else {
    func_0x0c595dd0();
    iRam2010a04c = 0;
    if ((iRam2010a054 == 0) || (func_0x0c5963e8(), iRam2010a04c == 0)) goto LAB_0c70a93a;
  }
  iVar1 = FUN_0c899f88(iRam2010a01c,(iRam2010a020 + 1) % 0x264);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x30), iVar1 != 0)) {
    if (iRam2010a058 != 0) {
      func_0x0c595dd0();
      iRam2010a058 = 0;
      if ((iRam2010a060 != 0) && (func_0x0c5963e8(), iRam2010a058 != 0)) goto LAB_0c70a8de;
    }
    iRam2010a058 = func_0x0c597058(iVar1,0xf);
    if (iRam2010a058 == 0) {
      if ((iRam2010a05c != 0) && (iVar1 = func_0x0c597068(), iVar1 != 0)) {
        func_0x0c5964b8(iRam2010a05c,1);
      }
    }
    else {
      if (iRam2010a060 != 0) {
        func_0x0c597748();
        iRam2010a060 = 0;
      }
      iRam2010a060 = func_0x0c5965a8(iVar1);
      if (iRam2010a060 != 0) {
        func_0x0c5963e8(iRam2010a060,iRam2010a058);
        func_0x0c597290(iRam2010a060,9,0);
      }
      iRam2010a05c = func_0x0c597210(iVar1,0);
      if ((iRam2010a05c != 0) && (iVar1 = func_0x0c597068(), iVar1 != 0)) {
        func_0x0c596cf0(iRam2010a05c,1);
      }
    }
  }
LAB_0c70a8de:
  iVar1 = FUN_0c899f88(iRam2010a01c,(iRam2010a020 + 0x263) % 0x264);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x30), iVar1 != 0)) {
    if (iRam2010a064 != 0) {
      func_0x0c595dd0();
      iRam2010a064 = 0;
      if ((iRam2010a06c != 0) && (func_0x0c5963e8(), iRam2010a064 != 0)) {
        uRam2010a026 = 0;
        cRam2010a027 = 1;
        return;
      }
    }
    iRam2010a064 = func_0x0c597058(iVar1,0xf);
    if (iRam2010a064 == 0) {
      if ((iRam2010a068 != 0) && (iVar1 = func_0x0c597068(), iVar1 != 0)) {
        func_0x0c5964b8(iRam2010a068,1);
      }
    }
    else {
      if (iRam2010a06c != 0) {
        func_0x0c597748();
        iRam2010a06c = 0;
      }
      iRam2010a06c = func_0x0c5965a8(iVar1);
      if (iRam2010a06c != 0) {
        func_0x0c5963e8(iRam2010a06c,iRam2010a064);
        func_0x0c597290(iRam2010a06c,9,0);
      }
      iRam2010a068 = func_0x0c597210(iVar1,0);
      if ((iRam2010a068 != 0) && (iVar1 = func_0x0c597068(), iVar1 != 0)) {
        func_0x0c596cf0(iRam2010a068,1);
      }
    }
  }
  cRam2010a027 = 1;
  uRam2010a026 = 0;
  return;
}



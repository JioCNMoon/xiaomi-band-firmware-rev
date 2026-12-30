// FUN_0c9da254 @ 0xc9da254  (thumb)

undefined4 FUN_0c9da254(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_2[3];
  if (iVar4 == 0) {
LAB_0c9da2a0:
    iVar4 = param_2[7];
    if (iVar4 == 0) goto LAB_0c9da2ca;
LAB_0c9da2a4:
    uVar1 = func_0x0ca00c88(iVar4);
    if (uVar1 < 0x201) {
      iVar2 = func_0x0ca008e0(uVar1 + 1);
      if (iVar2 != 0) {
        func_0x0ca00600(iVar2,iVar4);
        param_1[7] = iVar2;
        goto LAB_0c9da2ca;
      }
LAB_0c9da5d2:
      param_1[7] = 0;
      goto LAB_0c9da5c0;
    }
    iVar2 = func_0x0ca008e0(0x204);
    if (iVar2 == 0) goto LAB_0c9da5d2;
    FUN_0c12a8bc(iVar2,0x200,0x2cb417c4,iVar4);
    iVar4 = func_0x0ca00c88(iVar2);
    *(undefined4 *)(iVar2 + iVar4) = uRam2cb6519c;
    param_1[7] = iVar2;
    iVar4 = param_2[8];
    if (iVar4 != 0) goto LAB_0c9da2ce;
LAB_0c9da2f4:
    iVar4 = param_2[5];
    if (iVar4 == 0) goto LAB_0c9da336;
LAB_0c9da2f8:
    uVar1 = func_0x0ca00c88(iVar4);
    if (0x200 < uVar1) {
      iVar2 = func_0x0ca008e0(0x204);
      if (iVar2 != 0) {
        FUN_0c12a8bc(iVar2,0x200,0x2cb417c4,iVar4);
        iVar4 = func_0x0ca00c88(iVar2);
        *(undefined4 *)(iVar2 + iVar4) = uRam2cb6519c;
        param_1[5] = iVar2;
        goto LAB_0c9da336;
      }
LAB_0c9da5d8:
      param_1[5] = 0;
      goto LAB_0c9da5c0;
    }
    iVar2 = func_0x0ca008e0(uVar1 + 1);
    if (iVar2 == 0) goto LAB_0c9da5d8;
    func_0x0ca00600(iVar2,iVar4);
    param_1[5] = iVar2;
    iVar4 = param_2[4];
    if (iVar4 != 0) goto LAB_0c9da33a;
LAB_0c9da378:
    iVar4 = param_2[9];
    if (iVar4 == 0) goto LAB_0c9da3ba;
LAB_0c9da37c:
    uVar1 = func_0x0ca00c88(iVar4);
    if (0x200 < uVar1) {
      iVar2 = func_0x0ca008e0(0x204);
      if (iVar2 != 0) {
        FUN_0c12a8bc(iVar2,0x200,0x2cb417c4,iVar4);
        iVar4 = func_0x0ca00c88(iVar2);
        *(undefined4 *)(iVar2 + iVar4) = uRam2cb6519c;
        param_1[9] = iVar2;
        goto LAB_0c9da3ba;
      }
LAB_0c9da5e4:
      param_1[9] = 0;
      goto LAB_0c9da5c0;
    }
    iVar2 = func_0x0ca008e0(uVar1 + 1);
    if (iVar2 == 0) goto LAB_0c9da5e4;
    func_0x0ca00600(iVar2,iVar4);
    param_1[9] = iVar2;
    iVar4 = param_2[6];
  }
  else {
    uVar1 = func_0x0ca00c88(iVar4);
    if (0x200 < uVar1) {
      iVar2 = func_0x0ca008e0(0x204);
      if (iVar2 == 0) goto LAB_0c9da5bc;
      FUN_0c12a8bc(iVar2,0x200,0x2cb417c4,iVar4);
      iVar4 = func_0x0ca00c88(iVar2);
      *(undefined4 *)(iVar2 + iVar4) = uRam2cb6519c;
      param_1[3] = iVar2;
      goto LAB_0c9da2a0;
    }
    iVar2 = func_0x0ca008e0(uVar1 + 1);
    if (iVar2 == 0) {
LAB_0c9da5bc:
      param_1[3] = 0;
      goto LAB_0c9da5c0;
    }
    func_0x0ca00600(iVar2,iVar4);
    param_1[3] = iVar2;
    iVar4 = param_2[7];
    if (iVar4 != 0) goto LAB_0c9da2a4;
LAB_0c9da2ca:
    iVar4 = param_2[8];
    if (iVar4 == 0) goto LAB_0c9da2f4;
LAB_0c9da2ce:
    uVar1 = func_0x0ca00c88(iVar4);
    if (uVar1 < 0x201) {
      iVar2 = func_0x0ca008e0(uVar1 + 1);
      if (iVar2 == 0) goto LAB_0c9da5cc;
      func_0x0ca00600(iVar2,iVar4);
      param_1[8] = iVar2;
      goto LAB_0c9da2f4;
    }
    iVar2 = func_0x0ca008e0(0x204);
    if (iVar2 == 0) {
LAB_0c9da5cc:
      param_1[8] = 0;
      goto LAB_0c9da5c0;
    }
    FUN_0c12a8bc(iVar2,0x200,0x2cb417c4,iVar4);
    iVar4 = func_0x0ca00c88(iVar2);
    *(undefined4 *)(iVar2 + iVar4) = uRam2cb6519c;
    param_1[8] = iVar2;
    iVar4 = param_2[5];
    if (iVar4 != 0) goto LAB_0c9da2f8;
LAB_0c9da336:
    iVar4 = param_2[4];
    if (iVar4 == 0) goto LAB_0c9da378;
LAB_0c9da33a:
    uVar1 = func_0x0ca00c88(iVar4);
    if (0x200 < uVar1) {
      iVar2 = func_0x0ca008e0(0x204);
      if (iVar2 == 0) goto LAB_0c9da5de;
      FUN_0c12a8bc(iVar2,0x200,0x2cb417c4,iVar4);
      iVar4 = func_0x0ca00c88(iVar2);
      *(undefined4 *)(iVar2 + iVar4) = uRam2cb6519c;
      param_1[4] = iVar2;
      goto LAB_0c9da378;
    }
    iVar2 = func_0x0ca008e0(uVar1 + 1);
    if (iVar2 == 0) {
LAB_0c9da5de:
      param_1[4] = 0;
      goto LAB_0c9da5c0;
    }
    func_0x0ca00600(iVar2,iVar4);
    param_1[4] = iVar2;
    iVar4 = param_2[9];
    if (iVar4 != 0) goto LAB_0c9da37c;
LAB_0c9da3ba:
    iVar4 = param_2[6];
  }
  if (iVar4 != 0) {
    uVar1 = func_0x0ca00c88(iVar4);
    if (uVar1 < 0x201) {
      iVar2 = func_0x0ca008e0(uVar1 + 1);
      if (iVar2 == 0) goto LAB_0c9da5ea;
      func_0x0ca00600(iVar2,iVar4);
      param_1[6] = iVar2;
    }
    else {
      iVar2 = func_0x0ca008e0(0x204);
      if (iVar2 == 0) {
LAB_0c9da5ea:
        param_1[6] = 0;
        goto LAB_0c9da5c0;
      }
      FUN_0c12a8bc(iVar2,0x200,0x2cb417c4,iVar4);
      iVar4 = func_0x0ca00c88(iVar2);
      *(undefined4 *)(iVar2 + iVar4) = uRam2cb6519c;
      param_1[6] = iVar2;
    }
  }
  iVar4 = param_2[10];
  if (iVar4 != 0) {
    uVar1 = func_0x0ca00c88(iVar4);
    if (uVar1 < 0x201) {
      iVar2 = func_0x0ca008e0(uVar1 + 1);
      if (iVar2 != 0) {
        func_0x0ca00600(iVar2,iVar4);
        param_1[10] = iVar2;
        goto LAB_0c9da43e;
      }
    }
    else {
      iVar2 = func_0x0ca008e0(0x204);
      if (iVar2 != 0) {
        FUN_0c12a8bc(iVar2,0x200,0x2cb417c4,iVar4);
        iVar4 = func_0x0ca00c88(iVar2);
        *(undefined4 *)(iVar2 + iVar4) = uRam2cb6519c;
        param_1[10] = iVar2;
        goto LAB_0c9da43e;
      }
    }
    param_1[10] = 0;
LAB_0c9da5c0:
    FUN_0c9da0b8(param_1);
    return 0;
  }
LAB_0c9da43e:
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  param_1[2] = param_2[2];
  param_1[0xb] = param_2[0xb];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  uVar3 = param_2[0xd];
  *(short *)(param_1 + 0xd) = (short)uVar3;
  *(char *)((int)param_1 + 0x36) = (char)((uint)uVar3 >> 0x10);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((int)param_1 + 0x52) = *(undefined1 *)((int)param_2 + 0x52);
  param_1[0x15] = param_2[0x15];
  *(undefined1 *)((int)param_1 + 0x51) = *(undefined1 *)((int)param_2 + 0x51);
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return 1;
}



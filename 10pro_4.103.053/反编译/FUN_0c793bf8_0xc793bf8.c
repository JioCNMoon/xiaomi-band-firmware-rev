// FUN_0c793bf8 @ 0xc793bf8  (thumb)

int FUN_0c793bf8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  uint uVar3;
  int *piVar4;
  int *piStack_4b8;
  int iStack_4b4;
  undefined1 uStack_4b0;
  int iStack_4ac;
  undefined4 uStack_4a8;
  undefined1 uStack_4a4;
  undefined4 uStack_4a0;
  undefined1 *puStack_200;
  uint uStack_1fc;
  uint uStack_1f8;
  ushort auStack_1f0 [4];
  undefined1 uStack_1e8;
  undefined1 uStack_1e7;
  undefined1 auStack_1e0 [440];
  undefined4 uStack_28;
  uint uStack_24;
  undefined8 uStack_20;
  
  if (param_1[1] == 0) {
    uStack_28 = 0x2cde144c;
    FUN_0ca4ef40(3,0,0x2cc95788,0x2cca1904);
    if (iRam2011010c != 0) {
      FUN_0c793b10();
      iRam2011010c = 0;
    }
LAB_0c793c7e:
    piVar4 = piRam20110104;
    if (piRam20110104 != (int *)0x0) {
      if (*piRam20110104 != 0) {
        FUN_0c8f9cd4();
      }
      FUN_0ca57f88(piVar4);
    }
    piRam20110104 = (int *)0x0;
    uRam20110109 = 0;
    cRam20110108 = 0;
    uStack_20 = CONCAT44(iRam20111534,0x2cde2ae8);
    FUN_0ca4ef40(6,0,0x2cc97d28,0x2cc966e4);
    if (iRam20111530 != 0) {
      *(undefined4 *)(iRam20111530 + 0xc) = 0;
    }
    if (cRam201114c9 != '\0') {
      FUN_0c79d7c8(iRam20111534);
    }
    cRam201114c9 = 0;
    if (iRam20111534 != 0) {
      uRam201114c8 = 1;
      FUN_0c79d734();
      iRam20111534 = 0;
    }
    iVar1 = iRam20111530;
    if (iRam20111530 != 0) {
      func_0x0c596470();
      func_0x0c596148(iRam20111530);
      if (iRam201114d0 == 0) {
        uStack_20 = 0;
        iRam201114d0 = 1;
        iVar1 = FUN_0c280bc0(0x201114d0,&UNK_0c79d871,0x15e,0);
        return iVar1;
      }
      uStack_20 = CONCAT44(uStack_20._4_4_,0x2cde2ac8);
      iVar1 = FUN_0ca4ef40(6,0,0x2cc97d4c,0x2cc966e4);
    }
    return iVar1;
  }
  uStack_24 = (uint)*(byte *)(param_1 + 2);
  uStack_28 = 0x2cde144c;
  uStack_20._0_4_ = *param_1;
  iVar1 = FUN_0ca4ef40(6,0,0x2cc957a8,0x2cca1904);
  piVar4 = piRam20110104;
  if (*(byte *)(param_1 + 2) - 0x31 < 2) {
    iRam2011010c = param_1[1];
    iVar2 = param_1[3];
  }
  else {
    iVar2 = param_1[3];
  }
  if ((iVar2 < 0) || (piRam20110104 == (int *)0x0)) {
    uStack_20 = CONCAT44(uStack_20._4_4_,piRam20110104);
    uStack_28 = 0x2cde144c;
    uStack_24 = iVar2;
    FUN_0ca4ef40(4,0,0x2cc957d0,0x2cca1904);
    if (iRam2011010c != 0) {
      FUN_0c793b10();
      iRam2011010c = 0;
    }
    goto LAB_0c793c7e;
  }
  switch((uint)*(byte *)(param_1 + 2)) {
  case 0x32:
    iVar1 = param_1[1];
    func_0x0c596e18(&piStack_4b8,0,0x4a0);
    iStack_4ac = 0x2ccde7bc;
    uStack_4a8 = 0x2ccde7bc;
    uStack_4b0 = 1;
    uStack_4a4 = 1;
    uStack_4a0 = 0xc793bf9;
    piStack_4b8 = piVar4;
    iStack_4b4 = iVar1;
    if (iVar1 != 0) {
      iStack_4ac = *piVar4;
      cRam20110108 = 0;
      uStack_4b0 = 0x18;
      uStack_4a8 = 0;
      FUN_0ca4ef40(6,0,0x2cc9574c,0x2cca1904,0x2cde1460,iVar1,0x18);
      iVar1 = FUN_0c8f8d24(&piStack_4b8);
      return iVar1;
    }
    FUN_0ca4ef40(6,0,0x2cc95770,0x2cca1904,0x2cde1460);
    iVar1 = FUN_0c8f8d24(&piStack_4b8);
    return iVar1;
  case 0x34:
    cRam20110108 = '\x01';
    break;
  case 0x36:
    if ((char)piRam20110104[1] != '\0') {
      *(char *)(piRam20110104 + 1) = (char)piRam20110104[1] + -1;
      return iVar1;
    }
    if (iRam2011010c == 0) {
LAB_0c793d18:
      piVar4 = piRam20110104;
      if (*piRam20110104 != 0) {
        FUN_0c8f9cd4();
      }
      FUN_0ca57f88(piVar4);
    }
    else {
      FUN_0c793b10();
      iRam2011010c = 0;
      if (piRam20110104 != (int *)0x0) goto LAB_0c793d18;
    }
    cRam20110108 = '\0';
    piRam20110104 = (int *)0x0;
    uRam20110109 = 0;
    iVar1 = FUN_0c79d9f8();
    uRam20110101 = 0;
    break;
  case 0x38:
    if (cRam20110108 != '\0') {
      if (iRam2011010c == 0) {
LAB_0c793d54:
        piVar4 = piRam20110104;
        if (*piRam20110104 != 0) {
          FUN_0c8f9cd4();
        }
        FUN_0ca57f88(piVar4);
      }
      else {
        FUN_0c793b10();
        iRam2011010c = 0;
        if (piRam20110104 != (int *)0x0) goto LAB_0c793d54;
      }
      piRam20110104 = (int *)0x0;
      uRam20110109 = 0;
      cRam20110108 = 0;
      FUN_0c79d9f8();
      cRam20110108 = '\0';
    }
    uRam20110101 = 0;
    uStack_20 = CONCAT44(unaff_r4,(undefined4)uStack_20);
    uStack_1f8 = (uint)bRam201113c2;
    uStack_1fc = (uint)bRam20110aaa;
    puStack_200 = (undefined1 *)0x2cde1638;
    FUN_0ca4ef40(6,0,0x2cc95be0,0x2cca1904);
    iVar1 = FUN_0c793f80();
    if (iVar1 == 0) {
      if (bRam20110aaa != 0) {
        iVar1 = (uint)bRam20110aa8 * 0x1d0 + 0x20110198;
        func_0x0c595e30(auStack_1f0,iVar1,0x1d0);
        func_0x0c596e18(iVar1,0,0x1d0);
        puStack_200 = (undefined1 *)0x2cde1638;
        uVar3 = bRam20110aa8 + 1;
        bRam20110aaa = bRam20110aaa - 1;
        uStack_1fc = (uint)auStack_1f0[0];
        bRam20110aa8 = (char)uVar3 -
                       (((byte)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0xfc) + (char)(uVar3 / 5));
        FUN_0ca4ef40(6,0,0x2cc95c04,0x2cca1904);
        goto LAB_0c7963d4;
      }
    }
    else if (bRam20110aaa != 0) {
      return 0;
    }
    if (bRam201113c2 == 0) {
      return 0;
    }
    uVar3 = (uint)bRam201113c0;
    func_0x0c595e30(auStack_1f0,uVar3 * 0x1d0 + 0x20110ab0,0x1d0);
    func_0x0c596e18(uVar3 * 0x1d0 + 0x20110ab0,0,0x1d0);
    puStack_200 = (undefined1 *)0x2cde1638;
    uVar3 = bRam201113c0 + 1;
    bRam201113c2 = bRam201113c2 - 1;
    uStack_1fc = (uint)auStack_1f0[0];
    bRam201113c0 = (char)uVar3 -
                   (((byte)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0xfc) + (char)(uVar3 / 5));
    FUN_0ca4ef40(6,0,0x2cc95c2c,0x2cca1904);
LAB_0c7963d4:
    puStack_200 = auStack_1e0;
    FUN_0c796820(auStack_1f0[0],0,uStack_1e8,uStack_1e7);
    return 1;
  }
  return iVar1;
}



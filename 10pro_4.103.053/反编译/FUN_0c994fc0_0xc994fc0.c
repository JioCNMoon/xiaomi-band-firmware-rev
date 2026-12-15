// FUN_0c994fc0 @ 0xc994fc0  (thumb)

undefined4 FUN_0c994fc0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 auStack_2a [3];
  
  iVar1 = iRam200ec118;
  if ((iRam200ec118 < 0) && (iVar1 = FUN_0ca284b8(0x2cbd8340,0x403), iVar1 < 0)) {
    uVar2 = 6;
    *param_1 = 0;
  }
  else {
    iRam200ec118 = iVar1;
    iVar1 = iRam200ec118;
    *param_1 = iRam200ec118;
    FUN_0ca27b7c(iVar1,2);
    FUN_0c991af0(0x14);
    iVar4 = *param_1;
    cRam2011e20c = '\0';
    auStack_2a[0] = CONCAT11(auStack_2a[0]._1_1_,0xff);
    if (iRam200ec118 < 0) {
      iVar3 = FUN_0ca284b8(0x2cbd8340,0x403);
      if (-1 < iVar3) {
        FUN_0ca27b7c(iVar3,10,auStack_2a);
        iRam200ec118 = iVar3;
      }
    }
    else {
      FUN_0ca27b7c(iRam200ec118,10,auStack_2a);
    }
    FUN_0ca27b7c(iVar4,1,0);
    FUN_0ca27b7c(iVar4,0,1);
    if (cRam2011e206 != cRam2011e20c) {
      FUN_0ca27b7c(iVar4,5);
      cRam2011e206 = cRam2011e20c;
    }
    FUN_0c991af0(100);
    iVar4 = *param_1;
    auStack_2a[0] = CONCAT11(auStack_2a[0]._1_1_,0xff);
    cRam2011e20c = '\0';
    if (iRam200ec118 < 0) {
      iVar3 = FUN_0ca284b8(0x2cbd8340,0x403);
      if (-1 < iVar3) {
        FUN_0ca27b7c(iVar3,10,auStack_2a);
        iRam200ec118 = iVar3;
      }
    }
    else {
      FUN_0ca27b7c(iRam200ec118,10,auStack_2a);
    }
    FUN_0ca27b7c(iVar4,1,0);
    FUN_0ca27b7c(iVar4,0);
    if (cRam2011e206 != cRam2011e20c) {
      FUN_0ca27b7c(iVar4,5);
      cRam2011e206 = cRam2011e20c;
    }
    FUN_0c991af0(0x32);
    FUN_0ca27b7c(iVar1,7,1);
    FUN_0c991af0(0x32);
    iVar4 = *param_1;
    auStack_2a[0] = CONCAT11(auStack_2a[0]._1_1_,0xff);
    cRam2011e20c = '\0';
    if (iRam200ec118 < 0) {
      iVar3 = FUN_0ca284b8(0x2cbd8340,0x403);
      if (-1 < iVar3) {
        FUN_0ca27b7c(iVar3,10,auStack_2a);
        iRam200ec118 = iVar3;
      }
    }
    else {
      FUN_0ca27b7c(iRam200ec118,10,auStack_2a);
    }
    FUN_0ca27b7c(iVar4,1,0);
    FUN_0ca27b7c(iVar4,0,1);
    if (cRam2011e206 != cRam2011e20c) {
      FUN_0ca27b7c(iVar4,5);
      cRam2011e206 = cRam2011e20c;
    }
    FUN_0c991af0(0x50);
    FUN_0ca27b7c(iVar1,0xc,0);
    FUN_0c991af0(0x14);
    iVar1 = FUN_0c994f84();
    if ((iVar1 == 1) &&
       ((auStack_2a[0] = 0xff, iVar1 = iRam200ec118, -1 < iRam200ec118 ||
        (iVar1 = FUN_0ca284b8(0x2cbd8340,0x403), -1 < iVar1)))) {
      iRam200ec118 = iVar1;
      FUN_0ca27b7c(iRam200ec118,0xf,auStack_2a);
    }
    uVar2 = 0;
  }
  return uVar2;
}



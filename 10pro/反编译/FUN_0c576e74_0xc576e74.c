// FUN_0c576e74 @ 0xc576e74  (thumb)

void FUN_0c576e74(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  int unaff_r11;
  
  FUN_0c130d20();
  if (*(byte *)(unaff_r11 + 4) - 1 < 100) {
    if ((*(int *)(unaff_r11 + 8) == 0) || (3 < *(byte *)(unaff_r11 + 5))) {
      FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
      bVar1 = *(byte *)(unaff_r11 + 0x10);
      goto joined_r0x0c5773e6;
    }
    fRam2011d30c = (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 5) * 0x10 + 0x6d);
    iVar4 = 1;
    uRam2011d308 = 0x422c0000;
    if (99 < *(byte *)(unaff_r11 + 0x10) - 1) goto LAB_0c576ec2;
    if (1 < unaff_r4) goto LAB_0c576e90;
    if (*(byte *)(unaff_r11 + 0x1c) - 1 < 100) goto LAB_0c577290;
LAB_0c576f04:
    if (99 < *(byte *)(unaff_r11 + 0x28) - 1) goto LAB_0c576f94;
    if (iVar4 < unaff_r4) {
      if ((*(int *)(unaff_r11 + 0x2c) == 0) || (3 < *(byte *)(unaff_r11 + 0x29))) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
      }
      else {
        *(float *)(iVar4 * 8 + 0x2011d30c) =
             (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x29) * 0x10 + 0x6d);
        *(undefined4 *)(iVar4 * 8 + 0x2011d308) = 0x43230000;
        iVar4 = iVar4 + 1;
      }
      goto LAB_0c576f94;
    }
LAB_0c57729c:
    if (*(byte *)(unaff_r11 + 0x34) - 1 < 100) goto LAB_0c5772a8;
LAB_0c576fd6:
    if (*(byte *)(unaff_r11 + 0x40) - 1 < 100) {
      if (unaff_r4 <= iVar4) goto LAB_0c577054;
      if ((*(int *)(unaff_r11 + 0x44) == 0) || (3 < *(byte *)(unaff_r11 + 0x41))) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
      }
      else {
        *(float *)(iVar4 * 8 + 0x2011d30c) =
             (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x41) * 0x10 + 0x6d);
        *(undefined4 *)(iVar4 * 8 + 0x2011d308) = 0x43730000;
        iVar4 = iVar4 + 1;
      }
    }
  }
  else {
    bVar1 = *(byte *)(unaff_r11 + 0x10);
joined_r0x0c5773e6:
    iVar4 = 0;
    if (bVar1 - 1 < 100) {
LAB_0c576e90:
      if ((*(int *)(unaff_r11 + 0x14) == 0) || (3 < *(byte *)(unaff_r11 + 0x11))) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
      }
      else {
        *(float *)(iVar4 * 8 + 0x2011d30c) =
             (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x11) * 0x10 + 0x6d);
        *(undefined4 *)(iVar4 * 8 + 0x2011d308) = 0x42a60000;
        iVar4 = iVar4 + 1;
      }
    }
LAB_0c576ec2:
    if (99 < *(byte *)(unaff_r11 + 0x1c) - 1) goto LAB_0c576f04;
    if (iVar4 < unaff_r4) {
      if ((*(int *)(unaff_r11 + 0x20) == 0) || (3 < *(byte *)(unaff_r11 + 0x1d))) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
      }
      else {
        *(float *)(iVar4 * 8 + 0x2011d30c) =
             (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x1d) * 0x10 + 0x6d);
        *(undefined4 *)(iVar4 * 8 + 0x2011d308) = 0x42f60000;
        iVar4 = iVar4 + 1;
      }
      goto LAB_0c576f04;
    }
LAB_0c577290:
    if (*(byte *)(unaff_r11 + 0x28) - 1 < 100) goto LAB_0c57729c;
LAB_0c576f94:
    if (99 < *(byte *)(unaff_r11 + 0x34) - 1) goto LAB_0c576fd6;
    if (iVar4 < unaff_r4) {
      if ((*(int *)(unaff_r11 + 0x38) == 0) || (3 < *(byte *)(unaff_r11 + 0x35))) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
      }
      else {
        *(float *)(iVar4 * 8 + 0x2011d30c) =
             (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x35) * 0x10 + 0x6d);
        *(undefined4 *)(iVar4 * 8 + 0x2011d308) = 0x434b0000;
        iVar4 = iVar4 + 1;
      }
      goto LAB_0c576fd6;
    }
LAB_0c5772a8:
    if (*(byte *)(unaff_r11 + 0x40) - 1 < 100) goto LAB_0c577054;
  }
  if ((*(byte *)(unaff_r11 + 0x4c) - 1 < 100) && (iVar4 < unaff_r4)) {
    if ((*(int *)(unaff_r11 + 0x50) == 0) || (3 < *(byte *)(unaff_r11 + 0x4d))) {
      FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
    }
    else {
      *(float *)(iVar4 * 8 + 0x2011d30c) =
           (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x4d) * 0x10 + 0x6d);
      *(undefined4 *)(iVar4 * 8 + 0x2011d308) = 0x438d8000;
    }
  }
LAB_0c577054:
  uVar3 = func_0x0c4c7e80();
  func_0x0c4c8238(uVar3,0x2011d308);
  func_0x0c4c8f10(uVar3,2,0);
  *(undefined2 *)(unaff_r7 + 0x54) = 0x6b64;
  *(undefined1 *)(unaff_r7 + 0x56) = 0x4d;
  func_0x0c4c8ed0(uVar3,*(undefined4 *)(unaff_r7 + 0x54),0);
  if (*(byte *)(unaff_r11 + 0x4c) - 1 < 100) {
    uVar3 = func_0x0c4c8d58();
    if ((*(int *)(unaff_r11 + 0x50) == 0) || (3 < *(byte *)(unaff_r11 + 0x4d))) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar3,1,0x10b,(uint)*(byte *)(unaff_r11 + 0x4d) * 0x10 + 0x5d);
    }
  }
  if (*(byte *)(unaff_r11 + 0x40) - 1 < 100) {
    uVar3 = func_0x0c4c8d58();
    if ((*(int *)(unaff_r11 + 0x44) == 0) || (3 < *(byte *)(unaff_r11 + 0x41))) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar3,1,0xe3,(uint)*(byte *)(unaff_r11 + 0x41) * 0x10 + 0x5d);
    }
  }
  if (*(byte *)(unaff_r11 + 0x34) - 1 < 100) {
    uVar3 = func_0x0c4c8d58();
    if ((*(int *)(unaff_r11 + 0x38) == 0) || (3 < *(byte *)(unaff_r11 + 0x35))) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar3,1,0xbb,(uint)*(byte *)(unaff_r11 + 0x35) * 0x10 + 0x5d);
    }
  }
  if (*(byte *)(unaff_r11 + 0x28) - 1 < 100) {
    uVar3 = func_0x0c4c8d58();
    if ((*(int *)(unaff_r11 + 0x2c) == 0) || (3 < *(byte *)(unaff_r11 + 0x29))) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar3,1,0x93,(uint)*(byte *)(unaff_r11 + 0x29) * 0x10 + 0x5d);
    }
  }
  if (*(byte *)(unaff_r11 + 0x1c) - 1 < 100) {
    uVar3 = func_0x0c4c8d58();
    if ((*(int *)(unaff_r11 + 0x20) == 0) || (3 < *(byte *)(unaff_r11 + 0x1d))) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar3,1,0x6b,(uint)*(byte *)(unaff_r11 + 0x1d) * 0x10 + 0x5d);
    }
  }
  if (*(byte *)(unaff_r11 + 0x10) - 1 < 100) {
    uVar3 = func_0x0c4c8d58();
    if ((*(int *)(unaff_r11 + 0x14) == 0) || (3 < *(byte *)(unaff_r11 + 0x11))) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar3,1,0x43,(uint)*(byte *)(unaff_r11 + 0x11) * 0x10 + 0x5d);
    }
  }
  if (*(byte *)(unaff_r11 + 4) - 1 < 100) {
    uVar3 = func_0x0c4c8d58();
    if ((*(int *)(unaff_r11 + 8) == 0) || (3 < *(byte *)(unaff_r11 + 5))) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar3,1,0x1b,(uint)*(byte *)(unaff_r11 + 5) * 0x10 + 0x5d);
    }
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
  FUN_0c131664(uVar3);
  iVar4 = FUN_0c134990(uVar3);
  FUN_0c134990(uVar3);
  if (iRam2011d3bc != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d3bc = 0;
  iRam2011d3bc = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x38));
  FUN_0c3ff898(iRam2011d3bc,0x2010d000,0xff,0);
  *(undefined1 *)(unaff_r7 + 0x5a) = 0x23;
  *(undefined2 *)(unaff_r7 + 0x58) = 0x7e72;
  func_0x0c4c8a70(iRam2011d3bc,*(undefined4 *)(unaff_r7 + 0x58),0);
  func_0x0c4c8d60(iRam2011d3bc,0x2cbd256c,*(undefined4 *)(iVar4 + 8));
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9160(iRam2011d3bc,0,0);
  }
  func_0x0c4c9188(iRam2011d3bc,6,0xffffffec,0xffffffee);
  if (iRam2011d3b8 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d3b8 = 0;
  iRam2011d3b8 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x38));
  FUN_0c3ff898(iRam2011d3b8,0x2010d000,0xff,0);
  *(undefined1 *)(unaff_r7 + 0x62) = 0x23;
  *(undefined2 *)(unaff_r7 + 0x60) = 0x7e72;
  func_0x0c4c8a70(iRam2011d3b8,*(undefined4 *)(unaff_r7 + 0x60),0);
  func_0x0c4c8d60(iRam2011d3b8,0x2cbd256c,*(int *)(iVar4 + 8) + -6);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9160(iRam2011d3b8,0,0);
  }
  func_0x0c4c9188(iRam2011d3b8,4,0x14,0xffffffee);
  if (*(int *)(iVar4 + 8) < 6) {
    func_0x0c4c9490(iRam2011d3b8,0x2cb8c080);
    func_0x0c4c9490(iRam2011d3bc,0x2cbdafd4);
  }
  FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x5c));
  return;
}



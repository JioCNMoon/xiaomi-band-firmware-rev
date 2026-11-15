//  @ 0xc38f54c  (thumb)

void FUN_0c38f54c(void)

{
  undefined1 uVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r5;
  int unaff_r6;
  int iVar8;
  int unaff_r7;
  char in_ZR;
  
  if ((in_ZR != '\0') || (*(short *)(unaff_r6 + 0x1e) != 3)) goto LAB_0c38f4b0;
  iVar8 = unaff_r6 + 0x10;
  iVar4 = func_0x0c34f85c(iVar8,0x2c743a55);
  iVar5 = func_0x0c34f4f0(iVar8);
  if ((iVar4 != iVar5) && (*(short *)(iVar4 + 0x1e) == 3)) {
    iVar4 = iVar4 + 0x10;
    iVar5 = func_0x0c34f85c(iVar4,0x2c6d368b);
    iVar6 = func_0x0c34f4f0(iVar4);
    if (iVar5 != iVar6) {
      if ((int)((uint)*(ushort *)(iVar5 + 0x1e) << 0x15) < 0) {
        func_0x0c34f43c(iVar5 + 0x10);
        func_0x0c065b16();
      }
      else {
        if (-1 < (int)((uint)*(ushort *)(iVar5 + 0x1e) << 0x1a)) {
          func_0x0c398e48(1,0x2c743b58,0x2c743b43);
          goto LAB_0c38f5cc;
        }
        func_0x0c34f4d0(iVar5 + 0x10);
      }
      sVar2 = FUN_0c38e5d0();
      if (0 < sVar2) {
        func_0x0c1c2fda();
      }
    }
LAB_0c38f5cc:
    iVar5 = func_0x0c34f85c(iVar4,0x2c67cf2a);
    iVar4 = func_0x0c34f4f0(iVar4);
    if ((iVar5 != iVar4) && (*(short *)(iVar5 + 0x1e) == 10)) {
      func_0x0c1c2eca();
      func_0x0c1c2eda();
    }
  }
  iVar4 = func_0x0c34f85c(iVar8,0x2c743b70);
  iVar5 = func_0x0c34f4f0(iVar8);
  if ((iVar4 != iVar5) && (*(short *)(iVar4 + 0x1e) == 3)) {
    iVar4 = iVar4 + 0x10;
    iVar5 = func_0x0c34f85c(iVar4,0x2c79d6bd);
    iVar6 = func_0x0c34f4f0(iVar4);
    if (iVar5 != iVar6) {
      if ((int)((uint)*(ushort *)(iVar5 + 0x1e) << 0x15) < 0) {
        uVar7 = func_0x0c34f43c(iVar5 + 0x10);
        iVar5 = func_0x0c434c78(uVar7,0x2c70b8f3);
        if (iVar5 == 0) {
          uVar1 = 2;
        }
        else {
          iVar5 = func_0x0c434c78(uVar7,0x2c743b7a);
          uVar1 = iVar5 == 0;
        }
        *(undefined1 *)(unaff_r5 + 0x268) = uVar1;
      }
      else {
        func_0x0c398e48(1,0x2c743b97,0x2c743b81);
      }
    }
    iVar5 = func_0x0c34f85c(iVar4,0x2c6847ab);
    iVar6 = func_0x0c34f4f0(iVar4);
    if (iVar5 != iVar6) {
      if ((int)((uint)*(ushort *)(iVar5 + 0x1e) << 0x1a) < 0) {
        uVar3 = func_0x0c34f4d0(iVar5 + 0x10);
        *(undefined2 *)(unaff_r5 + 0x26a) = uVar3;
      }
      else {
        func_0x0c398e48(1,0x2c743b97,0x2c743bae);
      }
    }
    iVar5 = func_0x0c34f85c(iVar4,0x2c7410cb);
    iVar6 = func_0x0c34f4f0(iVar4);
    if (iVar5 != iVar6) {
      if ((int)((uint)*(ushort *)(iVar5 + 0x1e) << 0x1a) < 0) {
        uVar3 = func_0x0c34f4d0(iVar5 + 0x10);
        *(undefined2 *)(unaff_r5 + 0x26c) = uVar3;
      }
      else {
        func_0x0c398e48(1,0x2c743b97,0x2c743bc3);
      }
    }
    iVar5 = func_0x0c34f85c(iVar4,0x2c743a5f);
    iVar6 = func_0x0c34f4f0(iVar4);
    if (iVar5 != iVar6) {
      if ((int)((uint)*(ushort *)(iVar5 + 0x1e) << 0x15) < 0) {
        func_0x0c34f43c(iVar5 + 0x10);
        uVar7 = func_0x0c3b4d30();
        *(undefined4 *)(unaff_r5 + 0x274) = uVar7;
      }
      else {
        func_0x0c398e48(1,0x2c743b97,0x2c743bdf);
      }
    }
    iVar5 = func_0x0c34f85c(iVar4,0x2c743a6b);
    iVar6 = func_0x0c34f4f0(iVar4);
    if (iVar5 != iVar6) {
      if ((int)((uint)*(ushort *)(iVar5 + 0x1e) << 0x15) < 0) {
        func_0x0c34f43c(iVar5 + 0x10);
        uVar7 = func_0x0c3b4d30();
        *(undefined4 *)(unaff_r5 + 0x270) = uVar7;
      }
      else {
        func_0x0c398e48(1,0x2c743b97,0x2c743bfb);
      }
    }
    iVar5 = func_0x0c34f85c(iVar4,0x2c683d27);
    iVar4 = func_0x0c34f4f0(iVar4);
    if ((iVar5 != iVar4) && (*(short *)(iVar5 + 0x1e) == 9)) {
      *(undefined1 *)(unaff_r5 + 0x268) = 0;
    }
  }
  func_0x0c34f85c(iVar8,0x2c743c15);
  func_0x0c34f4f0(iVar8);
  func_0x0c34f85c(iVar8,0x2c743c1e);
  func_0x0c34f4f0(iVar8);
  iVar4 = func_0x0c34f85c(iVar8,0x2c662c39);
  iVar5 = func_0x0c34f4f0(iVar8);
  if ((iVar4 == iVar5) || (*(short *)(iVar4 + 0x1e) != 3)) goto LAB_0c38f4b0;
  iVar5 = func_0x0c34f85c(iVar4 + 0x10,0x2c740bbb);
  *(undefined1 *)(unaff_r5 + 0x264) = 1;
  iVar4 = func_0x0c34f4f0(iVar4 + 0x10);
  if (iVar5 == iVar4) goto LAB_0c38f4b0;
  if ((int)((uint)*(ushort *)(iVar5 + 0x1e) << 0x15) < 0) {
    func_0x0c34f43c(iVar5 + 0x10);
    func_0x0c065b16();
LAB_0c38f7a4:
    uVar3 = FUN_0c38e5d0();
  }
  else {
    if ((int)((uint)*(ushort *)(iVar5 + 0x1e) << 0x1a) < 0) {
      func_0x0c34f4d0(iVar5 + 0x10);
      goto LAB_0c38f7a4;
    }
    func_0x0c398e48(1,0x2c743c2a,0x2c743b43);
    uVar3 = 0xffff;
  }
  *(undefined2 *)(unaff_r5 + 0x266) = uVar3;
LAB_0c38f4b0:
  func_0x0c469c70(unaff_r7 + 0x10);
  return;
}



// generate_dir @ 0xc38f478  (thumb)

void generate_dir(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iStack_5c;
  undefined1 auStack_58 [14];
  short sStack_4a;
  
  uVar9 = *(undefined4 *)(param_1 + 0x240);
  func_0x0c45d574(auStack_58);
  iVar4 = func_0x0c34f61c(auStack_58,param_2);
  if ((*(char *)(iVar4 + 0x30) != '\0') || (sStack_4a != 3)) {
    func_0x0c398e48(2,0x2c743b32,0x2c743b20);
    goto LAB_0c38f4b0;
  }
  func_0x0c34f82c(&iStack_5c,auStack_58,0x2c743a42);
  iVar4 = iStack_5c;
  func_0x0c34f414(&iStack_5c,auStack_58);
  if ((iVar4 != iStack_5c) && (*(short *)(iVar4 + 0x1e) == 3)) {
    FUN_0c38e754(param_1,uVar9,2,iVar4 + 0x10);
  }
  func_0x0c34f82c(&iStack_5c,auStack_58,0x2c743a48);
  iVar4 = iStack_5c;
  func_0x0c34f414(&iStack_5c,auStack_58);
  if ((iVar4 != iStack_5c) && (*(short *)(iVar4 + 0x1e) == 3)) {
    FUN_0c38e754(param_1,uVar9,0,iVar4 + 0x10);
  }
  func_0x0c34f82c(&iStack_5c,auStack_58,0x2c743a4e);
  iVar4 = iStack_5c;
  func_0x0c34f414(&iStack_5c,auStack_58);
  if ((iVar4 == iStack_5c) || (*(short *)(iVar4 + 0x1e) != 3)) goto LAB_0c38f4b0;
  iVar4 = iVar4 + 0x10;
  iVar5 = func_0x0c34f85c(iVar4,0x2c743a55);
  iVar6 = func_0x0c34f4f0(iVar4);
  if ((iVar5 != iVar6) && (*(short *)(iVar5 + 0x1e) == 3)) {
    iVar5 = iVar5 + 0x10;
    iVar6 = func_0x0c34f85c(iVar5,0x2c6d368b);
    iVar7 = func_0x0c34f4f0(iVar5);
    if (iVar6 != iVar7) {
      if ((int)((uint)*(ushort *)(iVar6 + 0x1e) << 0x15) < 0) {
        func_0x0c34f43c(iVar6 + 0x10);
        uVar8 = func_0x0c065b16();
      }
      else {
        if (-1 < (int)((uint)*(ushort *)(iVar6 + 0x1e) << 0x1a)) {
          func_0x0c398e48(1,0x2c743b58,0x2c743b43);
          goto LAB_0c38f5cc;
        }
        uVar8 = func_0x0c34f4d0(iVar6 + 0x10);
      }
      sVar2 = FUN_0c38e5d0(param_1,uVar8);
      if (0 < sVar2) {
        func_0x0c1c2fda(uVar9,(int)sVar2,0x50000);
      }
    }
LAB_0c38f5cc:
    iVar6 = func_0x0c34f85c(iVar5,0x2c67cf2a);
    iVar5 = func_0x0c34f4f0(iVar5);
    if ((iVar6 != iVar5) && (*(short *)(iVar6 + 0x1e) == 10)) {
      func_0x0c1c2eca(uVar9,0,0x20000);
      func_0x0c1c2eda(uVar9,0,0x20000);
    }
  }
  iVar5 = func_0x0c34f85c(iVar4,0x2c743b70);
  iVar6 = func_0x0c34f4f0(iVar4);
  if ((iVar5 != iVar6) && (*(short *)(iVar5 + 0x1e) == 3)) {
    iVar5 = iVar5 + 0x10;
    iVar6 = func_0x0c34f85c(iVar5,0x2c79d6bd);
    iVar7 = func_0x0c34f4f0(iVar5);
    if (iVar6 != iVar7) {
      if ((int)((uint)*(ushort *)(iVar6 + 0x1e) << 0x15) < 0) {
        uVar9 = func_0x0c34f43c(iVar6 + 0x10);
        iVar6 = func_0x0c434c78(uVar9,0x2c70b8f3);
        if (iVar6 == 0) {
          uVar1 = 2;
        }
        else {
          iVar6 = func_0x0c434c78(uVar9,0x2c743b7a);
          uVar1 = iVar6 == 0;
        }
        *(undefined1 *)(param_1 + 0x268) = uVar1;
      }
      else {
        func_0x0c398e48(1,0x2c743b97,0x2c743b81);
      }
    }
    iVar6 = func_0x0c34f85c(iVar5,0x2c6847ab);
    iVar7 = func_0x0c34f4f0(iVar5);
    if (iVar6 != iVar7) {
      if ((int)((uint)*(ushort *)(iVar6 + 0x1e) << 0x1a) < 0) {
        uVar3 = func_0x0c34f4d0(iVar6 + 0x10);
        *(undefined2 *)(param_1 + 0x26a) = uVar3;
      }
      else {
        func_0x0c398e48(1,0x2c743b97,0x2c743bae);
      }
    }
    iVar6 = func_0x0c34f85c(iVar5,0x2c7410cb);
    iVar7 = func_0x0c34f4f0(iVar5);
    if (iVar6 != iVar7) {
      if ((int)((uint)*(ushort *)(iVar6 + 0x1e) << 0x1a) < 0) {
        uVar3 = func_0x0c34f4d0(iVar6 + 0x10);
        *(undefined2 *)(param_1 + 0x26c) = uVar3;
      }
      else {
        func_0x0c398e48(1,0x2c743b97,0x2c743bc3);
      }
    }
    iVar6 = func_0x0c34f85c(iVar5,0x2c743a5f);
    iVar7 = func_0x0c34f4f0(iVar5);
    if (iVar6 != iVar7) {
      if ((int)((uint)*(ushort *)(iVar6 + 0x1e) << 0x15) < 0) {
        func_0x0c34f43c(iVar6 + 0x10);
        uVar9 = func_0x0c3b4d30();
        *(undefined4 *)(param_1 + 0x274) = uVar9;
      }
      else {
        func_0x0c398e48(1,0x2c743b97,0x2c743bdf);
      }
    }
    iVar6 = func_0x0c34f85c(iVar5,0x2c743a6b);
    iVar7 = func_0x0c34f4f0(iVar5);
    if (iVar6 != iVar7) {
      if ((int)((uint)*(ushort *)(iVar6 + 0x1e) << 0x15) < 0) {
        func_0x0c34f43c(iVar6 + 0x10);
        uVar9 = func_0x0c3b4d30();
        *(undefined4 *)(param_1 + 0x270) = uVar9;
      }
      else {
        func_0x0c398e48(1,0x2c743b97,0x2c743bfb);
      }
    }
    iVar6 = func_0x0c34f85c(iVar5,0x2c683d27);
    iVar5 = func_0x0c34f4f0(iVar5);
    if ((iVar6 != iVar5) && (*(short *)(iVar6 + 0x1e) == 9)) {
      *(undefined1 *)(param_1 + 0x268) = 0;
    }
  }
  func_0x0c34f85c(iVar4,0x2c743c15);
  func_0x0c34f4f0(iVar4);
  func_0x0c34f85c(iVar4,0x2c743c1e);
  func_0x0c34f4f0(iVar4);
  iVar5 = func_0x0c34f85c(iVar4,0x2c662c39);
  iVar4 = func_0x0c34f4f0(iVar4);
  if ((iVar5 == iVar4) || (*(short *)(iVar5 + 0x1e) != 3)) goto LAB_0c38f4b0;
  iVar4 = func_0x0c34f85c(iVar5 + 0x10,0x2c740bbb);
  *(undefined1 *)(param_1 + 0x264) = 1;
  iVar5 = func_0x0c34f4f0(iVar5 + 0x10);
  if (iVar4 == iVar5) goto LAB_0c38f4b0;
  if ((int)((uint)*(ushort *)(iVar4 + 0x1e) << 0x15) < 0) {
    func_0x0c34f43c(iVar4 + 0x10);
    uVar9 = func_0x0c065b16();
LAB_0c38f7a4:
    uVar3 = FUN_0c38e5d0(param_1,uVar9);
  }
  else {
    if ((int)((uint)*(ushort *)(iVar4 + 0x1e) << 0x1a) < 0) {
      uVar9 = func_0x0c34f4d0(iVar4 + 0x10);
      goto LAB_0c38f7a4;
    }
    func_0x0c398e48(1,0x2c743c2a,0x2c743b43);
    uVar3 = 0xffff;
  }
  *(undefined2 *)(param_1 + 0x266) = uVar3;
LAB_0c38f4b0:
  func_0x0c469c70(auStack_58);
  return;
}



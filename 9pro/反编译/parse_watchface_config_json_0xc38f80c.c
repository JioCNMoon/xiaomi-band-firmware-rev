// parse_watchface_config_json @ 0xc38f80c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void parse_watchface_config_json(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  uint unaff_r7;
  
  iVar5 = unaff_r4 + -0x33;
  func_0x0c398e48(1,0x2c743b97,0x2c743bae,(unaff_r7 >> 0xe) - 0x118);
  iVar2 = func_0x0c34f85c(iVar5,0x2c7410cb);
  iVar3 = func_0x0c34f4f0(iVar5);
  if (iVar2 != iVar3) {
    if ((int)((uint)*(ushort *)(iVar2 + 0x1e) << 0x1a) < 0) {
      uVar1 = func_0x0c34f4d0(iVar2 + 0x10);
      *(undefined2 *)(unaff_r5 + 0x245) = uVar1;
    }
    else {
      func_0x0c398e48(1,0x2c743b97,0x2c743bc3);
    }
  }
  iVar2 = func_0x0c34f85c(iVar5,0x2c743a5f);
  iVar3 = func_0x0c34f4f0(iVar5);
  if (iVar2 != iVar3) {
    if ((int)((uint)*(ushort *)(iVar2 + 0x1e) << 0x15) < 0) {
      func_0x0c34f43c(iVar2 + 0x10);
      uVar4 = func_0x0c3b4d30();
      *(undefined4 *)(unaff_r5 + 0x24d) = uVar4;
    }
    else {
      func_0x0c398e48(1,0x2c743b97,0x2c743bdf);
    }
  }
  iVar2 = func_0x0c34f85c(iVar5,0x2c743a6b);
  iVar3 = func_0x0c34f4f0(iVar5);
  if (iVar2 != iVar3) {
    if ((int)((uint)*(ushort *)(iVar2 + 0x1e) << 0x15) < 0) {
      func_0x0c34f43c(iVar2 + 0x10);
      uVar4 = func_0x0c3b4d30();
      *(undefined4 *)(unaff_r5 + 0x249) = uVar4;
    }
    else {
      func_0x0c398e48(1,0x2c743b97,0x2c743bfb);
    }
  }
  iVar2 = func_0x0c34f85c(iVar5,_parse_watchface_config_json);
  iVar3 = func_0x0c34f4f0(iVar5);
  if ((iVar2 != iVar3) && (*(short *)(iVar2 + 0x1e) == 9)) {
    *(undefined1 *)(unaff_r5 + 0x241) = 0;
  }
  func_0x0c34f85c();
  func_0x0c34f4f0();
  func_0x0c34f85c();
  func_0x0c34f4f0();
  iVar2 = func_0x0c34f85c();
  iVar3 = func_0x0c34f4f0();
  if ((iVar2 == iVar3) || (*(short *)(iVar2 + 0x1e) != 3)) goto LAB_0c38f4b0;
  iVar3 = func_0x0c34f85c(iVar2 + 0x10,0x2c740bbb);
  *(undefined1 *)(unaff_r5 + 0x23d) = 1;
  iVar2 = func_0x0c34f4f0(iVar2 + 0x10);
  if (iVar3 == iVar2) goto LAB_0c38f4b0;
  if ((int)((uint)*(ushort *)(iVar3 + 0x1e) << 0x15) < 0) {
    func_0x0c34f43c(iVar3 + 0x10);
    uVar4 = func_0x0c065b16();
LAB_0c38f7a4:
    uVar1 = FUN_0c38e5d0(unaff_r5 + -0x27,uVar4);
  }
  else {
    if ((int)((uint)*(ushort *)(iVar3 + 0x1e) << 0x1a) < 0) {
      uVar4 = func_0x0c34f4d0(iVar3 + 0x10);
      goto LAB_0c38f7a4;
    }
    func_0x0c398e48(1,0x2c743c2a,0x2c743b43);
    uVar1 = 0xffff;
  }
  *(undefined2 *)(unaff_r5 + 0x23f) = uVar1;
LAB_0c38f4b0:
  func_0x0c469c70(unaff_r7 + 0x10);
  return;
}



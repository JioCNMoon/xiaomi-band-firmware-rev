// FUN_0c441098 @ 0xc441098  (thumb)

void FUN_0c441098(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uStack_24;
  
  iVar1 = func_0x0c4c8210();
  if (iRam2010fdb8 == 0) {
    return;
  }
  iVar2 = FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 8));
  if (((iVar2 == 0) || (iVar2 = FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 0xc)), iVar2 == 0)) ||
     (iVar2 = FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 0x10)), iVar2 == 0)) {
    FUN_0c130d20(3,0x2cb960c0,0x2cb7416c,0x2cd1eb48);
    return;
  }
  uVar6 = *(uint *)(param_1 + 0xc);
  if (uVar6 == 0) {
LAB_0c44114a:
    FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 8));
    iVar2 = FUN_0c12bcd8();
    FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 0xc));
    iVar3 = FUN_0c12bcd8();
    FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 0x10));
    iVar4 = FUN_0c12bcd8();
    if ((iVar2 == 0) && (iVar3 == 0 && iVar4 == 0)) {
      if (iVar1 != 0xb) goto LAB_0c441180;
      uVar5 = *(undefined4 *)(iRam2010fdb8 + 0x14);
LAB_0c441282:
      func_0x0c4c91b0(uVar5,2);
LAB_0c441180:
      uStack_24 = uStack_24 & 0xff000000;
      func_0x0c4c8cb8(*(undefined4 *)(iRam2010fdb8 + 0x14),uStack_24);
      FUN_0c9884ec(*(undefined4 *)(iRam2010fdb8 + 0x14),0x2cb96104);
      return;
    }
    if (iVar1 != 0xb) goto LAB_0c4411a0;
  }
  else {
    FUN_0c130d20(4,0x2cb960e0,0x2cb7416c,0x2cd1eb48,uVar6);
    uVar6 = (uint)bRam2010fdac & ~(1 << (uVar6 & 0xff));
    bRam2010fdac = (byte)uVar6;
    if ((iRam2010fdb0 == 0) || (uVar6 != 0)) goto LAB_0c44114a;
    if (iVar1 != 0xb) {
      FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 8));
      iVar1 = FUN_0c12bcd8();
      FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 0xc));
      iVar2 = FUN_0c12bcd8();
      FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 0x10));
      iVar3 = FUN_0c12bcd8();
      if ((iVar1 != 0) || (iVar3 != 0 || iVar2 != 0)) goto LAB_0c4411a0;
      goto LAB_0c441180;
    }
    func_0x0c4c8960();
    func_0x0c4c8a70(*(undefined4 *)(iRam2010fdb8 + 8),0xffffff,0);
    func_0x0c4c8a70(*(undefined4 *)(iRam2010fdb8 + 0xc),0xffffff,0);
    func_0x0c4c8a70(*(undefined4 *)(iRam2010fdb8 + 0x10),0xffffff,0);
    FUN_0c9a7cdc(*(undefined4 *)(iRam2010fdb8 + 8));
    FUN_0c9a7cdc(*(undefined4 *)(iRam2010fdb8 + 0xc));
    FUN_0c9a7cdc(*(undefined4 *)(iRam2010fdb8 + 0x10));
    FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 8));
    iVar1 = FUN_0c12bcd8();
    FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 0xc));
    iVar2 = FUN_0c12bcd8();
    FUN_0c9a7a18(*(undefined4 *)(iRam2010fdb8 + 0x10));
    iVar3 = FUN_0c12bcd8();
    if ((iVar1 == 0) && (uVar5 = *(undefined4 *)(iRam2010fdb8 + 0x14), iVar3 == 0 && iVar2 == 0))
    goto LAB_0c441282;
  }
  func_0x0c4c8960(*(undefined4 *)(iRam2010fdb8 + 0x14),2);
LAB_0c4411a0:
  func_0x0c4c8cb8(*(undefined4 *)(iRam2010fdb8 + 0x14),0x222222,0);
  func_0x0c4c8cb8(*(undefined4 *)(iRam2010fdb8 + 0x14),0x222222,0x20);
  func_0x0c4c83f8(*(undefined4 *)(iRam2010fdb8 + 0x14),0xff,0);
  func_0x0c4c83f8(*(undefined4 *)(iRam2010fdb8 + 0x14),0xe5,0x20);
  FUN_0c9884ec(*(undefined4 *)(iRam2010fdb8 + 0x14),0x2cb9612c);
  return;
}



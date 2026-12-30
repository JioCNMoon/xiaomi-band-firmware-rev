// FUN_0c91b28c @ 0xc91b28c  (thumb)

void FUN_0c91b28c(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  undefined4 uVar3;
  int iVar4;
  int unaff_r7;
  
  func_0x0ca000c0(*(undefined4 *)(unaff_r4 + 0x25c),0x80000);
  func_0x0ca00f90(*(undefined4 *)(unaff_r4 + 0x25c),0);
  func_0x0ca00190(*(undefined4 *)(unaff_r4 + 0x25c),0);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x25c);
  func_0x0ca00e48(uVar3,0);
  func_0x0ca001e0(uVar3,0);
  func_0x0ca00d10(uVar3,0);
  func_0x0ca01198(uVar3,0);
  func_0x0ca00bc8(*(undefined4 *)(unaff_r4 + 0x25c),1);
  func_0x0ca00f90(*(undefined4 *)(unaff_r4 + 0x25c),0,0x40000);
  if ((int)((uint)*(byte *)(unaff_r4 + 0x274) << 0x1f) < 0) {
    uVar2 = *(uint *)(unaff_r4 + 0x278);
  }
  else {
    uVar2 = (uint)(*(byte *)(unaff_r4 + 0x274) >> 1);
  }
  if (uVar2 == 0) {
    FUN_0c15d974(unaff_r4 + 0x274,0x2cca77b0);
  }
  if ((*(char *)(unaff_r4 + 0x259) == '\x01') && (*(int *)(unaff_r4 + 0x25c) != 0)) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    iVar4 = FUN_0c91afb0();
    if (iVar4 != 0) {
      if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
        iVar4 = *(int *)(unaff_r7 + 0xc);
      }
      else {
        iVar4 = unaff_r7 + 5;
      }
      func_0x0ca00d18(*(undefined4 *)(unaff_r4 + 0x25c),iVar4,0);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(unaff_r4 + 0x268) << 0x1f) < 0) {
    uVar2 = *(uint *)(unaff_r4 + 0x26c);
  }
  else {
    uVar2 = (uint)(*(byte *)(unaff_r4 + 0x268) >> 1);
  }
  if (uVar2 == 0) {
    FUN_0c15d974(unaff_r4 + 0x268,0x2cb3f80c);
  }
  if ((*(char *)(unaff_r4 + 0x259) == '\x01') && (iVar4 = *(int *)(unaff_r4 + 0x25c), iVar4 != 0)) {
    if ((int)((uint)*(byte *)(unaff_r4 + 0x268) << 0x1f) < 0) {
      iVar1 = *(int *)(unaff_r4 + 0x270);
    }
    else {
      iVar1 = unaff_r4 + 0x269;
    }
    uVar3 = FUN_0c96fbec(iVar1);
    func_0x0ca012d0(iVar4,uVar3,0);
    FUN_0c9173f8();
    return;
  }
  FUN_0c9173f8();
  return;
}



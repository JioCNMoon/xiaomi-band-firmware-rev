// FUN_0c99bf20 @ 0xc99bf20  (FUN_0c3a2658)

void FUN_0c99bf20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  func_0x0ca00c40(param_1 + 0x11c,0,0x3fc);
  if (*(int *)(param_1 + 0x84) != 0) {
    func_0x0ca00d38();
  }
  func_0x0ca003e8(param_1 + 0x88,0);
  uVar3 = uRam2013ea88;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xb9) << 0x1f)) {
    *(ushort *)(param_1 + 0xb8) = *(ushort *)(param_1 + 0xb8) & 0xfe00 | 0x100;
    if (uVar3 == 0) {
      uVar3 = func_0x0ca011a8(0xca59375);
      uRam2013ea88 = uVar3;
    }
    func_0x0ca01128(param_1,uVar3 & 0xffff,0);
  }
  iVar1 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
  if (*(char *)(param_1 + 0xb8) == '\0') {
    func_0x0c99baf0(param_1,iVar1 + -1);
  }
  if (*(char *)(param_1 + 0x3c) != '\x01') {
    uVar2 = func_0x0ca009b8(param_1);
    iVar1 = *(int *)(param_1 + 0x9c);
    if (iVar1 != 0) {
      iVar1 = func_0x0c99ba3c(param_1);
    }
    func_0x0c9a72ec(param_1,uVar2,iVar1);
  }
  return;
}



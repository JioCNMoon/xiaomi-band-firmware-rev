// FUN_0c91b270 @ 0xc91b270  (thumb)

void FUN_0c91b270(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  uVar1 = func_0x0ca00db0(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x25c) = uVar1;
  func_0x0ca002d0(uVar1,&UNK_0c9d72f1,0,param_1);
  func_0x0ca000c0(*(undefined4 *)(param_1 + 0x25c),0x80000);
  func_0x0ca00f90(*(undefined4 *)(param_1 + 0x25c),0);
  func_0x0ca00190(*(undefined4 *)(param_1 + 0x25c),0);
  uVar1 = *(undefined4 *)(param_1 + 0x25c);
  func_0x0ca00e48(uVar1,0);
  func_0x0ca001e0(uVar1,0);
  func_0x0ca00d10(uVar1,0);
  func_0x0ca01198(uVar1,0);
  func_0x0ca00bc8(*(undefined4 *)(param_1 + 0x25c),1);
  func_0x0ca00f90(*(undefined4 *)(param_1 + 0x25c),0,0x40000);
  if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x278);
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0x274) >> 1);
  }
  if (uVar3 == 0) {
    FUN_0c15d974(param_1 + 0x274,0x2cca77b0);
  }
  if ((*(char *)(param_1 + 0x259) == '\x01') && (*(int *)(param_1 + 0x25c) != 0)) {
    uStack_1c = 0;
    uStack_18 = 0;
    iStack_14 = 0;
    if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1f) < 0) {
      iVar4 = *(int *)(param_1 + 0x27c);
    }
    else {
      iVar4 = param_1 + 0x275;
    }
    iVar4 = FUN_0c91afb0(param_1,iVar4,&uStack_1c);
    if (iVar4 != 0) {
      iVar4 = iStack_14;
      if (-1 < (int)(uStack_1c << 0x1f)) {
        iVar4 = (int)&uStack_1c + 1;
      }
      func_0x0ca00d18(*(undefined4 *)(param_1 + 0x25c),iVar4,0);
    }
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c688864(iStack_14,uStack_1c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x268) << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x26c);
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0x268) >> 1);
  }
  if (uVar3 == 0) {
    FUN_0c15d974(param_1 + 0x268,0x2cb3f80c);
  }
  if ((*(char *)(param_1 + 0x259) == '\x01') && (iVar4 = *(int *)(param_1 + 0x25c), iVar4 != 0)) {
    if ((int)((uint)*(byte *)(param_1 + 0x268) << 0x1f) < 0) {
      iVar2 = *(int *)(param_1 + 0x270);
    }
    else {
      iVar2 = param_1 + 0x269;
    }
    uVar1 = FUN_0c96fbec(iVar2);
    func_0x0ca012d0(iVar4,uVar1,0);
    FUN_0c9173f8(param_1);
    return;
  }
  FUN_0c9173f8(param_1);
  return;
}



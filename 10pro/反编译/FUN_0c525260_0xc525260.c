// FUN_0c525260 @ 0xc525260  (thumb)

void FUN_0c525260(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  iVar1 = func_0x0c4c8310(param_1);
  uVar3 = (uint)bRam20118def;
  if (iVar1 == 0) {
    uVar2 = 0x74;
  }
  else {
    uVar2 = 0x62;
  }
  if (uVar3 < 8) {
    *(undefined1 *)(uVar3 + 0x20118df0) = uVar2;
    bRam20118def = (byte)(uVar3 + 1);
    *(undefined1 *)((uVar3 + 1 & 0xff) + 0x20118df0) = 0;
    iVar1 = func_0x0c4c85b0(0x20118df0);
    if (iVar1 != 8) {
      return;
    }
    iVar1 = func_0x0c4c9518(0x20118df0,0x2cbc7f40);
    if (iVar1 == 0) {
      FUN_0c524e48();
      return;
    }
  }
  uRam20118df0 = 0;
  bRam20118def = 0;
  FUN_0c130d20(6,0x2cbc7e94,0x2cbc7e14,0x2cd2dfb0);
  return;
}



// on_keyevent @ 0xc10d69c  (thumb)

uint on_keyevent(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = FUN_0c0ffd04();
  iVar4 = *(int *)(param_1 + 0x14);
  uVar3 = *(uint *)(param_1 + 0x60) & 0xffff0000;
  if (uVar3 != 0) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0x10) + 0xa0);
    if (param_1 == uVar3) {
      uVar1 = 0x2c64cef1;
    }
    else {
      uVar1 = 0x2c64cec7;
    }
    uVar1 = func_0x0c0fa220(param_1,uVar1);
  }
  *(undefined1 *)(param_1 + 6) = 1;
  uVar2 = *(ushort *)(iVar4 + 0x22) & 2;
  if ((*(ushort *)(iVar4 + 0x22) & 2) != 0) {
    *(undefined4 *)(iVar4 + 0x1c) = uVar1;
    *(uint *)(iVar4 + 0x10) = uVar3;
    func_0x0c0f896c(param_1);
  }
  *(uint *)(iVar4 + 0x1c) = uVar2;
  return uVar2;
}



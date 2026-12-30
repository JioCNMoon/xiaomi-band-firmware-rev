// FUN_0c8de3a8 @ 0xc8de3a8  (thumb)

void FUN_0c8de3a8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x25c;
  if ((int)((uint)*(byte *)(param_1 + 0x25c) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x260);
  }
  else {
    uVar2 = (uint)(*(byte *)(param_1 + 0x25c) >> 1);
  }
  if (uVar2 == 4) {
    iVar1 = FUN_0c15da8c(iVar3,0,0xffffffff,0x2cc940dc,4);
    if (iVar1 == 0) goto LAB_0c8de3f2;
    if ((int)((uint)*(byte *)(param_1 + 0x25c) << 0x1f) < 0) {
      uVar2 = *(uint *)(param_1 + 0x260);
    }
    else {
      uVar2 = (uint)(*(byte *)(param_1 + 0x25c) >> 1);
    }
  }
  if (uVar2 == 6) {
    iVar1 = FUN_0c15da8c(iVar3,0,0xffffffff,0x2cbe4508,6);
    if (iVar1 == 0) goto LAB_0c8de3f2;
    if ((int)((uint)*(byte *)(param_1 + 0x25c) << 0x1f) < 0) {
      uVar2 = *(uint *)(param_1 + 0x260);
    }
    else {
      uVar2 = (uint)(*(byte *)(param_1 + 0x25c) >> 1);
    }
  }
  if ((uVar2 != 8) || (iVar3 = FUN_0c15da8c(iVar3,0,0xffffffff,0x2cb45344,8), iVar3 != 0)) {
    return;
  }
LAB_0c8de3f2:
  if (*(char *)(param_2 + 4) != '\0') {
    func_0x0ca010e8(*(undefined4 *)(param_1 + 0x14),0x10,param_1);
    return;
  }
  func_0x0ca010e8(*(undefined4 *)(param_1 + 0x14),0x11,param_1);
  return;
}



// FUN_0c7f1a7c @ 0xc7f1a7c  (thumb)

bool FUN_0c7f1a7c(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x3c;
  if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x40);
  }
  else {
    uVar2 = (uint)(*(byte *)(param_1 + 0x3c) >> 1);
  }
  if (uVar2 == 4) {
    iVar1 = FUN_0c15da8c(iVar3,0,0xffffffff,0x2cb9e780,4);
    if (iVar1 == 0) {
      return true;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
      uVar2 = *(uint *)(param_1 + 0x40);
    }
    else {
      uVar2 = (uint)(*(byte *)(param_1 + 0x3c) >> 1);
    }
  }
  if (uVar2 == 6) {
    iVar1 = FUN_0c15da8c(iVar3,0,0xffffffff,0x2cc986b0,6);
    if (iVar1 == 0) {
      return true;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
      uVar2 = *(uint *)(param_1 + 0x40);
    }
    else {
      uVar2 = (uint)(*(byte *)(param_1 + 0x3c) >> 1);
    }
  }
  if ((uVar2 == 8) && (iVar3 = FUN_0c15da8c(iVar3,0,0xffffffff,0x2cb34b18,8), iVar3 == 0)) {
    return true;
  }
  return (param_3 & 0x3f) == 0;
}



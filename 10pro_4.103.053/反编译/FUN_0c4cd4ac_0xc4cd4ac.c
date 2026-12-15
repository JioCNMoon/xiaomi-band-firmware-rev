// FUN_0c4cd4ac @ 0xc4cd4ac  (thumb)

bool FUN_0c4cd4ac(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x48;
  if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x4c);
  }
  else {
    uVar2 = (uint)(*(byte *)(param_1 + 0x48) >> 1);
  }
  if (uVar2 == 4) {
    iVar1 = FUN_0c9c2e88(iVar3,0,0xffffffff,0x2cc6ebdc,4);
    if (iVar1 == 0) {
      return true;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
      uVar2 = *(uint *)(param_1 + 0x4c);
    }
    else {
      uVar2 = (uint)(*(byte *)(param_1 + 0x48) >> 1);
    }
  }
  if (uVar2 == 6) {
    iVar1 = FUN_0c9c2e88(iVar3,0,0xffffffff,0x2cc1d634,6);
    if (iVar1 == 0) {
      return true;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
      uVar2 = *(uint *)(param_1 + 0x4c);
    }
    else {
      uVar2 = (uint)(*(byte *)(param_1 + 0x48) >> 1);
    }
  }
  if ((uVar2 == 8) && (iVar3 = FUN_0c9c2e88(iVar3,0,0xffffffff,0x2cbda720,8), iVar3 == 0)) {
    return true;
  }
  return (param_3 & 0x3f) == 0;
}



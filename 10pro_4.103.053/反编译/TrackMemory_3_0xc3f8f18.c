// TrackMemory_3 @ 0xc3f8f18  (thumb)

void TrackMemory_3(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1 + 0xb8;
  FUN_0c9c2d70(iVar4);
  if ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0xbc);
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0xb8) >> 1);
  }
  if (uVar3 == 9) {
    iVar1 = FUN_0c9c2e88(iVar4,0,0xffffffff,0x2cc1bf20,9);
    if (iVar1 == 0) {
      func_0x0c596098(*(undefined4 *)(param_1 + 0xac),0);
      uVar2 = 1;
      goto LAB_0c3f8f90;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1f) < 0) {
      uVar3 = *(uint *)(param_1 + 0xbc);
    }
    else {
      uVar3 = (uint)(*(byte *)(param_1 + 0xb8) >> 1);
    }
  }
  if ((uVar3 != 0x10) || (iVar4 = FUN_0c9c2e88(iVar4,0,0xffffffff,0x2cc1bf2c,0x10), iVar4 != 0)) {
    return;
  }
  func_0x0c596098(*(undefined4 *)(param_1 + 0xac),1);
  uVar2 = 3;
LAB_0c3f8f90:
  (*(code *)0x1c06bca5)(*(undefined4 *)(param_1 + 0xac),uVar2);
  return;
}



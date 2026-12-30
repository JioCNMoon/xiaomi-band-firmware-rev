// FUN_0c21e8c8 @ 0xc21e8c8  (thumb)

undefined4 FUN_0c21e8c8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (((param_2 == 0) || (param_3 == 0)) || (iVar2 = *(int *)(param_1 + 0x5c), iVar2 << 0x1f < 0)) {
    return 0xffffffea;
  }
  if (iVar2 << 0x13 < 0) {
    return 0xffffff8e;
  }
  if (iVar2 << 0x11 < 0) {
    uVar1 = FUN_0c220a70();
    return uVar1;
  }
  return 0xffffff95;
}



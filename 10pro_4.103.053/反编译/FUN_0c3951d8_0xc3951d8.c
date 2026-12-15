// FUN_0c3951d8 @ 0xc3951d8  (thumb)

int FUN_0c3951d8(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar1) = 0x2cda4388;
  iVar1 = iVar1 + (int)param_1;
  *(undefined4 *)(iVar1 + 0x38) = 0x2cda439c;
  *(undefined4 *)(iVar1 + 4) = 0x2cda430c;
  if ((int)((uint)*(byte *)(iVar1 + 0x24) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(iVar1 + 0x2c),*(uint *)(iVar1 + 0x24) & 0xfffffffe);
  }
  FUN_0c9b240c(iVar1 + 4);
  FUN_0c9b2570(iVar1,0x2cda4370);
  FUN_0c9b2284(iVar1 + 0x38);
  FUN_0c9c1eac(iVar1,0x88);
  return iVar1;
}



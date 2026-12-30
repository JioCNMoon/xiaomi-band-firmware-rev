// FUN_0c03be40 @ 0xc03be40  (thumb)

undefined4 FUN_0c03be40(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0x200b11f0;
  *param_1 = iRam200b1204 + 0x3c8;
  uVar1 = uRam200b11f0;
  uRam200b11f0 = uRam200b11f4;
  uVar1 = uVar1 ^ uVar1 << 0xb;
  uRam200b11f4 = uRam200b11f8;
  uRam200b11f8 = uRam200b11fc;
  uRam200b11fc = uRam200b11fc ^ uRam200b11fc >> 0x13 ^ uVar1 ^ uVar1 >> 8;
  uVar1 = (uRam200b11fc & 0x3f) + *param_1;
  *param_1 = uVar1;
  if (uVar1 == 0) {
    param_1 = (uint *)FUN_0c064b8a(0x2c5d8e9c,0xaa);
  }
  if (*(uint *)(iVar2 + 0x10) <= uVar1) {
    uVar1 = *(uint *)(iVar2 + 0x10);
  }
  *param_1 = uVar1;
  *(uint *)(iVar2 + 0x14) = (*(int *)(iVar2 + 0x14) + 1000) - uVar1;
  FUN_0c03a540(1);
  return 1;
}



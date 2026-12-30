// FUN_0c2c8054 @ 0xc2c8054  (thumb)

undefined4 FUN_0c2c8054(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (param_1 & 0xff) - 2;
  if (uVar1 < 0x4e) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2c6dc754);
  }
  else {
    uVar2 = 0;
  }
  FUN_0c06b0e8(6,0x2c6daada,0x2c6526b4,0x2c6dceef,param_1,uVar2);
  return uVar2;
}



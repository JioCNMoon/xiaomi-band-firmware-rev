// FUN_0c7e7758 @ 0xc7e7758  (thumb)

void FUN_0c7e7758(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cca4a68,0x2cc966e4,0x2cde79f8);
  if (iRam201122e8 != 0) {
    iVar1 = *(int *)(iRam201122e8 + 0x14);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x20))(iVar1);
      FUN_0c7a3910(*(undefined4 *)(iRam201122e8 + 0x14));
      *(undefined4 *)(iRam201122e8 + 0x14) = 0;
    }
    func_0x0c596b38();
    iRam201122e8 = 0;
  }
  return;
}



// FUN_0c7cc77c @ 0xc7cc77c  (thumb)

void FUN_0c7cc77c(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc9f474,0x2cc9a444,0x2cde64c4);
  if (iRam201120e0 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde64c4);
  }
  else {
    iVar1 = *(int *)(iRam201120e0 + 0x10);
    if (*(int *)(iRam201120e0 + 0xc) != 0) {
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x10))();
        iVar1 = *(int *)(iRam201120e0 + 0x10);
      }
      *(undefined4 *)(iRam201120e0 + 0xc) = 0;
    }
    FUN_0c7ab380(iVar1);
    *(undefined4 *)(iRam201120e0 + 0x10) = 0;
    func_0x0c596b38();
    iRam201120e0 = 0;
  }
  return;
}



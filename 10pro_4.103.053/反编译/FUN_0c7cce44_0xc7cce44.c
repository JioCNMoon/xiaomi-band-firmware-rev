// FUN_0c7cce44 @ 0xc7cce44  (thumb)

void FUN_0c7cce44(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc9fd34,0x2cc9a444,0x2cde663c);
  if (iRam201120e4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde663c);
  }
  else {
    iVar1 = *(int *)(iRam201120e4 + 100);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x14))();
      iVar1 = *(int *)(iRam201120e4 + 100);
    }
    FUN_0c7ab5b8(iVar1);
    iVar1 = iRam201120e4;
    *(undefined4 *)(iRam201120e4 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 100) = 0;
    func_0x0c596b38();
    iRam201120e4 = 0;
  }
  return;
}



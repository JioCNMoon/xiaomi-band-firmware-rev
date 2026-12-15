// FUN_0c7af184 @ 0xc7af184  (thumb)

void FUN_0c7af184(void)

{
  int iVar1;
  
  if (iRam20112088 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4808);
  }
  else {
    if (*(int *)(iRam20112088 + 8) != 0) {
      func_0x0c596b38();
    }
    iVar1 = iRam20112088;
    *(undefined4 *)(iRam20112088 + 8) = 0;
    func_0x0c596b38(iVar1);
    iRam20112088 = 0;
  }
  return;
}



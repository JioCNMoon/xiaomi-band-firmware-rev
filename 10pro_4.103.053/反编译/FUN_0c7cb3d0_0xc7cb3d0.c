// FUN_0c7cb3d0 @ 0xc7cb3d0  (thumb)

void FUN_0c7cb3d0(void)

{
  int iVar1;
  
  FUN_0c7ca0e4(0,1);
  FUN_0c7cab68(0);
  iVar1 = FUN_0c7cc768();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde6278);
  }
  else if (*(int *)(iVar1 + 0xd4) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(iVar1 + 0xd4) = 0;
  }
  return;
}



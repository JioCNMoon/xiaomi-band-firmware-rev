// FUN_0c73d744 @ 0xc73d744  (thumb)

void FUN_0c73d744(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    uRam2010cc10 = 0;
    FUN_0c734824(*(undefined4 *)(iVar1 + 0x38));
    func_0x0c596b38(iVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc87ddc,0x2cdd9160);
  return;
}



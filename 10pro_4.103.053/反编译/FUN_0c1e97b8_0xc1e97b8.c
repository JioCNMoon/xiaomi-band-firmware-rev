// FUN_0c1e97b8 @ 0xc1e97b8  (thumb)

int FUN_0c1e97b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c347c5c(*(undefined4 *)(param_1 + 0x30));
  FUN_0ca4ef40(4,0,0x2cbd0940,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a7e8,uVar1);
  iVar2 = FUN_0c34e8b4(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc));
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbd0968,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a7e8,uVar1);
    iVar2 = -1;
  }
  return iVar2;
}



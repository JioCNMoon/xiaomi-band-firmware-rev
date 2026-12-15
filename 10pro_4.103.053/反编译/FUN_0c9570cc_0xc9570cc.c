// FUN_0c9570cc @ 0xc9570cc  (thumb)

int FUN_0c9570cc(int param_1)

{
  int iVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    FUN_0ca4ef40(3,0,0x2ccea0bc,0x2ce0d9fc,0x2cc2bd88);
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c957d64(*(int *)(param_1 + 0xc),param_1);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2ccea0dc,0x2ce0d9fc,0x2cc2bd88,*(undefined4 *)(param_1 + 0xc),iVar1);
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2ccea108,0x2ce0d9fc,0x2cc2bd88,*(undefined4 *)(param_1 + 0xc));
    iVar1 = 0;
  }
  return iVar1;
}


